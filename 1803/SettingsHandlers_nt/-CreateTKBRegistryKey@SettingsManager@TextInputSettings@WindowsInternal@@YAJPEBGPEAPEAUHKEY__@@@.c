/*
 * XREFs of ?CreateTKBRegistryKey@SettingsManager@TextInputSettings@WindowsInternal@@YAJPEBGPEAPEAUHKEY__@@@Z @ 0x1800795F8
 * Callers:
 *     WindowsInternal::TextInputSettings::SettingsManager::EnableKeyAudioFeedbackWriter @ 0x1800798A0 (WindowsInternal--TextInputSettings--SettingsManager--EnableKeyAudioFeedbackWriter.c)
 *     WindowsInternal::TextInputSettings::SettingsManager::TouchKeyboardDisableShiftLockWriter @ 0x18007B3E0 (WindowsInternal--TextInputSettings--SettingsManager--TouchKeyboardDisableShiftLockWriter.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall WindowsInternal::TextInputSettings::SettingsManager::CreateTKBRegistryKey(
        LPCWSTR lpSubKey,
        unsigned __int16 *a2,
        HKEY *a3)
{
  int v5; // ebx
  DWORD v6; // esi
  DWORD v7; // esi
  ACL *v8; // rax
  ACL *v9; // rdi
  DWORD LastError; // eax
  HANDLE handle; // [rsp+60h] [rbp-10h] BYREF
  DWORD v13; // [rsp+B8h] [rbp+48h] BYREF
  PSID pSid; // [rsp+C0h] [rbp+50h] BYREF
  PSID v15; // [rsp+C8h] [rbp+58h] BYREF

  *(_QWORD *)a2 = 0LL;
  handle = 0LL;
  v13 = 0;
  v5 = RegCreateKeyExW(HKEY_CURRENT_USER, lpSubKey, 0, 0LL, 0, 2u, 0LL, (PHKEY)&handle, &v13);
  if ( v5 )
    goto LABEL_22;
  if ( v13 != 1 )
    goto LABEL_21;
  pSid = 0LL;
  v15 = 0LL;
  if ( AllocateAndInitializeSid(&stru_180461D2C, 2u, 2u, 1u, 0, 0, 0, 0, 0, 0, &pSid) )
  {
    if ( AllocateAndInitializeSid(&stru_180461D24, 6u, 0x54u, 0, 0, 0, 0, 0, 0, 0, &v15) )
    {
      v6 = 2 * GetLengthSid(pSid) + 32;
      v7 = GetLengthSid(v15) + v6;
      v8 = (ACL *)LocalAlloc(0x40u, v7);
      v9 = v8;
      if ( v8 )
      {
        if ( InitializeAcl(v8, v7, 2u)
          && AddAccessAllowedAceEx(v9, 2u, 0xAu, 0x80000000, pSid)
          && AddAccessAllowedAceEx(v9, 2u, 0, 0x20019u, pSid)
          && AddAccessAllowedAceEx(v9, 2u, 0, 0x20019u, v15) )
        {
          LastError = SetSecurityInfo(handle, SE_REGISTRY_KEY, 4u, 0LL, 0LL, v9, 0LL);
        }
        else
        {
          LastError = GetLastError();
        }
        v5 = LastError;
        LocalFree(v9);
      }
      else
      {
        v5 = 14;
      }
    }
    else
    {
      v5 = GetLastError();
      v15 = 0LL;
    }
    if ( pSid )
      FreeSid(pSid);
  }
  else
  {
    v5 = GetLastError();
    pSid = 0LL;
  }
  if ( v15 )
    FreeSid(v15);
  if ( v5 )
  {
LABEL_22:
    if ( handle )
    {
      RegCloseKey((HKEY)handle);
      RegDeleteKeyExW(HKEY_CURRENT_USER, lpSubKey, 0, 0);
    }
    if ( v5 > 0 )
      return (unsigned __int16)v5 | 0x80070000;
    return (unsigned int)v5;
  }
  else
  {
LABEL_21:
    *(_QWORD *)a2 = handle;
    return 0LL;
  }
}
