/*
 * XREFs of ?SetStringValue@RegistryAccess@SettingsManager@TextInputSettings@WindowsInternal@@UEAAJPEBG00@Z @ 0x18007B0D0
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@XZ @ 0x18000A820 (--1-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@XZ.c)
 *     __security_check_cookie @ 0x180018C30 (__security_check_cookie.c)
 *     ?GetPersistedRegistryLocation@StateSeparationHelpers@TextInputSettings@WindowsInternal@@SA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@PEBG@Z @ 0x180079F30 (-GetPersistedRegistryLocation@StateSeparationHelpers@TextInputSettings@WindowsInternal@@SA-AV-$b.c)
 *     ?GetStringValue@RegistryAccess@SettingsManager@TextInputSettings@WindowsInternal@@UEAAJPEBG0PEAPEAG@Z @ 0x18007A370 (-GetStringValue@RegistryAccess@SettingsManager@TextInputSettings@WindowsInternal@@UEAAJPEBG0PEAP.c)
 *     ?_FailFast_Win32@in1diag3@details@wil@@YAXPEAXIPEBDK@Z @ 0x18007BA7C (-_FailFast_Win32@in1diag3@details@wil@@YAXPEAXIPEBDK@Z.c)
 *     ?IsRunningOnUserContext@@YA_NXZ @ 0x18007C004 (-IsRunningOnUserContext@@YA_NXZ.c)
 *     ??1?$unique_ptr@EU?$function_deleter@P6AXPEAX@Z$1?CoTaskMemFree@@YAX0@Z@wil@@@wistd@@QEAA@XZ @ 0x1800BE660 (--1-$unique_ptr@EU-$function_deleter@P6AXPEAX@Z$1-CoTaskMemFree@@YAX0@Z@wil@@@wistd@@QEAA@XZ.c)
 *     ??I?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAG$0A@$$T@details@wil@@@details@wil@@@wil@@QEAAPEAPEAGXZ @ 0x1800BE898 (--I-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@Z$1-CoTaskMemFree@@YAX0@ZU-$.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall WindowsInternal::TextInputSettings::SettingsManager::RegistryAccess::SetStringValue(
        WindowsInternal::TextInputSettings::SettingsManager::RegistryAccess *this,
        WCHAR *a2,
        const WCHAR *a3,
        _WORD *lpData)
{
  unsigned int v8; // edi
  unsigned __int16 **v9; // rax
  int v11; // ecx
  __int64 v12; // rbx
  unsigned __int32 v13; // eax
  unsigned int v14; // r8d
  const WCHAR *v15; // rdx
  unsigned __int32 v16; // eax
  unsigned int v17; // r8d
  unsigned __int32 v18; // eax
  unsigned int v19; // r8d
  unsigned int lpDataa; // [rsp+20h] [rbp-78h]
  unsigned int lpDatab; // [rsp+20h] [rbp-78h]
  unsigned int lpDatac; // [rsp+20h] [rbp-78h]
  _QWORD v23[2]; // [rsp+30h] [rbp-68h] BYREF
  LPCWSTR lpSubKey[4]; // [rsp+40h] [rbp-58h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+98h] [rbp+0h]

  v23[1] = -2LL;
  v8 = 0;
  v23[0] = 0LL;
  v9 = (unsigned __int16 **)wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,0,std::nullptr_t>>>::operator&(v23);
  if ( (int)WindowsInternal::TextInputSettings::SettingsManager::RegistryAccess::GetStringValue(this, a2, a3, v9) < 0 )
  {
    v8 = -2147023728;
    goto LABEL_3;
  }
  v11 = dword_180461914;
  v12 = -1LL;
  if ( dword_180461914 == -1 )
  {
    v11 = !IsRunningOnUserContext();
    dword_180461914 = v11;
  }
  do
    ++v12;
  while ( lpData[v12] );
  if ( !v11 )
  {
    v13 = RegSetKeyValueW(HKEY_CURRENT_USER, a2, a3, 1u, lpData, 2 * v12 + 2);
    if ( v13 )
    {
      wil::details::in1diag3::_FailFast_Win32(retaddr, (void *)0x5FA, v14, (const char *)v13, lpDataa);
      __debugbreak();
    }
    goto LABEL_16;
  }
  WindowsInternal::TextInputSettings::StateSeparationHelpers::GetPersistedRegistryLocation((__int64)lpSubKey, a2);
  if ( !lpSubKey[2] )
  {
    std::wstring::~wstring((void **)lpSubKey);
LABEL_16:
    v18 = RegSetKeyValueW(HKEY_LOCAL_MACHINE, a2, a3, 1u, lpData, 2 * v12 + 2);
    if ( v18 )
    {
      wil::details::in1diag3::_FailFast_Win32(retaddr, (void *)0x614, v19, (const char *)v18, lpDatac);
      __debugbreak();
    }
    goto LABEL_3;
  }
  v15 = (const WCHAR *)lpSubKey;
  if ( lpSubKey[3] >= (LPCWSTR)8 )
    v15 = lpSubKey[0];
  v16 = RegSetKeyValueW(HKEY_LOCAL_MACHINE, v15, a3, 1u, lpData, 2 * v12 + 2);
  if ( v16 )
  {
    wil::details::in1diag3::_FailFast_Win32(retaddr, (void *)0x608, v17, (const char *)v16, lpDatab);
    __debugbreak();
  }
  std::wstring::~wstring((void **)lpSubKey);
LABEL_3:
  wistd::unique_ptr<unsigned char,wil::function_deleter<void (*)(void *),&void CoTaskMemFree(void *)>>::~unique_ptr<unsigned char,wil::function_deleter<void (*)(void *),&void CoTaskMemFree(void *)>>(v23);
  return v8;
}
