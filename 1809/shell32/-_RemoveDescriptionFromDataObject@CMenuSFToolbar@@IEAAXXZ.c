/*
 * XREFs of ?_RemoveDescriptionFromDataObject@CMenuSFToolbar@@IEAAXXZ @ 0x180523578
 * Callers:
 *     ?DragLeave@CMenuSFToolbar@@UEAAJXZ @ 0x18051F060 (-DragLeave@CMenuSFToolbar@@UEAAJXZ.c)
 *     ?HitTestDDT@CMenuSFToolbar@@UEAAJIPEAUtagPOINT@@PEA_KPEAK@Z @ 0x18051F7B0 (-HitTestDDT@CMenuSFToolbar@@UEAAJIPEAUtagPOINT@@PEA_KPEAK@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x18010DC90 (__security_check_cookie.c)
 *     ?DataObj_GetBlob@@YAJPEAUIDataObject@@IPEAXI@Z @ 0x1801B89C4 (-DataObj_GetBlob@@YAJPEAUIDataObject@@IPEAXI@Z.c)
 *     ?RemoveDescriptionFromDataObject@@YAXPEAUIDataObject@@I@Z @ 0x1801C8FBC (-RemoveDescriptionFromDataObject@@YAXPEAUIDataObject@@I@Z.c)
 */

void __fastcall CMenuSFToolbar::_RemoveDescriptionFromDataObject(struct IDataObject **this)
{
  _BYTE v2[4]; // [rsp+20h] [rbp-648h] BYREF
  WCHAR pszStr2[526]; // [rsp+24h] [rbp-644h] BYREF
  WCHAR Buffer[264]; // [rsp+440h] [rbp-228h] BYREF

  if ( (int)DataObj_GetBlob(this[70], g_cfDropDescription, v2, 0x414u) >= 0 )
  {
    LoadStringW(g_hinst, 0x3067u, Buffer, 260);
    if ( !StrCmpICW(Buffer, pszStr2) )
      RemoveDescriptionFromDataObject(this[70], g_cfDropDescription);
  }
}
