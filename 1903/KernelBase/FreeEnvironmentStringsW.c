/*
 * XREFs of FreeEnvironmentStringsW @ 0x18006F390
 * Callers:
 *     _lambda_5921d625efd3ca33b512380b05209ccb_::operator() @ 0x18008F6C0 (_lambda_5921d625efd3ca33b512380b05209ccb_--operator().c)
 *     ?OpenSystemAppDataRoamingSubkey@StateSpace@@QEAAJKPEAPEAUHKEY__@@@Z @ 0x18008FA20 (-OpenSystemAppDataRoamingSubkey@StateSpace@@QEAAJKPEAPEAUHKEY__@@@Z.c)
 *     _lambda_005b23434ecc78b7a1babe0b05a4cb8f_::operator() @ 0x18008FC60 (_lambda_005b23434ecc78b7a1babe0b05a4cb8f_--operator().c)
 *     ?WriteSetting@StateContainer@@QEAAJPEBGW4tag_STATE_VALUE_TYPE@@PEAEIPEBU_FILETIME@@@Z @ 0x18008FE10 (-WriteSetting@StateContainer@@QEAAJPEBGW4tag_STATE_VALUE_TYPE@@PEAEIPEBU_FILETIME@@@Z.c)
 * Callees:
 *     <none>
 */

BOOL __stdcall FreeEnvironmentStringsW(LPWCH penv)
{
  BOOL result; // eax

  LOBYTE(result) = RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, penv);
  return result;
}
