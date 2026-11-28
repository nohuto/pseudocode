/*
 * XREFs of TcpStartIsnModule @ 0x1C00D32F0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 TcpStartIsnModule()
{
  SystemPrng(&Md5Buffer, 64LL);
  KeInitializeSpinLock(&AfIsnLock);
  dword_1C020A238 = 0;
  TcpStartedModules |= 0x200uLL;
  qword_1C020A228 = (__int64)&AfIsnListHead;
  AfIsnListHead = (__int64)&AfIsnListHead;
  return 0LL;
}
