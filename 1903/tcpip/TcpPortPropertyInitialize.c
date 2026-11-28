/*
 * XREFs of TcpPortPropertyInitialize @ 0x1C00CEC3C
 * Callers:
 *     TcpStartConfigModule @ 0x1C00CE930 (TcpStartConfigModule.c)
 * Callees:
 *     TcpPortPropertySetAllParameters @ 0x1C0135764 (TcpPortPropertySetAllParameters.c)
 */

__int64 TcpPortPropertyInitialize()
{
  KeInitializeSpinLock(&qword_1C020AD20);
  dword_1C020AD28 = 0;
  qword_1C020BB08 = (__int64)&qword_1C020BB00;
  qword_1C020BB00 = (__int64)&qword_1C020BB00;
  return (unsigned int)NsiAllocateAndGetTable(0LL, qword_1C020A708, 25LL);
}
