/*
 * XREFs of sub_18055B08C @ 0x18055B08C
 * Callers:
 *     sub_1802F0924 @ 0x1802F0924 (sub_1802F0924.c)
 * Callees:
 *     sub_18008B168 @ 0x18008B168 (sub_18008B168.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_18055B08C(__int64 a1, unsigned int a2, __int64 a3, __int64 a4, __int64 a5, __int64 a6)
{
  __int64 (__fastcall *v6)(__int64, _QWORD, __int64, __int64, __int64, __int64); // rax

  v6 = (__int64 (__fastcall *)(__int64, _QWORD, __int64, __int64, __int64, __int64))qword_1806D5B90;
  if ( qword_1806D5B90 == -1 )
  {
    sub_18008B168((FARPROC *)&qword_1806D5B90, (const CHAR *)0x18B);
    v6 = (__int64 (__fastcall *)(__int64, _QWORD, __int64, __int64, __int64, __int64))qword_1806D5B90;
  }
  if ( v6 )
    return v6(a1, a2, a3, a4, a5, a6);
  else
    return 2147500037LL;
}
