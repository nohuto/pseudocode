/*
 * XREFs of ?IsCandidateUserSessionEnabled@CandidateAccountManagerPolicy@@SAHXZ @ 0x140005634
 * Callers:
 *     ?IsSequentialLogonEnforced@CandidateAccountManagerPolicy@@SAHXZ @ 0x140002E24 (-IsSequentialLogonEnforced@CandidateAccountManagerPolicy@@SAHXZ.c)
 *     ?WLGeneric_Unlocking_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x140004420 (-WLGeneric_Unlocking_Execute@@YAKPEAU_StateMachineCallContext@@@Z.c)
 * Callees:
 *     ?IsWebDialogAllowed@CandidateAccountManagerPolicy@@SAHXZ @ 0x140017608 (-IsWebDialogAllowed@CandidateAccountManagerPolicy@@SAHXZ.c)
 *     ?IsAutoAadConnectEnabled@CandidateAccountManagerPolicy@@SAHXZ @ 0x140017650 (-IsAutoAadConnectEnabled@CandidateAccountManagerPolicy@@SAHXZ.c)
 */

__int64 CandidateAccountManagerPolicy::IsCandidateUserSessionEnabled(void)
{
  unsigned int v0; // ebx

  v0 = 0;
  if ( (unsigned int)CandidateAccountManagerPolicy::IsWebDialogAllowed()
    || (unsigned int)CandidateAccountManagerPolicy::IsAutoAadConnectEnabled() )
  {
    return 1;
  }
  return v0;
}
