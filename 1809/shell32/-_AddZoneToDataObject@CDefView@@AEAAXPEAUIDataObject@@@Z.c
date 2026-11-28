/*
 * XREFs of ?_AddZoneToDataObject@CDefView@@AEAAXPEAUIDataObject@@@Z @ 0x1801CF5C8
 * Callers:
 *     ?OnBeginDrag@CDefView@@UEAAJPEBUtagPOINT@@@Z @ 0x1801C74B0 (-OnBeginDrag@CDefView@@UEAAJPEBUtagPOINT@@@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x18010DC90 (__security_check_cookie.c)
 *     ?DataObj_SetBlob@@YAJPEAUIDataObject@@IPEBXI@Z @ 0x1801C06B4 (-DataObj_SetBlob@@YAJPEAUIDataObject@@IPEBXI@Z.c)
 *     ?GetUntrustedDragDropClipboardFormat@@YAGXZ @ 0x1801C3D70 (-GetUntrustedDragDropClipboardFormat@@YAGXZ.c)
 *     ?_ZoneCheck@CDefView@@AEAAJKK@Z @ 0x1801DA95C (-_ZoneCheck@CDefView@@AEAAJKK@Z.c)
 */

void __fastcall CDefView::_AddZoneToDataObject(CDefView *this, struct IDataObject *a2)
{
  __int16 UntrustedDragDropClipboardFormat; // ax
  int v4; // [rsp+20h] [rbp-18h] BYREF

  if ( (unsigned int)CDefView::_ZoneCheck(this, 0x203u, 0x180Du) )
  {
    v4 = 6157;
    UntrustedDragDropClipboardFormat = GetUntrustedDragDropClipboardFormat();
    DataObj_SetBlob(a2, UntrustedDragDropClipboardFormat, &v4, 4u);
  }
}
