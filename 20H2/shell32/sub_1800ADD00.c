/*
 * XREFs of sub_1800ADD00 @ 0x1800ADD00
 * Callers:
 *     <none>
 * Callees:
 *     sub_18008B168 @ 0x18008B168 (sub_18008B168.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_180547C20 @ 0x180547C20 (sub_180547C20.c)
 *     sub_180549480 @ 0x180549480 (sub_180549480.c)
 */

__int64 __fastcall sub_1800ADD00(__int64 a1, __int64 a2, unsigned int a3, __int64 a4, __int64 a5)
{
  __int64 v8; // rbx
  __int64 (__fastcall *v9)(__int64, _QWORD, __int64, __int64); // rax

  if ( a3 == 61 )
    return sub_180547C20(a1 - 272);
  v8 = 0LL;
  if ( a3 == 275 && sub_180549480(a1 - 272, a4) )
    return 1LL;
  v9 = qword_1806D5A30;
  if ( qword_1806D5A30 == (__int64 (__fastcall *)(_QWORD, _QWORD, _QWORD, _QWORD))-1LL )
  {
    sub_18008B168((FARPROC *)&qword_1806D5A30, (const CHAR *)0x19D);
    v9 = qword_1806D5A30;
  }
  if ( v9 )
    return v9(a2, a3, a4, a5);
  return v8;
}
