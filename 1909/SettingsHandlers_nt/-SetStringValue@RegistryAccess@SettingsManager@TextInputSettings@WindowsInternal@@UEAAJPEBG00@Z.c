/*
 * XREFs of ?SetStringValue@RegistryAccess@SettingsManager@TextInputSettings@WindowsInternal@@UEAAJPEBG00@Z @ 0x180098090
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@XZ @ 0x180013380 (--1-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@XZ.c)
 *     __security_check_cookie @ 0x180019660 (__security_check_cookie.c)
 *     ??I?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@QEAAPEAPEAGXZ @ 0x18003F914 (--I-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@Z$1-CoTaskMemFree@@YAX0@ZU-$.c)
 *     ?GetPersistedRegistryLocation@StateSeparationHelpers@TextInputSettings@WindowsInternal@@SA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@PEBG@Z @ 0x180096CD0 (-GetPersistedRegistryLocation@StateSeparationHelpers@TextInputSettings@WindowsInternal@@SA-AV-$b.c)
 *     ?GetStringValue@RegistryAccess@SettingsManager@TextInputSettings@WindowsInternal@@UEAAJPEBG0PEAPEAG@Z @ 0x1800972C0 (-GetStringValue@RegistryAccess@SettingsManager@TextInputSettings@WindowsInternal@@UEAAJPEBG0PEAP.c)
 *     ?_FailFast_Win32@in1diag3@details@wil@@YAXPEAXIPEBDK@Z @ 0x180099210 (-_FailFast_Win32@in1diag3@details@wil@@YAXPEAXIPEBDK@Z.c)
 *     ?IsRunningOnUserContext@@YA_NXZ @ 0x180099658 (-IsRunningOnUserContext@@YA_NXZ.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall WindowsInternal::TextInputSettings::SettingsManager::RegistryAccess::SetStringValue(
        WindowsInternal::TextInputSettings::SettingsManager::RegistryAccess *this,
        WCHAR *a2,
        const WCHAR *a3,
        _WORD *lpData)
{
  unsigned __int16 **v8; // r9
  unsigned int v9; // ebx
  int v10; // ecx
  __int64 v11; // rbx
  unsigned __int32 v12; // eax
  unsigned int v13; // r8d
  const WCHAR *v14; // rdx
  unsigned __int32 v15; // eax
  unsigned int v16; // r8d
  unsigned __int32 v18; // eax
  unsigned int v19; // r8d
  unsigned int lpDataa; // [rsp+20h] [rbp-78h]
  unsigned int lpDatab; // [rsp+20h] [rbp-78h]
  unsigned int lpDatac; // [rsp+20h] [rbp-78h]
  LPVOID pv[2]; // [rsp+30h] [rbp-68h] BYREF
  LPCWSTR lpSubKey[4]; // [rsp+40h] [rbp-58h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+98h] [rbp+0h]

  pv[1] = (LPVOID)-2LL;
  pv[0] = 0LL;
  v8 = (unsigned __int16 **)wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::operator&((__int64)pv);
  if ( (int)WindowsInternal::TextInputSettings::SettingsManager::RegistryAccess::GetStringValue(this, a2, a3, v8) < 0 )
  {
    v9 = -2147023728;
    goto LABEL_15;
  }
  v10 = dword_180364D90;
  v11 = -1LL;
  if ( dword_180364D90 == -1 )
  {
    v10 = !IsRunningOnUserContext();
    dword_180364D90 = v10;
  }
  do
    ++v11;
  while ( lpData[v11] );
  if ( v10 )
  {
    WindowsInternal::TextInputSettings::StateSeparationHelpers::GetPersistedRegistryLocation((__int64)lpSubKey, a2);
    if ( lpSubKey[2] )
    {
      v14 = (const WCHAR *)lpSubKey;
      if ( lpSubKey[3] >= (LPCWSTR)8 )
        v14 = lpSubKey[0];
      v15 = RegSetKeyValueW(HKEY_LOCAL_MACHINE, v14, a3, 1u, lpData, 2 * v11 + 2);
      if ( v15 )
      {
        wil::details::in1diag3::_FailFast_Win32(retaddr, (void *)0x708, v16, (const char *)v15, lpDatab);
        __debugbreak();
      }
      std::wstring::~wstring((void **)lpSubKey);
      goto LABEL_14;
    }
    std::wstring::~wstring((void **)lpSubKey);
  }
  else
  {
    v12 = RegSetKeyValueW(HKEY_CURRENT_USER, a2, a3, 1u, lpData, 2 * v11 + 2);
    if ( v12 )
    {
      wil::details::in1diag3::_FailFast_Win32(retaddr, (void *)0x6FA, v13, (const char *)v12, lpDataa);
      __debugbreak();
    }
  }
  v18 = RegSetKeyValueW(HKEY_LOCAL_MACHINE, a2, a3, 1u, lpData, 2 * v11 + 2);
  if ( v18 )
  {
    wil::details::in1diag3::_FailFast_Win32(retaddr, (void *)0x714, v19, (const char *)v18, lpDatac);
    __debugbreak();
  }
LABEL_14:
  v9 = 0;
LABEL_15:
  if ( pv[0] )
    CoTaskMemFree(pv[0]);
  return v9;
}
