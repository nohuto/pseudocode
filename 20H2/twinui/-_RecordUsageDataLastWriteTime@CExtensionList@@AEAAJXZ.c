/*
 * XREFs of ?_RecordUsageDataLastWriteTime@CExtensionList@@AEAAJXZ @ 0x1803F5388
 * Callers:
 *     ?RefreshUsageData@CExtensionList@@UEAAJXZ @ 0x1803F3170 (-RefreshUsageData@CExtensionList@@UEAAJXZ.c)
 *     ?_Initialize@CExtensionList@@AEAAJPEBG0@Z @ 0x1803F4388 (-_Initialize@CExtensionList@@AEAAJPEBG0@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x1800B6D40 (__security_check_cookie.c)
 *     ?UAGetLoggerIDByContractID@@YAJPEBGPEAU_GUID@@@Z @ 0x1803F36F4 (-UAGetLoggerIDByContractID@@YAJPEBGPEAU_GUID@@@Z.c)
 *     ?_GetRegKeyLastWriteTime@@YAJPEAUHKEY__@@PEBG1W4REG_LAST_WRITE_OPTION@@PEAU_FILETIME@@@Z @ 0x1803F413C (-_GetRegKeyLastWriteTime@@YAJPEAUHKEY__@@PEBG1W4REG_LAST_WRITE_OPTION@@PEAU_FILETIME@@@Z.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CExtensionList::_RecordUsageDataLastWriteTime(CExtensionList *this)
{
  int v2; // ebx
  LPOLESTR v3; // rcx
  LPOLESTR lpsz[2]; // [rsp+30h] [rbp-38h] BYREF
  IID rclsid; // [rsp+40h] [rbp-28h] BYREF

  lpsz[1] = (LPOLESTR)-2LL;
  v2 = UAGetLoggerIDByContractID(*((char **)this + 9), &rclsid);
  if ( v2 >= 0 )
  {
    lpsz[0] = 0LL;
    v2 = StringFromCLSID(&rclsid, lpsz);
    if ( v2 >= 0 )
      v2 = _GetRegKeyLastWriteTime(
             HKEY_CURRENT_USER,
             (__int64)L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\UserAssist",
             (__int64)lpsz[0],
             1,
             (PFILETIME)this + 14);
    v3 = lpsz[0];
    lpsz[0] = 0LL;
    CoTaskMemFree(v3);
  }
  return (unsigned int)v2;
}
