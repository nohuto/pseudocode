/*
 * XREFs of ?IsAutoAadConnectEnabled@CandidateAccountManagerPolicy@@SAHXZ @ 0x140016860
 * Callers:
 *     ?WLGeneric_Request_Unlock_Credz_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x1400017D0 (-WLGeneric_Request_Unlock_Credz_Execute@@YAKPEAU_StateMachineCallContext@@@Z.c)
 *     ?IsCandidateUserSessionEnabled@CandidateAccountManagerPolicy@@SAHXZ @ 0x140003144 (-IsCandidateUserSessionEnabled@CandidateAccountManagerPolicy@@SAHXZ.c)
 *     ?WLGeneric_LockScreen_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x140003E70 (-WLGeneric_LockScreen_Execute@@YAKPEAU_StateMachineCallContext@@@Z.c)
 *     ?WLGeneric_Authenticating_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x14000AC20 (-WLGeneric_Authenticating_Execute@@YAKPEAU_StateMachineCallContext@@@Z.c)
 *     ?WLGeneric_Welcome_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x1400235B0 (-WLGeneric_Welcome_Execute@@YAKPEAU_StateMachineCallContext@@@Z.c)
 *     ?AttemptAADConnect@@YAHPEAU_WLSM_GLOBAL_CONTEXT@@PEAX_NU_LUID@@1@Z @ 0x14006A574 (-AttemptAADConnect@@YAHPEAU_WLSM_GLOBAL_CONTEXT@@PEAX_NU_LUID@@1@Z.c)
 *     ?WLGeneric_DelayLock_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x14006BEF0 (-WLGeneric_DelayLock_Execute@@YAKPEAU_StateMachineCallContext@@@Z.c)
 * Callees:
 *     IsCloudDomainJoined @ 0x140018220 (IsCloudDomainJoined.c)
 *     IsPolicyManager_GetPolicyPresent @ 0x14004B7C0 (IsPolicyManager_GetPolicyPresent.c)
 *     ??$PolicyEnabled@AEAY0P@$$CBG@CandidateAccountManagerPolicyTraceProvider@@SAXAEAY0P@$$CBG@Z @ 0x14008DA3C (--$PolicyEnabled@AEAY0P@$$CBG@CandidateAccountManagerPolicyTraceProvider@@SAXAEAY0P@$$CBG@Z.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CandidateAccountManagerPolicy::IsAutoAadConnectEnabled(__int64 a1)
{
  __int64 v1; // rcx
  unsigned int v3; // edi
  __int64 v4; // rcx
  __int64 v5; // [rsp+40h] [rbp+8h] BYREF
  int v6; // [rsp+48h] [rbp+10h] BYREF
  int v7; // [rsp+4Ch] [rbp+14h]

  if ( !(unsigned __int8)IsPolicyManager_GetPolicyPresent(a1) || !(unsigned __int8)IsCloudDomainJoined(v1) )
    return 0LL;
  v3 = 1;
  v6 = 1;
  v7 = 2;
  v5 = 0LL;
  if ( (int)PolicyManager_GetPolicy(L"Authentication", L"EnableFastFirstSignIn", &v6, &v5) >= 0
    && *(_DWORD *)(v5 + 16) == 1 )
  {
    CandidateAccountManagerPolicyTraceProvider::PolicyEnabled<unsigned short const (&)[15]>(v4);
  }
  else
  {
    v3 = 0;
  }
  if ( v5 )
    PolicyManager_FreeGetPolicyData(v5);
  return v3;
}
