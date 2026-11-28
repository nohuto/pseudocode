/*
 * XREFs of WindowsInternal::TextInputSettings::SettingsManager::EnsureAccess @ 0x18021AB28
 * Callers:
 *     WindowsInternal::TextInputSettings::SettingsManager::EnsureAppContainerAccesses @ 0x18021AC98 (WindowsInternal--TextInputSettings--SettingsManager--EnsureAppContainerAccesses.c)
 * Callees:
 *     ?Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z @ 0x18004C920 (-Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z.c)
 */

__int64 WindowsInternal::TextInputSettings::SettingsManager::EnsureAccess(PSID pSid1, PACL OldAcl, ULONG a3, ...)
{
  PACL *v3; // rdi
  int v6; // r14d
  DWORD ExplicitEntriesFromAclW; // eax
  __int64 v8; // rdx
  ULONG v9; // ecx
  __int64 i; // rsi
  struct _EXPLICIT_ACCESS_W *v11; // rbx
  LPWCH ptstrName; // rdx
  unsigned int v13; // ebx
  struct _EXPLICIT_ACCESS_W v15; // [rsp+20h] [rbp-30h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+28h]
  ULONG pcCountOfExplicitEntries; // [rsp+90h] [rbp+40h] BYREF
  PEXPLICIT_ACCESS_W pListOfExplicitEntries; // [rsp+98h] [rbp+48h] BYREF
  va_list pListOfExplicitEntriesa; // [rsp+98h] [rbp+48h]
  PACL *NewAcl; // [rsp+A0h] [rbp+50h]
  va_list va1; // [rsp+A8h] [rbp+58h] BYREF

  va_start(va1, a3);
  va_start(pListOfExplicitEntriesa, a3);
  pListOfExplicitEntries = va_arg(va1, PEXPLICIT_ACCESS_W);
  NewAcl = va_arg(va1, PACL *);
  pcCountOfExplicitEntries = a3;
  v3 = NewAcl;
  v6 = 131097;
  memset(&v15, 0, sizeof(v15));
  if ( NewAcl )
    *NewAcl = 0LL;
  pListOfExplicitEntries = 0LL;
  ExplicitEntriesFromAclW = GetExplicitEntriesFromAclW(
                              OldAcl,
                              &pcCountOfExplicitEntries,
                              (PEXPLICIT_ACCESS_W *)pListOfExplicitEntriesa);
  if ( ExplicitEntriesFromAclW )
  {
    v8 = 446LL;
LABEL_19:
    v13 = wil::details::in1diag3::Return_Win32(
            retaddr,
            (void *)v8,
            (__int64)"mincore\\textinput\\dev\\sharedlibs\\settingsmanager\\registrysettings\\registrysettings.cpp",
            (const char *)ExplicitEntriesFromAclW);
    goto LABEL_21;
  }
  v9 = pcCountOfExplicitEntries;
  for ( i = 0LL; (unsigned int)i < v9; i = (unsigned int)(i + 1) )
  {
    v11 = &pListOfExplicitEntries[i];
    if ( v11->Trustee.TrusteeForm )
    {
      if ( v11->Trustee.TrusteeForm != TRUSTEE_IS_OBJECTS_AND_SID )
        continue;
      ptstrName = (LPWCH)*((_QWORD *)v11->Trustee.ptstrName + 5);
    }
    else
    {
      ptstrName = v11->Trustee.ptstrName;
    }
    if ( ptstrName )
    {
      if ( EqualSid(pSid1, ptstrName) )
      {
        if ( v11->grfAccessMode == GRANT_ACCESS )
        {
          v6 &= ~v11->grfAccessPermissions;
          if ( !v6 )
            goto LABEL_20;
        }
      }
      v9 = pcCountOfExplicitEntries;
    }
  }
  if ( v3 )
  {
    v15.Trustee.TrusteeForm = TRUSTEE_IS_SID;
    v15.grfAccessPermissions = 131097;
    v15.grfAccessMode = SET_ACCESS;
    v15.grfInheritance = 3;
    v15.Trustee.TrusteeType = TRUSTEE_IS_WELL_KNOWN_GROUP;
    v15.Trustee.ptstrName = (LPWCH)pSid1;
    ExplicitEntriesFromAclW = SetEntriesInAclW(1u, &v15, OldAcl, v3);
    if ( ExplicitEntriesFromAclW )
    {
      v8 = 499LL;
      goto LABEL_19;
    }
  }
LABEL_20:
  v13 = 0;
LABEL_21:
  if ( pListOfExplicitEntries )
    LocalFree(pListOfExplicitEntries);
  return v13;
}
