/*
 * XREFs of ?ForceLogoffOtherUsers@@YAXQEAXKW4CandidateUserPhase@@PEAH@Z @ 0x140082ED4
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
 *     WPP_SF_dD @ 0x140086840 (WPP_SF_dD_ea_140086840.c)
 *     WmsgpConnect @ 0x140092FC8 (WmsgpConnect.c)
 *     WmsgpDisconnect @ 0x140093100 (WmsgpDisconnect.c)
 *     WmsgpPostMessage @ 0x1400932A4 (WmsgpPostMessage.c)
 */

void __fastcall ForceLogoffOtherUsers(void *a1, int a2, int a3, _DWORD *a4)
{
  _DWORD *v4; // r14
  bool v5; // bl
  PVOID v6; // rcx
  DWORD LastError; // eax
  unsigned int v8; // r13d
  CMachine *v9; // rbx
  const char *v10; // r9
  HANDLE v11; // rcx
  DWORD v12; // eax
  unsigned __int16 v13; // dx
  int IsCandidateUser; // eax
  int v15; // r9d
  __int64 v16; // rdx
  __int64 v17; // r8
  int v18; // r14d
  PVOID v19; // rcx
  HANDLE phToken; // [rsp+30h] [rbp-99h] BYREF
  DWORD pCount; // [rsp+38h] [rbp-91h] BYREF
  PVOID pMemory; // [rsp+40h] [rbp-89h] BYREF
  RPC_BINDING_HANDLE Binding; // [rsp+48h] [rbp-81h] BYREF
  int v24; // [rsp+50h] [rbp-79h]
  _DWORD *v25; // [rsp+58h] [rbp-71h]
  int v26; // [rsp+60h] [rbp-69h]
  DWORD ReturnLength; // [rsp+64h] [rbp-65h] BYREF
  PVOID *p_pMemory; // [rsp+68h] [rbp-61h]
  PWTS_SESSION_INFOW ppSessionInfo; // [rsp+70h] [rbp-59h] BYREF
  char v30; // [rsp+78h] [rbp-51h]
  PSID Sid2; // [rsp+80h] [rbp-49h]
  PSID TokenInformation[12]; // [rsp+90h] [rbp-39h] BYREF

  v25 = a4;
  pMemory = 0LL;
  v4 = a4;
  pCount = 0;
  v26 = a3;
  v24 = a2;
  Sid2 = a1;
  if ( IsWTSEnumerateSessionsWPresent() && IsWTSEnumerateSessionsWPresent() )
  {
    ppSessionInfo = 0LL;
    p_pMemory = &pMemory;
    v30 = 1;
    v5 = !WTSEnumerateSessionsW(0LL, 0, 1u, &ppSessionInfo, &pCount);
    if ( v30 )
    {
      v6 = *p_pMemory;
      *p_pMemory = ppSessionInfo;
      if ( v6 )
        WTSFreeMemory(v6);
    }
    if ( v5 )
    {
      if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
        && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
      {
        LastError = GetLastError();
        WPP_SF_d(
          *((_QWORD *)WPP_GLOBAL_Control + 2),
          0x71u,
          (__int64)&WPP_7169cfbd9664369997bf593dad83c208_Traceguids,
          LastError);
      }
      goto LABEL_74;
    }
    v8 = 0;
    if ( !pCount )
      goto LABEL_74;
    v9 = WPP_GLOBAL_Control;
    while ( 1 )
    {
      phToken = 0LL;
      memset_0(TokenInformation, 0, 0x54uLL);
      ReturnLength = 0;
      if ( !*((_DWORD *)pMemory + 6 * v8) )
        goto LABEL_68;
      if ( v24 == *((_DWORD *)pMemory + 6 * v8) && (unsigned int)(v26 - 1) <= 1 )
      {
        if ( v9 == (CMachine *)&WPP_GLOBAL_Control || (*((_DWORD *)v9 + 7) & 0x1000) == 0 || *((_BYTE *)v9 + 25) < 5u )
          goto LABEL_68;
        v10 = "NeverHostedWebContent";
        if ( v26 != 1 )
          v10 = "HasHostedWebContent";
        WPP_SF_s(*((_QWORD *)v9 + 2), 0x72u, (__int64)&WPP_7169cfbd9664369997bf593dad83c208_Traceguids, v10);
LABEL_22:
        v11 = phToken;
        if ( (char *)phToken - 1 <= (char *)0xFFFFFFFFFFFFFFFDLL )
LABEL_66:
          CloseHandle(v11);
        v9 = WPP_GLOBAL_Control;
        goto LABEL_68;
      }
      if ( WTSQueryUserToken(*((_DWORD *)pMemory + 6 * v8), &phToken) )
      {
        if ( !GetTokenInformation(phToken, TokenUser, TokenInformation, 0x54u, &ReturnLength) )
          goto LABEL_22;
        if ( RtlEqualSid(TokenInformation[0], Sid2) )
        {
          v9 = WPP_GLOBAL_Control;
          if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
            && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
            && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 5u )
          {
            v13 = 116;
            goto LABEL_51;
          }
        }
        else
        {
          if ( !IsCamCleanupDisardedCandidateAccountsPresent() )
            goto LABEL_44;
          LODWORD(Binding) = 0;
          IsCandidateUser = CamIsCandidateUser(TokenInformation[0], &Binding);
          if ( (IsCandidateUser & 0x1FFF0000) == 0x70000 )
            IsCandidateUser = (unsigned __int16)IsCandidateUser;
          if ( !IsCandidateUser && (_DWORD)Binding )
          {
            v9 = WPP_GLOBAL_Control;
            if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
              && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
              && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 5u )
            {
              v13 = 117;
              goto LABEL_51;
            }
          }
          else
          {
LABEL_44:
            v15 = *((_DWORD *)pMemory + 6 * v8);
            if ( v15 != v24 )
            {
              if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
                && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
                && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 5u )
              {
                WPP_SF_d(
                  *((_QWORD *)WPP_GLOBAL_Control + 2),
                  0x77u,
                  (__int64)&WPP_7169cfbd9664369997bf593dad83c208_Traceguids,
                  v15);
              }
              Binding = 0LL;
              v18 = WmsgpConnect(*((unsigned int *)pMemory + 6 * v8), &Binding);
              if ( v18 || (v18 = WmsgpPostMessage(Binding), WmsgpDisconnect(&Binding), v18) )
              {
                v9 = WPP_GLOBAL_Control;
                if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
                  && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
                  && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
                {
                  WPP_SF_dD(*((_QWORD *)WPP_GLOBAL_Control + 2), v16, v17, *((unsigned int *)pMemory + 6 * v8), v18);
                  goto LABEL_63;
                }
              }
              else
              {
LABEL_63:
                v9 = WPP_GLOBAL_Control;
              }
              v4 = v25;
              goto LABEL_65;
            }
            if ( v4 )
              *v4 = 1;
            v9 = WPP_GLOBAL_Control;
            if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
              && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
              && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 5u )
            {
              v13 = 118;
LABEL_51:
              WPP_SF_(*((_QWORD *)v9 + 2), v13, (__int64)&WPP_7169cfbd9664369997bf593dad83c208_Traceguids);
LABEL_52:
              v9 = WPP_GLOBAL_Control;
            }
          }
        }
      }
      else
      {
        v9 = WPP_GLOBAL_Control;
        if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
          && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
          && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 5u )
        {
          v12 = GetLastError();
          WPP_SF_d(
            *((_QWORD *)WPP_GLOBAL_Control + 2),
            0x73u,
            (__int64)&WPP_7169cfbd9664369997bf593dad83c208_Traceguids,
            v12);
          goto LABEL_52;
        }
      }
LABEL_65:
      v11 = phToken;
      if ( (char *)phToken - 1 <= (char *)0xFFFFFFFFFFFFFFFDLL )
        goto LABEL_66;
LABEL_68:
      if ( ++v8 >= pCount )
        goto LABEL_74;
    }
  }
  if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
    && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
  {
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x70u, (__int64)&WPP_7169cfbd9664369997bf593dad83c208_Traceguids);
  }
LABEL_74:
  v19 = pMemory;
  pMemory = 0LL;
  if ( v19 )
    WTSFreeMemory(v19);
}
