/*
 * XREFs of ?IsWebDialogAllowed@CandidateAccountManagerPolicy@@SAHXZ @ 0x140017608
 * Callers:
 *     ?WLGeneric_LockScreen_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x140001F70 (-WLGeneric_LockScreen_Execute@@YAKPEAU_StateMachineCallContext@@@Z.c)
 *     ?WLGeneric_Request_Unlock_Credz_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x140003CC0 (-WLGeneric_Request_Unlock_Credz_Execute@@YAKPEAU_StateMachineCallContext@@@Z.c)
 *     ?IsCandidateUserSessionEnabled@CandidateAccountManagerPolicy@@SAHXZ @ 0x140005634 (-IsCandidateUserSessionEnabled@CandidateAccountManagerPolicy@@SAHXZ.c)
 *     ?WLGeneric_Welcome_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x1400243A0 (-WLGeneric_Welcome_Execute@@YAKPEAU_StateMachineCallContext@@@Z.c)
 *     ?WLGeneric_DelayLock_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x140063710 (-WLGeneric_DelayLock_Execute@@YAKPEAU_StateMachineCallContext@@@Z.c)
 * Callees:
 *     IsCloudDomainJoined @ 0x140019010 (IsCloudDomainJoined.c)
 *     IsPolicyManager_GetPolicyPresent @ 0x140037140 (IsPolicyManager_GetPolicyPresent.c)
 *     ??$PolicyEnabled@AEAY09$$CBG@CandidateAccountManagerPolicyTraceProvider@@SAXAEAY09$$CBG@Z @ 0x14008512C (--$PolicyEnabled@AEAY09$$CBG@CandidateAccountManagerPolicyTraceProvider@@SAXAEAY09$$CBG@Z.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CandidateAccountManagerPolicy::IsWebDialogAllowed(__int64 a1)
{
  unsigned int v2; // edi
  __int64 v3; // [rsp+40h] [rbp+8h] BYREF
  int v4; // [rsp+48h] [rbp+10h] BYREF
  int v5; // [rsp+4Ch] [rbp+14h]

  if ( !(unsigned __int8)IsPolicyManager_GetPolicyPresent(a1) || !(unsigned __int8)IsCloudDomainJoined() )
    return 0LL;
  v2 = 1;
  v4 = 1;
  v5 = 2;
  v3 = 0LL;
  if ( (int)PolicyManager_GetPolicy(L"Authentication", L"EnableWebSignIn", &v4, &v3) >= 0 && *(_DWORD *)(v3 + 16) == 1 )
    CandidateAccountManagerPolicyTraceProvider::PolicyEnabled<unsigned short const (&)[10]>();
  else
    v2 = 0;
  if ( v3 )
    PolicyManager_FreeGetPolicyData(v3);
  return v2;
}
