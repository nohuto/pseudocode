/*
 * XREFs of TcpStartIsnModule @ 0x1C00D5C40
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 TcpStartIsnModule()
{
  SystemPrng(&Md5Buffer, 64LL);
  KeInitializeSpinLock(&AfIsnLock);
  dword_1C020A258 = 0;
  TcpStartedModules |= 0x200uLL;
  qword_1C020A248 = (__int64)&AfIsnListHead;
  AfIsnListHead = (__int64)&AfIsnListHead;
  return 0LL;
}
