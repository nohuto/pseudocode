/*
 * XREFs of _anonymous_namespace_::FodProgressHandler::Terminate @ 0x1800C38A0
 * Callers:
 *     sub_18007E5B0 @ 0x18007E5B0 (sub_18007E5B0.c)
 * Callees:
 *     _anonymous_namespace_::FodProgressHandler::OnTaskComplete @ 0x1800C34E0 (_anonymous_namespace_--FodProgressHandler--OnTaskComplete.c)
 */

__int64 __fastcall anonymous_namespace_::FodProgressHandler::Terminate(__int64 a1, void *a2)
{
  LOBYTE(a2) = 1;
  anonymous_namespace_::FodProgressHandler::OnTaskComplete(a1 - 8, a2);
  return 0LL;
}
