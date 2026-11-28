/*
 * XREFs of TcpPortPropertyInitialize @ 0x1C00D158C
 * Callers:
 *     TcpStartConfigModule @ 0x1C00D1280 (TcpStartConfigModule.c)
 * Callees:
 *     TcpPortPropertySetAllParameters @ 0x1C01350D4 (TcpPortPropertySetAllParameters.c)
 */

__int64 TcpPortPropertyInitialize()
{
  KeInitializeSpinLock(&SpinLock);
  dword_1C020AD50 = 0;
  qword_1C020BB48 = (__int64)&qword_1C020BB40;
  qword_1C020BB40 = (__int64)&qword_1C020BB40;
  return (unsigned int)NsiAllocateAndGetTable(0LL, qword_1C020A728, 25LL);
}
