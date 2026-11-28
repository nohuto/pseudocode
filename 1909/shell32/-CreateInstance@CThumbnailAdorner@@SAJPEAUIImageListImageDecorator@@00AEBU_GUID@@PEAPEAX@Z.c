/*
 * XREFs of ?CreateInstance@CThumbnailAdorner@@SAJPEAUIImageListImageDecorator@@00AEBU_GUID@@PEAPEAX@Z @ 0x18001D024
 * Callers:
 *     ?GetThumbnailAdorner@CThumbnailAdornerFactory@@UEAAJPEAUIShellItem2@@HPEAPEAUIImageListImageDecorator@@@Z @ 0x18001CCE0 (-GetThumbnailAdorner@CThumbnailAdornerFactory@@UEAAJPEAUIShellItem2@@HPEAPEAUIImageListImageDeco.c)
 * Callees:
 *     ??0CThumbnailAdorner@@IEAA@PEAUIImageListImageDecorator@@00@Z @ 0x18001D230 (--0CThumbnailAdorner@@IEAA@PEAUIImageListImageDecorator@@00@Z.c)
 *     ?HAllocAndZero@DirectUI@@YAPEAX_K@Z @ 0x180059270 (-HAllocAndZero@DirectUI@@YAPEAX_K@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1801183B0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CThumbnailAdorner::CreateInstance(
        struct IImageListImageDecorator *a1,
        struct IImageListImageDecorator *a2,
        struct IImageListImageDecorator *a3,
        const struct _GUID *a4,
        void **a5)
{
  unsigned int v8; // edi
  CThumbnailAdorner *v9; // rax
  CThumbnailAdorner *v10; // rbx

  v8 = -2147024882;
  *a5 = 0LL;
  v9 = (CThumbnailAdorner *)DirectUI::HAllocAndZero((DirectUI *)0x48, (unsigned __int64)a2);
  if ( v9 )
    v10 = CThumbnailAdorner::CThumbnailAdorner(v9, a1, a2, a3);
  else
    v10 = 0LL;
  if ( v10 )
  {
    v8 = (**(__int64 (__fastcall ***)(CThumbnailAdorner *, GUID *, void **))v10)(
           v10,
           &GUID_def20f93_74e9_4beb_9b81_11002e93a2d3,
           a5);
    (*(void (__fastcall **)(CThumbnailAdorner *))(*(_QWORD *)v10 + 16LL))(v10);
  }
  return v8;
}
