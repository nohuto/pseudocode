/*
 * XREFs of _anonymous_namespace_::FodProgressHandler::Terminate @ 0x1800EB390
 * Callers:
 *     sub_1800A22E0 @ 0x1800A22E0 (sub_1800A22E0.c)
 * Callees:
 *     _anonymous_namespace_::FodProgressHandler::OnTaskComplete @ 0x1800EAFF4 (_anonymous_namespace_--FodProgressHandler--OnTaskComplete.c)
 */

__int64 __fastcall anonymous_namespace_::FodProgressHandler::Terminate(__int64 a1, void *a2)
{
  LOBYTE(a2) = 1;
  anonymous_namespace_::FodProgressHandler::OnTaskComplete(a1 - 8, a2);
  return 0LL;
}
