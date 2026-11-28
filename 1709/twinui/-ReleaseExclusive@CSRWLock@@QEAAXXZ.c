/*
 * XREFs of ?ReleaseExclusive@CSRWLock@@QEAAXXZ @ 0x1801603A8
 * Callers:
 *     ?UnsubscribeFromServices@CBamThrottleSettings@@UEAAJPEAUIServiceProvider@@@Z @ 0x1801CB3B0 (-UnsubscribeFromServices@CBamThrottleSettings@@UEAAJPEAUIServiceProvider@@@Z.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
void __stdcall CSRWLock::ReleaseExclusive(PSRWLOCK SRWLock)
{
  ReleaseSRWLockExclusive(SRWLock);
}
