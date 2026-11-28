/*
 * XREFs of ??_GStateContainer@@QEAAPEAXI@Z @ 0x1800DF9D4
 * Callers:
 *     _lambda_39df65cff7c40be360d846647e1f4ba3_::operator() @ 0x1800178B4 (_lambda_39df65cff7c40be360d846647e1f4ba3_--operator().c)
 *     _lambda_39acdfc517c10ebdd75df4759bd914c3_::operator() @ 0x18003BD6C (_lambda_39acdfc517c10ebdd75df4759bd914c3_--operator().c)
 *     ?DuplicateObject@StateContainer@@QEAAJPEAPEAV1@@Z @ 0x18005009C (-DuplicateObject@StateContainer@@QEAAJPEAPEAV1@@Z.c)
 * Callees:
 *     RegCloseKey @ 0x1800300C0 (RegCloseKey.c)
 */

HKEY *__fastcall StateContainer::`scalar deleting destructor'(HKEY *P)
{
  HKEY v2; // rcx

  v2 = *P;
  if ( v2 )
    RegCloseKey(v2);
  RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, P);
  return P;
}
