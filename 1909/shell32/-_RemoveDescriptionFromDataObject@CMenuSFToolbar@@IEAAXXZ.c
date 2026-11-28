/*
 * XREFs of ?_RemoveDescriptionFromDataObject@CMenuSFToolbar@@IEAAXXZ @ 0x180524E38
 * Callers:
 *     ?DragLeave@CMenuSFToolbar@@UEAAJXZ @ 0x180520920 (-DragLeave@CMenuSFToolbar@@UEAAJXZ.c)
 *     ?HitTestDDT@CMenuSFToolbar@@UEAAJIPEAUtagPOINT@@PEA_KPEAK@Z @ 0x180521070 (-HitTestDDT@CMenuSFToolbar@@UEAAJIPEAUtagPOINT@@PEA_KPEAK@Z.c)
 * Callees:
 *     ?RemoveDescriptionFromDataObject@@YAXPEAUIDataObject@@I@Z @ 0x1800041C8 (-RemoveDescriptionFromDataObject@@YAXPEAUIDataObject@@I@Z.c)
 *     ?DataObj_GetBlob@@YAJPEAUIDataObject@@IPEAXI@Z @ 0x1800042F8 (-DataObj_GetBlob@@YAJPEAUIDataObject@@IPEAXI@Z.c)
 *     __security_check_cookie @ 0x180105D80 (__security_check_cookie.c)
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
      RemoveDescriptionFromDataObject(this[70], (unsigned __int16)g_cfDropDescription);
  }
}
