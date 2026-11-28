/*
 * XREFs of ?SetElevatedToken@CUser@@AEAAKXZ @ 0x140045CB4
 * Callers:
 *     ?InitializeLogonData@CUser@@QEAAKPEAXU_LUID@@0PEAU_MSV1_0_INTERACTIVE_PROFILE@@HAEBU_FILETIME@@PEAU_QUOTA_LIMITS@@@Z @ 0x140043BB0 (-InitializeLogonData@CUser@@QEAAKPEAXU_LUID@@0PEAU_MSV1_0_INTERACTIVE_PROFILE@@HAEBU_FILETIME@@P.c)
 * Callees:
 *     WPP_SF_d @ 0x140010ADC (WPP_SF_d.c)
 */

ULONG __fastcall CUser::SetElevatedToken(HANDLE *this)
{
  NTSTATUS v2; // eax
  NTSTATUS v3; // ebx
  CMachine *v4; // rcx
  unsigned __int16 v5; // dx
  ULONG ReturnLength; // [rsp+40h] [rbp+8h] BYREF
  int v8; // [rsp+48h] [rbp+10h] BYREF
  void *TokenInformation; // [rsp+50h] [rbp+18h] BYREF

  ReturnLength = 0;
  TokenInformation = 0LL;
  v2 = NtQueryInformationToken(this[17], TokenElevationType, &v8, 4u, &ReturnLength);
  v3 = v2;
  if ( v2 >= 0 )
  {
    if ( v8 == 3 )
    {
      v2 = NtQueryInformationToken(this[17], TokenLinkedToken, &TokenInformation, 8u, &ReturnLength);
      v3 = v2;
      if ( v2 >= 0 )
      {
        this[18] = TokenInformation;
        return RtlNtStatusToDosError(v3);
      }
      v4 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
        && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x20) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
      {
        v5 = 234;
        goto LABEL_6;
      }
    }
  }
  else
  {
    v4 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x20) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      v5 = 233;
LABEL_6:
      WPP_SF_d(*((_QWORD *)v4 + 2), v5, (__int64)&WPP_4f40e3d980e1311c2af452578faab3bb_Traceguids, v2);
    }
  }
  return RtlNtStatusToDosError(v3);
}
