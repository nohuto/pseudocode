/*
 * XREFs of TcpStartIsnModule @ 0x1C00FE430
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 TcpStartIsnModule()
{
  SystemPrng(&Md5Buffer, 64LL);
  KeInitializeSpinLock(&AfIsnLock);
  dword_1C01E9518 = 0;
  TcpStartedModules |= 0x200uLL;
  qword_1C01E9508 = (__int64)&AfIsnListHead;
  AfIsnListHead = (__int64)&AfIsnListHead;
  return 0LL;
}
