/*
 * XREFs of ?IsDifferentUserLoggedOn@@YA_NQEAXKW4CandidateUserPhase@@@Z @ 0x140084A78
 * Callers:
 *     ?WLGeneric_SequentialUnlockPrompt_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x140004EB0 (-WLGeneric_SequentialUnlockPrompt_Execute@@YAKPEAU_StateMachineCallContext@@@Z.c)
 *     ?WLGeneric_SequentialLogonPrompt_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x140030680 (-WLGeneric_SequentialLogonPrompt_Execute@@YAKPEAU_StateMachineCallContext@@@Z.c)
 *     ?AttemptSequentialLogon@@YAHPEAU_WLSM_GLOBAL_CONTEXT@@PEAX@Z @ 0x14006ABB8 (-AttemptSequentialLogon@@YAHPEAU_WLSM_GLOBAL_CONTEXT@@PEAX@Z.c)
 *     ?WLGeneric_SequentialLogonPrompt_Unlock_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x140075F50 (-WLGeneric_SequentialLogonPrompt_Unlock_Execute@@YAKPEAU_StateMachineCallContext@@@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x14004A090 (__security_check_cookie.c)
 *     IsCamCleanupDisardedCandidateAccountsPresent @ 0x14004C27C (IsCamCleanupDisardedCandidateAccountsPresent.c)
 *     IsWTSEnumerateSessionsWPresent @ 0x14004C7AC (IsWTSEnumerateSessionsWPresent.c)
 *     memset_0 @ 0x14004E976 (memset_0.c)
 *     WPP_SF_ @ 0x14006426C (WPP_SF_.c)
 *     WPP_SF_d @ 0x140064290 (WPP_SF_d.c)
 *     WPP_SF_s @ 0x14006F0E4 (WPP_SF_s_ea_14006F0E4.c)
 */

