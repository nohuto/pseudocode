/*
 * XREFs of ??0CThumbnailAdorner@@IEAA@PEAUIImageListImageDecorator@@00@Z @ 0x18001D230
 * Callers:
 *     ?CreateInstance@CThumbnailAdorner@@SAJPEAUIImageListImageDecorator@@00AEBU_GUID@@PEAPEAX@Z @ 0x18001D024 (-CreateInstance@CThumbnailAdorner@@SAJPEAUIImageListImageDecorator@@00AEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     ?AtlComPtrAssign@ATL@@YAPEAUIUnknown@@PEAPEAU2@PEAU2@@Z @ 0x180043A5C (-AtlComPtrAssign@ATL@@YAPEAUIUnknown@@PEAPEAU2@PEAU2@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1801183B0 (_guard_dispatch_icall_nop.c)
 */

CThumbnailAdorner *__fastcall CThumbnailAdorner::CThumbnailAdorner(
        CThumbnailAdorner *this,
        struct IUnknown *a2,
        struct IUnknown *a3,
        struct IImageListImageDecorator *a4)
{
  struct IUnknown **v5; // rcx
  struct IImageListImageDecorator *v8; // rcx

  *((_DWORD *)this + 2) = 1;
  *(_QWORD *)this = &CThumbnailAdorner::`vftable';
  v5 = (struct IUnknown **)((char *)this + 48);
  *v5 = 0LL;
  *((_QWORD *)this + 7) = 0LL;
  *((_QWORD *)this + 8) = 0LL;
  ATL::AtlComPtrAssign(v5, a2);
  ATL::AtlComPtrAssign((struct IUnknown **)this + 7, a3);
  v8 = (struct IImageListImageDecorator *)*((_QWORD *)this + 8);
  if ( v8 != a4 )
  {
    if ( a4 )
    {
      (*(void (__fastcall **)(struct IImageListImageDecorator *))(*(_QWORD *)a4 + 8LL))(a4);
      v8 = (struct IImageListImageDecorator *)*((_QWORD *)this + 8);
    }
    *((_QWORD *)this + 8) = a4;
    if ( v8 )
      (*(void (__fastcall **)(struct IImageListImageDecorator *))(*(_QWORD *)v8 + 16LL))(v8);
  }
  return this;
}
