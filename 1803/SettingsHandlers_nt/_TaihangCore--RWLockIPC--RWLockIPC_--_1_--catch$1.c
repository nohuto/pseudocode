/*
 * XREFs of _TaihangCore::RWLockIPC::RWLockIPC_::_1_::catch$1 @ 0x180077B05
 * Callers:
 *     <none>
 * Callees:
 *     _CxxThrowException_0 @ 0x180019276 (_CxxThrowException_0.c)
 *     ?CleanUp@RWLockIPC@TaihangCore@@IEAAXXZ @ 0x180077BF4 (-CleanUp@RWLockIPC@TaihangCore@@IEAAXXZ.c)
 */

void __fastcall __noreturn TaihangCore::RWLockIPC::RWLockIPC_::_1_::catch_1(__int64 a1, __int64 a2)
{
  TaihangCore::RWLockIPC::CleanUp(*(TaihangCore::RWLockIPC **)(a2 + 48));
  throw;
}
