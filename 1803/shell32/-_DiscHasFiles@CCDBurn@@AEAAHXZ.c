/*
 * XREFs of ?_DiscHasFiles@CCDBurn@@AEAAHXZ @ 0x180169D18
 * Callers:
 *     ?GetContentState@CCDBurn@@UEAAJPEAH0@Z @ 0x180165140 (-GetContentState@CCDBurn@@UEAAJPEAH0@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x1800DF240 (__security_check_cookie.c)
 *     ?CDBurn_GetPlainCDIDList@@YAJHPEAPEAU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x180163CE8 (-CDBurn_GetPlainCDIDList@@YAJHPEAPEAU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 *     ?_GetDriveIndexForVolumeName@CCDBurn@@CAJPEBGPEAH@Z @ 0x18016CC0C (-_GetDriveIndexForVolumeName@CCDBurn@@CAJPEBGPEAH@Z.c)
 *     ?_HasFiles@CCDBurn@@CAHPEBU_ITEMIDLIST_ABSOLUTE@@H@Z @ 0x18016E1CC (-_HasFiles@CCDBurn@@CAHPEBU_ITEMIDLIST_ABSOLUTE@@H@Z.c)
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
