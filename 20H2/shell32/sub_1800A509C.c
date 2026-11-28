/*
 * XREFs of sub_1800A509C @ 0x1800A509C
 * Callers:
 *     sub_1800021D0 @ 0x1800021D0 (sub_1800021D0.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

__int64 *sub_1800A509C()
{
  __int64 *result; // rax

  dword_1806D71EC = 1;
  qword_1806D71E0 = (__int64)&off_180599D68;
  if ( qword_1806D67F0 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)qword_1806D67F0 + 8LL))(qword_1806D67F0);
  qword_1806D7228 = 0LL;
  qword_1806D71E0 = (__int64)&off_180599D40;
  result = &qword_1806D71E0;
  byte_1806D7220 = 0;
  *(_OWORD *)&stru_1806D71F0.DebugInfo = 0LL;
  *(_OWORD *)&stru_1806D71F0.OwningThread = 0LL;
  *(_OWORD *)&stru_1806D71F0.SpinCount = 0LL;
  return result;
}
