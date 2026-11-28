/*
 * XREFs of ?_DiscHasFiles@CCDBurn@@AEAAHXZ @ 0x1801B01CC
 * Callers:
 *     ?GetContentState@CCDBurn@@UEAAJPEAH0@Z @ 0x1801AB140 (-GetContentState@CCDBurn@@UEAAJPEAH0@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x180105910 (__security_check_cookie.c)
 *     ?CDBurn_GetPlainCDIDList@@YAJHPEAPEAU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x1801A9C18 (-CDBurn_GetPlainCDIDList@@YAJHPEAPEAU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 *     ?_GetDriveIndexForVolumeName@CCDBurn@@CAJPEBGPEAH@Z @ 0x1801B32A4 (-_GetDriveIndexForVolumeName@CCDBurn@@CAJPEBGPEAH@Z.c)
 *     ?_HasFiles@CCDBurn@@CAHPEBU_ITEMIDLIST_ABSOLUTE@@H@Z @ 0x1801B4864 (-_HasFiles@CCDBurn@@CAHPEBU_ITEMIDLIST_ABSOLUTE@@H@Z.c)
 */

__int64 __fastcall CCDBurn::_DiscHasFiles(CCDBurn *this)
{
  unsigned int HasFiles; // ebx
  int iDrive; // [rsp+20h] [rbp-28h] BYREF
  LPVOID pv; // [rsp+28h] [rbp-20h] BYREF

  HasFiles = 0;
  pv = 0LL;
  if ( (int)CCDBurn::_GetDriveIndexForVolumeName((const unsigned __int16 *)this + 66, &iDrive) >= 0
    && (int)CDBurn_GetPlainCDIDList(iDrive, (struct _ITEMIDLIST_ABSOLUTE **)&pv) >= 0 )
  {
    HasFiles = CCDBurn::_HasFiles((LPCITEMIDLIST)pv, 0);
    CoTaskMemFree(pv);
  }
  return HasFiles;
}
