/*
 * XREFs of _anonymous_namespace_::FodProgressHandler::Terminate @ 0x1800EA9C0
 * Callers:
 *     sub_1800A1CA0 @ 0x1800A1CA0 (sub_1800A1CA0.c)
 * Callees:
 *     _anonymous_namespace_::FodProgressHandler::OnTaskComplete @ 0x1800EA63C (_anonymous_namespace_--FodProgressHandler--OnTaskComplete.c)
 */

__int64 __fastcall anonymous_namespace_::FodProgressHandler::Terminate(__int64 a1, void *a2)
{
  LOBYTE(a2) = 1;
  anonymous_namespace_::FodProgressHandler::OnTaskComplete(a1 - 8, a2);
  return 0LL;
}
