/*
 * XREFs of WindowsInternal::TextInputSettings::SettingsManager::EnsureAccess @ 0x180095E80
 * Callers:
 *     WindowsInternal::TextInputSettings::SettingsManager::CreateTKBRegistryKey @ 0x180095980 (WindowsInternal--TextInputSettings--SettingsManager--CreateTKBRegistryKey.c)
 * Callees:
 *     memset_0 @ 0x18001D917 (memset_0.c)
 *     ??I?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_EXPLICIT_ACCESS_W@@P6APEAXPEAX@Z$1?LocalFree@@YAPEAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@QEAAPEAPEAU_EXPLICIT_ACCESS_W@@XZ @ 0x18003F648 (--I-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAU_EXPLICIT_ACCESS_W@@P6APEAXPEAX@Z$1-L.c)
 *     ?Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z @ 0x1800C8538 (-Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z.c)
 */

__int64 __fastcall WindowsInternal::TextInputSettings::SettingsManager::EnsureAccess(
        PSID pSid1,
        PACL OldAcl,
        ULONG a3,
        __int64 a4,
        PACL *NewAcl)
{
  PACL *v7; // rsi
  int v8; // r14d
  void **v9; // rax
  DWORD ExplicitEntriesFromAclW; // eax
  __int64 v11; // rdx
  ULONG v12; // ecx
  __int64 i; // rdi
  char *v14; // rbx
  void *v15; // rdx
  unsigned int v16; // ebx
  struct _EXPLICIT_ACCESS_W pListOfExplicitEntries; // [rsp+20h] [rbp-30h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+28h]
  ULONG pcCountOfExplicitEntries; // [rsp+90h] [rbp+40h] BYREF
  HLOCAL hMem; // [rsp+98h] [rbp+48h] BYREF

  pcCountOfExplicitEntries = a3;
  hMem = 0LL;
  memset_0(&pListOfExplicitEntries, 0, sizeof(pListOfExplicitEntries));
  v7 = NewAcl;
  v8 = 131097;
  if ( NewAcl )
    *NewAcl = 0LL;
  v9 = wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_EXPLICIT_ACCESS_W *,void * (*)(void *),&void * LocalFree(void *),wistd::integral_constant<unsigned __int64,0>,_EXPLICIT_ACCESS_W *,_EXPLICIT_ACCESS_W *,0,std::nullptr_t>>>::operator&(&hMem);
  ExplicitEntriesFromAclW = GetExplicitEntriesFromAclW(OldAcl, &pcCountOfExplicitEntries, (PEXPLICIT_ACCESS_W *)v9);
  if ( ExplicitEntriesFromAclW )
  {
    v11 = 446LL;
LABEL_19:
    v16 = wil::details::in1diag3::Return_Win32(
            retaddr,
            (void *)v11,
            (unsigned int)"mincore\\textinput\\dev\\sharedlibs\\settingsmanager\\registrysettings\\registrysettings.cpp",
            (const char *)ExplicitEntriesFromAclW,
            pListOfExplicitEntries.grfAccessPermissions);
    goto LABEL_21;
  }
  v12 = pcCountOfExplicitEntries;
  for ( i = 0LL; (unsigned int)i < v12; i = (unsigned int)(i + 1) )
  {
    v14 = (char *)hMem + 48 * i;
    if ( *((_DWORD *)v14 + 7) )
    {
      if ( *((_DWORD *)v14 + 7) != 3 )
        continue;
      v15 = *(void **)(*((_QWORD *)v14 + 5) + 40LL);
    }
    else
    {
      v15 = (void *)*((_QWORD *)v14 + 5);
    }
    if ( v15 )
    {
      if ( EqualSid(pSid1, v15) )
      {
        if ( *((_DWORD *)v14 + 1) == 1 )
        {
          v8 &= ~*(_DWORD *)v14;
          if ( !v8 )
            goto LABEL_20;
        }
      }
      v12 = pcCountOfExplicitEntries;
    }
  }
  if ( v7 )
  {
    pListOfExplicitEntries.Trustee.TrusteeForm = TRUSTEE_IS_SID;
    pListOfExplicitEntries.grfAccessPermissions = 131097;
    pListOfExplicitEntries.grfAccessMode = SET_ACCESS;
    pListOfExplicitEntries.grfInheritance = 3;
    pListOfExplicitEntries.Trustee.TrusteeType = TRUSTEE_IS_WELL_KNOWN_GROUP;
    pListOfExplicitEntries.Trustee.ptstrName = (LPWCH)pSid1;
    ExplicitEntriesFromAclW = SetEntriesInAclW(1u, &pListOfExplicitEntries, OldAcl, v7);
    if ( ExplicitEntriesFromAclW )
    {
      v11 = 499LL;
      goto LABEL_19;
    }
  }
LABEL_20:
  v16 = 0;
LABEL_21:
  if ( hMem )
    LocalFree(hMem);
  return v16;
}
