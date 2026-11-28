/*
 * XREFs of sub_18055ABA8 @ 0x18055ABA8
 * Callers:
 *     sub_180285778 @ 0x180285778 (sub_180285778.c)
 * Callees:
 *     sub_18008B168 @ 0x18008B168 (sub_18008B168.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_18055ABA8(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 (__fastcall *v3)(__int64, __int64, __int64); // rax

  v3 = (__int64 (__fastcall *)(__int64, __int64, __int64))qword_1806D5BC8;
  if ( qword_1806D5BC8 == -1 )
  {
    sub_18008B168((FARPROC *)&qword_1806D5BC8, (const CHAR *)0x192);
    v3 = (__int64 (__fastcall *)(__int64, __int64, __int64))qword_1806D5BC8;
  }
  if ( v3 )
    return v3(a1, a2, a3);
  else
    return 0xFFFFFFFFLL;
}
