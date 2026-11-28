/*
 * XREFs of ?IsEncryptedFileOverlayEnabled@@YA_NXZ @ 0x180071774
 * Callers:
 *     ?_BuildAttributeAdorner@CThumbnailAdornerFactory@@AEAAJPEAUIShellItem2@@PEAPEAUIImageListImageDecorator@@@Z @ 0x1800135CC (-_BuildAttributeAdorner@CThumbnailAdornerFactory@@AEAAJPEAUIShellItem2@@PEAPEAUIImageListImageDe.c)
 *     ?OnMessage@CProperTreeHost@@EEAA_NI_K_JPEA_J@Z @ 0x18006FB00 (-OnMessage@CProperTreeHost@@EEAA_NI_K_JPEA_J@Z.c)
 *     ?_RefreshCompColorSetting@CProperTreeHost@@AEAAXXZ @ 0x180070EE8 (-_RefreshCompColorSetting@CProperTreeHost@@AEAAXXZ.c)
 *     ?RefreshSettings@CListViewHost@@UEAAJXZ @ 0x18039F250 (-RefreshSettings@CListViewHost@@UEAAJXZ.c)
 * Callees:
 *     __security_check_cookie @ 0x1800DF240 (__security_check_cookie.c)
 */

bool IsEncryptedFileOverlayEnabled(void)
{
  int v0; // eax
  DWORD pcbData; // [rsp+40h] [rbp-28h] BYREF
  DWORD pdwType; // [rsp+44h] [rbp-24h] BYREF
  int pvData; // [rsp+48h] [rbp-20h] BYREF

  v0 = dword_1805FB1A8;
  if ( !dword_1805FB1A8 )
  {
    pdwType = 0;
    pcbData = 4;
    if ( RegGetValueW(
           HKEY_LOCAL_MACHINE,
           L"Software\\Microsoft\\Windows\\CurrentVersion\\FlightedFeatures",
           L"EncryptedFileOverlay",
           0x10010u,
           &pdwType,
           &pvData,
           &pcbData) )
    {
      v0 = 1;
    }
    else
    {
      v0 = (pvData != 1) + 1;
    }
    dword_1805FB1A8 = v0;
  }
  return v0 == 1;
}
