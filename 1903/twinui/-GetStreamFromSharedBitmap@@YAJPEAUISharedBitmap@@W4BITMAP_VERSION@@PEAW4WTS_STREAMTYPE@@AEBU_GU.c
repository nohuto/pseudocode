/*
 * XREFs of ?GetStreamFromSharedBitmap@@YAJPEAUISharedBitmap@@W4BITMAP_VERSION@@PEAW4WTS_STREAMTYPE@@AEBU_GUID@@PEAPEAX@Z @ 0x18038C3F4
 * Callers:
 *     ?GenerateAppLogoFromAppId@@YAJPEBGPEAPEAUIRandomAccessStreamReference@Streams@Storage@Windows@@@Z @ 0x18038BCE8 (-GenerateAppLogoFromAppId@@YAJPEBGPEAPEAUIRandomAccessStreamReference@Streams@Storage@Windows@@@.c)
 *     ?MakeTileShareDataPackage@@YAJPEAUIShellItem@@PEAPEAUIDataPackage@DataTransfer@ApplicationModel@Windows@@@Z @ 0x18038C6C4 (-MakeTileShareDataPackage@@YAJPEAUIShellItem@@PEAPEAUIDataPackage@DataTransfer@ApplicationModel@.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 *     ?GetStreamFromHBITMAP@@YAJPEAUHBITMAP__@@W4BITMAP_VERSION@@PEAW4WTS_STREAMTYPE@@AEBU_GUID@@PEAPEAX@Z @ 0x18038C2C8 (-GetStreamFromHBITMAP@@YAJPEAUHBITMAP__@@W4BITMAP_VERSION@@PEAW4WTS_STREAMTYPE@@AEBU_GUID@@PEAPE.c)
 */

__int64 __fastcall GetStreamFromSharedBitmap(
        ISharedBitmap *psb,
        BITMAP_VERSION pStreamType,
        WTS_STREAMTYPE *ppv,
        HBITMAP__ *a4,
        IWICBitmapSource *bmpv)
{
  IWICBitmapSource *v5; // rdi
  __int64 result; // rax
  BITMAP_VERSION v8; // edx
  const _GUID *v9; // r9
  HBITMAP__ *hbmp; // [rsp+58h] [rbp+20h] BYREF

  hbmp = a4;
  v5 = bmpv;
  *ppv = WTSST_BMP;
  v5->__vftable = 0LL;
  result = ((__int64 (__fastcall *)(ISharedBitmap *, HBITMAP__ **))psb->GetSharedBitmap)(psb, &hbmp);
  if ( (int)result >= 0 )
    return GetStreamFromHBITMAP(hbmp, v8, ppv, v9, v5);
  return result;
}
