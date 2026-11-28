/*
 * XREFs of ?IsCandidateUserSessionEnabled@CandidateAccountManagerPolicy@@SAHXZ @ 0x140003144
 * Callers:
 *     ?WLGeneric_Unlocking_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x140001F30 (-WLGeneric_Unlocking_Execute@@YAKPEAU_StateMachineCallContext@@@Z.c)
 *     ?IsSequentialLogonEnforced@CandidateAccountManagerPolicy@@SAHXZ @ 0x140004BF4 (-IsSequentialLogonEnforced@CandidateAccountManagerPolicy@@SAHXZ.c)
 * Callees:
 *     ?IsWebDialogAllowed@CandidateAccountManagerPolicy@@SAHXZ @ 0x140016818 (-IsWebDialogAllowed@CandidateAccountManagerPolicy@@SAHXZ.c)
 *     ?IsAutoAadConnectEnabled@CandidateAccountManagerPolicy@@SAHXZ @ 0x140016860 (-IsAutoAadConnectEnabled@CandidateAccountManagerPolicy@@SAHXZ.c)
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
