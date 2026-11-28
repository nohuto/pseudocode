/*
 * XREFs of ?_RecordUsageDataLastWriteTime@CExtensionList@@AEAAJXZ @ 0x1801EDCD4
 * Callers:
 *     ?RefreshUsageData@CExtensionList@@UEAAJXZ @ 0x1801EA470 (-RefreshUsageData@CExtensionList@@UEAAJXZ.c)
 *     ?_Initialize@CExtensionList@@AEAAJPEBG0@Z @ 0x1801EC724 (-_Initialize@CExtensionList@@AEAAJPEBG0@Z.c)
 * Callees:
 *     ??0?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ @ 0x1800078A0 (--0-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@Z$1-CoTaskMemFree@@YAX0@ZU-$.c)
 *     __security_check_cookie @ 0x180019600 (__security_check_cookie.c)
 *     ??1?$CCoTaskMemPtr@G@@QEAA@XZ @ 0x1800B73E0 (--1-$CCoTaskMemPtr@G@@QEAA@XZ.c)
 *     ?UAGetLoggerIDByContractID@@YAJPEBGPEAU_GUID@@@Z @ 0x1801EAE84 (-UAGetLoggerIDByContractID@@YAJPEBGPEAU_GUID@@@Z.c)
 *     ?_GetRegKeyLastWriteTime@@YAJPEAUHKEY__@@PEBG1W4REG_LAST_WRITE_OPTION@@PEAU_FILETIME@@@Z @ 0x1801EC440 (-_GetRegKeyLastWriteTime@@YAJPEAUHKEY__@@PEBG1W4REG_LAST_WRITE_OPTION@@PEAU_FILETIME@@@Z.c)
 */

__int64 __fastcall CExtensionList::_RecordUsageDataLastWriteTime(CExtensionList *this)
{
  int v2; // ebx
  LPOLESTR lpsz; // [rsp+30h] [rbp-28h] BYREF
  IID rclsid; // [rsp+38h] [rbp-20h] BYREF

  v2 = UAGetLoggerIDByContractID(*((char **)this + 9), &rclsid);
  if ( v2 >= 0 )
  {
    wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>(&lpsz);
    v2 = StringFromCLSID(&rclsid, &lpsz);
    if ( v2 >= 0 )
      v2 = _GetRegKeyLastWriteTime(
             HKEY_CURRENT_USER,
             (__int64)L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\UserAssist",
             (__int64)lpsz,
             1,
             (PFILETIME)this + 14);
    CCoTaskMemPtr<unsigned short>::~CCoTaskMemPtr<unsigned short>((void **)&lpsz);
  }
  return (unsigned int)v2;
}
