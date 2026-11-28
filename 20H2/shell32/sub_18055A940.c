/*
 * XREFs of sub_18055A940 @ 0x18055A940
 * Callers:
 *     sub_1800A15C0 @ 0x1800A15C0 (sub_1800A15C0.c)
 * Callees:
 *     sub_18008B168 @ 0x18008B168 (sub_18008B168.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_18055A940(__int64 a1, unsigned int a2, unsigned int a3, __int64 a4)
{
  __int64 (__fastcall *v4)(__int64, _QWORD, _QWORD, __int64); // rax

  v4 = (__int64 (__fastcall *)(__int64, _QWORD, _QWORD, __int64))qword_1806D5B98;
  if ( qword_1806D5B98 == -1 )
  {
    sub_18008B168((FARPROC *)&qword_1806D5B98, (const CHAR *)0x189);
    v4 = (__int64 (__fastcall *)(__int64, _QWORD, _QWORD, __int64))qword_1806D5B98;
  }
  if ( v4 )
    return v4(a1, a2, a3, a4);
  else
    return 2147500037LL;
}
