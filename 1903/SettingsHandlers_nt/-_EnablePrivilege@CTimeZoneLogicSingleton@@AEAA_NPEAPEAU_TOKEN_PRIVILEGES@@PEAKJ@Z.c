/*
 * XREFs of ?_EnablePrivilege@CTimeZoneLogicSingleton@@AEAA_NPEAPEAU_TOKEN_PRIVILEGES@@PEAKJ@Z @ 0x180139B00
 * Callers:
 *     ?_CanModifyTimeZone@CTimeZoneLogicSingleton@@AEAA_NXZ @ 0x180139670 (-_CanModifyTimeZone@CTimeZoneLogicSingleton@@AEAA_NXZ.c)
 * Callees:
 *     <none>
 */

char __fastcall CTimeZoneLogicSingleton::_EnablePrivilege(CTimeZoneLogicSingleton *this, HLOCAL *a2, unsigned int *a3)
{
  char v3; // bl
  char *v6; // rax
  _TOKEN_PRIVILEGES *v7; // rdi
  struct _TOKEN_PRIVILEGES *PreviousState; // rax
  HANDLE TokenHandle; // [rsp+58h] [rbp+10h] BYREF

  v3 = 0;
  *a2 = 0LL;
  if ( NtOpenProcessToken((HANDLE)0xFFFFFFFFFFFFFFFFLL, 0x28u, &TokenHandle) >= 0 )
  {
    v6 = (char *)LocalAlloc(0x40u, 0x64uLL);
    v7 = (_TOKEN_PRIVILEGES *)v6;
    if ( v6 )
    {
      *(_DWORD *)v6 = 1;
      *(_QWORD *)(v6 + 4) = 34LL;
      *((_DWORD *)v6 + 3) = 2;
      PreviousState = (struct _TOKEN_PRIVILEGES *)*a2;
      if ( (*a2 || (PreviousState = (struct _TOKEN_PRIVILEGES *)LocalAlloc(0x40u, 0x64uLL), (*a2 = PreviousState) != 0LL))
        && !NtAdjustPrivilegesToken(TokenHandle, 0, v7, 0x64u, PreviousState, a3)
        && *a3 <= 0x64 )
      {
        v3 = 1;
      }
      else
      {
        LocalFree(*a2);
        *a2 = 0LL;
        *a3 = 0;
      }
      LocalFree(v7);
    }
    NtClose(TokenHandle);
  }
  return v3;
}
