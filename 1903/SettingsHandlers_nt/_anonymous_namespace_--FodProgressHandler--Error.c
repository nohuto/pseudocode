/*
 * XREFs of _anonymous_namespace_::FodProgressHandler::Error @ 0x1800EA4B0
 * Callers:
 *     sub_1800A1BE0 @ 0x1800A1BE0 (sub_1800A1BE0.c)
 * Callees:
 *     _anonymous_namespace_::FodProgressHandler::OnTaskComplete @ 0x1800EA63C (_anonymous_namespace_--FodProgressHandler--OnTaskComplete.c)
 */

__int64 __fastcall anonymous_namespace_::FodProgressHandler::Error(__int64 a1, int a2, __int64 a3, _DWORD *a4)
{
  *a4 = 1;
  if ( a2 < 0 )
  {
    *a4 = 3;
    anonymous_namespace_::FodProgressHandler::OnTaskComplete(a1 - 8, 0LL);
  }
  return 0LL;
}
