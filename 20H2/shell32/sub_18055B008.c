/*
 * XREFs of sub_18055B008 @ 0x18055B008
 * Callers:
 *     sub_180102B34 @ 0x180102B34 (sub_180102B34.c)
 *     sub_1804B6DE8 @ 0x1804B6DE8 (sub_1804B6DE8.c)
 * Callees:
 *     sub_18008B168 @ 0x18008B168 (sub_18008B168.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_18055B008(__int64 a1, __int64 a2, unsigned int a3, __int64 a4)
{
  __int64 (__fastcall *v4)(__int64, __int64, _QWORD, __int64); // rax

  v4 = (__int64 (__fastcall *)(__int64, __int64, _QWORD, __int64))qword_1806D5BE8;
  if ( qword_1806D5BE8 == -1 )
  {
    sub_18008B168((FARPROC *)&qword_1806D5BE8, "LoadIconMetric");
    v4 = (__int64 (__fastcall *)(__int64, __int64, _QWORD, __int64))qword_1806D5BE8;
  }
  if ( v4 )
    return v4(a1, a2, a3, a4);
  else
    return 2147500037LL;
}
