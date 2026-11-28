/*
 * XREFs of _BeginSearch_::_1_::catch$6 @ 0x180252297
 * Callers:
 *     <none>
 * Callees:
 *     _CxxThrowException_0 @ 0x180019276 (_CxxThrowException_0.c)
 */

void __fastcall __noreturn BeginSearch_::_1_::catch_6(__int64 a1, __int64 a2)
{
  *(_DWORD *)(a2 + 52) = **(_DWORD **)(a2 + 96);
  throw (long *)(a2 + 52);
}
