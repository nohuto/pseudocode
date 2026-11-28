/*
 * XREFs of ?_RecordUsageDataLastWriteTime@CExtensionList@@AEAAJXZ @ 0x1801D75D8
 * Callers:
 *     ?RefreshUsageData@CExtensionList@@UEAAJXZ @ 0x1801D6FD0 (-RefreshUsageData@CExtensionList@@UEAAJXZ.c)
 *     ?_Initialize@CExtensionList@@AEAAJPEBG0@Z @ 0x1801D712C (-_Initialize@CExtensionList@@AEAAJPEBG0@Z.c)
 * Callees:
 *     ?_GetRegKeyLastWriteTime@@YAJPEAUHKEY__@@PEBG1W4REG_LAST_WRITE_OPTION@@PEAU_FILETIME@@@Z @ 0x1801D6B40 (-_GetRegKeyLastWriteTime@@YAJPEAUHKEY__@@PEBG1W4REG_LAST_WRITE_OPTION@@PEAU_FILETIME@@@Z.c)
 *     __security_check_cookie @ 0x180235320 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CExtensionList::_RecordUsageDataLastWriteTime(CExtensionList *this)
{
  int v2; // ebx
  const struct UserAssistImpl::CONTRACT_UAIID near *const *v3; // rax
  void **v4; // rdx
  int v5; // r9d
  int v6; // ecx
  LPOLESTR v7; // rcx
  LPOLESTR lpsz[2]; // [rsp+30h] [rbp-38h] BYREF
  IID rclsid; // [rsp+40h] [rbp-28h] BYREF

  lpsz[1] = (LPOLESTR)-2LL;
  rclsid = GUID_NULL;
  v2 = -2147023728;
  v3 = &UserAssistImpl::c_rgContractUAIID;
  while ( 1 )
  {
    v4 = (void **)*v3;
    do
    {
      v5 = *(unsigned __int16 *)((char *)v4 + *((_QWORD *)this + 9) - (unsigned __int64)*v3);
      v6 = *(unsigned __int16 *)v4 - v5;
      if ( v6 )
        break;
      v4 = (void **)((char *)v4 + 2);
    }
    while ( v5 );
    if ( !v6 )
      break;
    v3 += 2;
    if ( v3 == (const struct UserAssistImpl::CONTRACT_UAIID near *const *)&SystemSettings::NotificationsDataModel::g_TraySettingsSingleton )
      goto LABEL_9;
  }
  rclsid = *(IID *)*((_QWORD *)v3 + 1);
  v2 = 0;
LABEL_9:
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
    v7 = lpsz[0];
    lpsz[0] = 0LL;
    CoTaskMemFree(v7);
  }
  return (unsigned int)v2;
}
