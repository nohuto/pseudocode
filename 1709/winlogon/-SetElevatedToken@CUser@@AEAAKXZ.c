/*
 * XREFs of ?SetElevatedToken@CUser@@AEAAKXZ @ 0x140019FA8
 * Callers:
 *     ?InitializeLogonData@CUser@@QEAAKPEAXU_LUID@@0PEAU_MSV1_0_INTERACTIVE_PROFILE@@HAEBU_FILETIME@@PEAU_QUOTA_LIMITS@@@Z @ 0x1400193D0 (-InitializeLogonData@CUser@@QEAAKPEAXU_LUID@@0PEAU_MSV1_0_INTERACTIVE_PROFILE@@HAEBU_FILETIME@@P.c)
 * Callees:
 *     WPP_SF_D @ 0x14004FCD8 (WPP_SF_D.c)
 */

ULONG __fastcall CUser::SetElevatedToken(HANDLE *this)
{
  NTSTATUS v2; // eax
  NTSTATUS v3; // ebx
  CSession *v5; // rcx
  __int64 v6; // rdx
  ULONG ReturnLength; // [rsp+40h] [rbp+8h] BYREF
  int v8; // [rsp+48h] [rbp+10h] BYREF
  void *TokenInformation; // [rsp+50h] [rbp+18h] BYREF

  ReturnLength = 0;
  TokenInformation = 0LL;
  v2 = NtQueryInformationToken(this[17], TokenElevationType, &v8, 4u, &ReturnLength);
  v3 = v2;
  if ( v2 < 0 )
  {
    v5 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control != (CSession *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x20) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      v6 = 227LL;
LABEL_10:
      WPP_SF_D(*((_QWORD *)v5 + 2), v6, &WPP_9ef627bfa1073328771169e1341c0396_Traceguids, (unsigned int)v2);
    }
  }
  else if ( v8 == 3 )
  {
    v2 = NtQueryInformationToken(this[17], TokenLinkedToken, &TokenInformation, 8u, &ReturnLength);
    v3 = v2;
    if ( v2 >= 0 )
    {
      this[18] = TokenInformation;
      return RtlNtStatusToDosError(v3);
    }
    v5 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control != (CSession *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x20) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      v6 = 228LL;
      goto LABEL_10;
    }
  }
  return RtlNtStatusToDosError(v3);
}
