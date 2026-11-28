/*
 * XREFs of ?IsChangingLockImageRestrictedByMDMPolicy@Personalization@SystemSettings@@YA_NXZ @ 0x180177974
 * Callers:
 *     ?IsChangingLockImageRestricted@Personalization@SystemSettings@@YA_NXZ @ 0x180177904 (-IsChangingLockImageRestricted@Personalization@SystemSettings@@YA_NXZ.c)
 *     ?_IsChangingLockImageRestrictedByPolicies@CLockScreenBackgroundPicker@DataModel@SystemSettings@@AEAA_NXZ @ 0x1801AE2EC (-_IsChangingLockImageRestrictedByPolicies@CLockScreenBackgroundPicker@DataModel@SystemSettings@@.c)
 * Callees:
 *     __security_check_cookie @ 0x180019600 (__security_check_cookie.c)
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AJPEAG@Z$1?PolicyManager_FreeStringValue@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ @ 0x18006A4F0 (--1-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAGP6AJPEAG@Z$1-PolicyManager_FreeString.c)
 *     ??I?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AJPEAG@Z$1?PolicyManager_FreeStringValue@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@QEAAPEAPEAGXZ @ 0x18006A514 (--I-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAGP6AJPEAG@Z$1-PolicyManager_FreeString.c)
 */

bool __fastcall SystemSettings::Personalization::IsChangingLockImageRestrictedByMDMPolicy(
        SystemSettings::Personalization *this)
{
  __int64 v1; // rax
  bool v2; // bl
  __int64 *v3; // rax
  DWORD pcbData; // [rsp+30h] [rbp-238h] BYREF
  _WORD *v6; // [rsp+38h] [rbp-230h] BYREF
  _WORD pvData[264]; // [rsp+40h] [rbp-228h] BYREF

  pcbData = 260;
  v6 = 0LL;
  if ( SHGetValueW(
         HKEY_LOCAL_MACHINE,
         L"Software\\Microsoft\\Windows\\CurrentVersion\\PersonalizationCSP",
         L"LockScreenImagePath",
         0LL,
         pvData,
         &pcbData) )
  {
    goto LABEL_7;
  }
  if ( !pcbData )
    goto LABEL_7;
  v1 = -1LL;
  do
    ++v1;
  while ( pvData[v1] );
  if ( v1 )
  {
    v2 = 1;
  }
  else
  {
LABEL_7:
    v2 = 0;
    v3 = wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,long (*)(unsigned short *),&long PolicyManager_FreeStringValue(unsigned short *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::operator&((__int64 *)&v6);
    if ( (int)PolicyManager_GetPolicyString(L"DeviceLock", L"EnforceLockScreenAndLogonImage", v3) >= 0 && v6 )
      v2 = *v6 != 0;
  }
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,long (*)(unsigned short *),&long PolicyManager_FreeStringValue(unsigned short *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,long (*)(unsigned short *),&long PolicyManager_FreeStringValue(unsigned short *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>(&v6);
  return v2;
}
