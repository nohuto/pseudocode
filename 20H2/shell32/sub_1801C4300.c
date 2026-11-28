/*
 * XREFs of sub_1801C4300 @ 0x1801C4300
 * Callers:
 *     sub_180064EB4 @ 0x180064EB4 (sub_180064EB4.c)
 * Callees:
 *     sub_1800CEB88 @ 0x1800CEB88 (sub_1800CEB88.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

FARPROC __fastcall sub_1801C4300(__int64 a1)
{
  FARPROC result; // rax
  HMODULE v3; // rax

  result = (FARPROC)qword_1806DA798;
  if ( qword_1806DA798 )
    return (FARPROC)((__int64 (__fastcall *)(__int64))result)(a1);
  v3 = sub_1800CEB88();
  result = GetProcAddress(v3, "RtlUnregisterFeatureConfigurationChangeNotification");
  qword_1806DA798 = (__int64)result;
  if ( result )
    return (FARPROC)((__int64 (__fastcall *)(__int64))result)(a1);
  return result;
}