char __fastcall IsDifferentUserLoggedOn(void *a1, int a2, int a3)
{
  char v5; // r14
  bool v6; // bl
  PVOID v7; // rcx
  DWORD LastError; // eax
  __int64 v9; // r15
  CMachine *v10; // rbx
  const char *v11; // r9
  HANDLE v12; // rcx
  DWORD v13; // eax
  unsigned __int16 v14; // dx
  int IsCandidateUser; // eax
  PVOID v16; // rcx
  HANDLE phToken; // [rsp+30h] [rbp-79h] BYREF
  DWORD pCount; // [rsp+38h] [rbp-71h] BYREF
  int v20; // [rsp+3Ch] [rbp-6Dh] BYREF
  PVOID pMemory; // [rsp+40h] [rbp-69h] BYREF
  DWORD ReturnLength; // [rsp+48h] [rbp-61h] BYREF
  PVOID *p_pMemory; // [rsp+50h] [rbp-59h]
  PWTS_SESSION_INFOW ppSessionInfo; // [rsp+58h] [rbp-51h] BYREF
  char v25; // [rsp+60h] [rbp-49h]
  PSID Sid2; // [rsp+68h] [rbp-41h]
  PSID TokenInformation[12]; // [rsp+70h] [rbp-39h] BYREF

  pMemory = 0LL;
  pCount = 0;
  Sid2 = a1;
  if ( !IsWTSEnumerateSessionsWPresent() || !IsWTSEnumerateSessionsWPresent() )
  {
    if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
      && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x6Au, (__int64)&WPP_7169cfbd9664369997bf593dad83c208_Traceguids);
    }
    goto LABEL_57;
  }
  ppSessionInfo = 0LL;
  p_pMemory = &pMemory;
  v5 = 1;
  v25 = 1;
  v6 = !WTSEnumerateSessionsW(0LL, 0, 1u, &ppSessionInfo, &pCount);
  if ( v25 )
  {
    v7 = *p_pMemory;
    *p_pMemory = ppSessionInfo;
    if ( v7 )
      WTSFreeMemory(v7);
  }
  if ( v6 )
  {
    if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
      && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      LastError = GetLastError();
      WPP_SF_d(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0x6Bu,
        (__int64)&WPP_7169cfbd9664369997bf593dad83c208_Traceguids,
        LastError);
    }
    goto LABEL_57;
  }
  v9 = 0LL;
  if ( !pCount )
  {
LABEL_57:
    v5 = 0;
    goto LABEL_58;
  }
  v10 = WPP_GLOBAL_Control;
  while ( 1 )
  {
    phToken = 0LL;
    memset_0(TokenInformation, 0, 0x54uLL);
    ReturnLength = 0;
    if ( !*((_DWORD *)pMemory + 6 * v9) )
      goto LABEL_49;
    if ( a2 == *((_DWORD *)pMemory + 6 * v9) && (unsigned int)(a3 - 1) <= 1 )
    {
      if ( v10 == (CMachine *)&WPP_GLOBAL_Control || (*((_DWORD *)v10 + 7) & 0x1000) == 0 || *((_BYTE *)v10 + 25) < 5u )
        goto LABEL_49;
      v11 = "NeverHostedWebContent";
      if ( a3 != 1 )
        v11 = "HasHostedWebContent";
      WPP_SF_s(*((_QWORD *)v10 + 2), 0x6Cu, (__int64)&WPP_7169cfbd9664369997bf593dad83c208_Traceguids, v11);
LABEL_22:
      v12 = phToken;
      if ( (char *)phToken - 1 <= (char *)0xFFFFFFFFFFFFFFFDLL )
LABEL_47:
        CloseHandle(v12);
      v10 = WPP_GLOBAL_Control;
      goto LABEL_49;
    }
    if ( !WTSQueryUserToken(*((_DWORD *)pMemory + 6 * v9), &phToken) )
    {
      v10 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
        && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 5u )
      {
        v13 = GetLastError();
        WPP_SF_d(
          *((_QWORD *)WPP_GLOBAL_Control + 2),
          0x6Du,
          (__int64)&WPP_7169cfbd9664369997bf593dad83c208_Traceguids,
          v13);
LABEL_45:
        v10 = WPP_GLOBAL_Control;
        goto LABEL_46;
      }
      goto LABEL_46;
    }
    if ( !GetTokenInformation(phToken, TokenUser, TokenInformation, 0x54u, &ReturnLength) )
      goto LABEL_22;
    if ( RtlEqualSid(TokenInformation[0], Sid2) )
    {
      v10 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control == (CMachine *)&WPP_GLOBAL_Control
        || (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) == 0
        || *((_BYTE *)WPP_GLOBAL_Control + 25) < 5u )
      {
        goto LABEL_46;
      }
      v14 = 110;
LABEL_44:
      WPP_SF_(*((_QWORD *)v10 + 2), v14, (__int64)&WPP_7169cfbd9664369997bf593dad83c208_Traceguids);
      goto LABEL_45;
    }
    if ( !IsCamCleanupDisardedCandidateAccountsPresent() )
      break;
    v20 = 0;
    IsCandidateUser = CamIsCandidateUser(TokenInformation[0], &v20);
    if ( (IsCandidateUser & 0x1FFF0000) == 0x70000 )
      IsCandidateUser = (unsigned __int16)IsCandidateUser;
    if ( IsCandidateUser || !v20 )
      break;
    v10 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
      && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 5u )
    {
      v14 = 111;
      goto LABEL_44;
    }
LABEL_46:
    v12 = phToken;
    if ( (char *)phToken - 1 <= (char *)0xFFFFFFFFFFFFFFFDLL )
      goto LABEL_47;
LABEL_49:
    v9 = (unsigned int)(v9 + 1);
    if ( (unsigned int)v9 >= pCount )
      goto LABEL_57;
  }
  if ( (char *)phToken - 1 <= (char *)0xFFFFFFFFFFFFFFFDLL )
    CloseHandle(phToken);
LABEL_58:
  v16 = pMemory;
  pMemory = 0LL;
  if ( v16 )
    WTSFreeMemory(v16);
  return v5;
}
