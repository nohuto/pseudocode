/*
 * XREFs of ??0CThumbnailAdorner@@IAE@PAUIImageListImageDecorator@@00@Z @ 0x698C5D4D
 * Callers:
 *     ?CreateInstance@CThumbnailAdorner@@SGJPAUIImageListImageDecorator@@00ABU_GUID@@PAPAX@Z @ 0x698C56DF (-CreateInstance@CThumbnailAdorner@@SGJPAUIImageListImageDecorator@@00ABU_GUID@@PAPAX@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?AtlComPtrAssign@ATL@@YGPAUIUnknown@@PAPAU2@PAU2@@Z @ 0x69967935 (-AtlComPtrAssign@ATL@@YGPAUIUnknown@@PAPAU2@PAU2@@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     __EH_epilog3 @ 0x699A8155 (__EH_epilog3.c)
 *     __EH_prolog3 @ 0x699A818C (__EH_prolog3.c)
 */

CThumbnailAdorner *__thiscall CThumbnailAdorner::CThumbnailAdorner(
        CThumbnailAdorner *this,
        struct IImageListImageDecorator *a2,
        struct IImageListImageDecorator *a3,
        struct IImageListImageDecorator *a4)
{
  struct IImageListImageDecorator *v5; // ecx
  struct IUnknown **v7; // [esp+0h] [ebp-20h]
  struct IUnknown **v8; // [esp+0h] [ebp-20h]
  struct IUnknown *v9; // [esp+4h] [ebp-1Ch]
  struct IUnknown *v10; // [esp+4h] [ebp-1Ch]

  *((_DWORD *)this + 1) = 1;
  *(_DWORD *)this = &CThumbnailAdorner::`vftable';
  *((_DWORD *)this + 10) = 0;
  *((_DWORD *)this + 11) = 0;
  *((_DWORD *)this + 12) = 0;
  ATL::AtlComPtrAssign(v7, v9);
  ATL::AtlComPtrAssign(v8, v10);
  v5 = (struct IImageListImageDecorator *)*((_DWORD *)this + 12);
  if ( v5 != a4 )
  {
    if ( a4 )
    {
      (*(void (__thiscall **)(_DWORD, struct IImageListImageDecorator *))(*(_DWORD *)a4 + 4))(
        *(_DWORD *)(*(_DWORD *)a4 + 4),
        a4);
      v5 = (struct IImageListImageDecorator *)*((_DWORD *)this + 12);
    }
    *((_DWORD *)this + 12) = a4;
    if ( v5 )
      (*(void (__thiscall **)(_DWORD, struct IImageListImageDecorator *))(*(_DWORD *)v5 + 8))(
        *(_DWORD *)(*(_DWORD *)v5 + 8),
        v5);
  }
  return this;
}
