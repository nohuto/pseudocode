/*
 * XREFs of ?CreateInstance@CThumbnailAdorner@@SAJPEAUIImageListImageDecorator@@00AEBU_GUID@@PEAPEAX@Z @ 0x1800225E4
 * Callers:
 *     ?GetThumbnailAdorner@CThumbnailAdornerFactory@@UEAAJPEAUIShellItem2@@HPEAPEAUIImageListImageDecorator@@@Z @ 0x180022260 (-GetThumbnailAdorner@CThumbnailAdornerFactory@@UEAAJPEAUIShellItem2@@HPEAPEAUIImageListImageDeco.c)
 * Callees:
 *     ??0CThumbnailAdorner@@IEAA@PEAUIImageListImageDecorator@@00@Z @ 0x180022808 (--0CThumbnailAdorner@@IEAA@PEAUIImageListImageDecorator@@00@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180122960 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CThumbnailAdorner::CreateInstance(
        struct IImageListImageDecorator *a1,
        struct IImageListImageDecorator *a2,
        struct IImageListImageDecorator *a3,
        const struct _GUID *a4,
        void **a5)
{
  unsigned int v8; // edi
  HANDLE ProcessHeap; // rax
  CThumbnailAdorner *v10; // rax
  CThumbnailAdorner *v11; // rbx

  v8 = -2147024882;
  *a5 = 0LL;
  ProcessHeap = GetProcessHeap();
  v10 = (CThumbnailAdorner *)HeapAlloc(ProcessHeap, 8u, 0x48uLL);
  if ( v10 )
    v11 = CThumbnailAdorner::CThumbnailAdorner(v10, a1, a2, a3);
  else
    v11 = 0LL;
  if ( v11 )
  {
    v8 = (**(__int64 (__fastcall ***)(CThumbnailAdorner *, GUID *, void **))v11)(
           v11,
           &GUID_def20f93_74e9_4beb_9b81_11002e93a2d3,
           a5);
    (*(void (__fastcall **)(CThumbnailAdorner *))(*(_QWORD *)v11 + 16LL))(v11);
  }
  return v8;
}
