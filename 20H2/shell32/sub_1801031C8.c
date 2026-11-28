/*
 * XREFs of sub_1801031C8 @ 0x1801031C8
 * Callers:
 *     sub_180102B34 @ 0x180102B34 (sub_180102B34.c)
 *     sub_180103040 @ 0x180103040 (sub_180103040.c)
 *     sub_180103190 @ 0x180103190 (sub_180103190.c)
 *     sub_180286690 @ 0x180286690 (sub_180286690.c)
 *     sub_1803C5AB0 @ 0x1803C5AB0 (sub_1803C5AB0.c)
 * Callees:
 *     sub_18008B168 @ 0x18008B168 (sub_18008B168.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_1801031C8(__int64 a1, unsigned int a2, __int64 a3, unsigned int a4)
{
  __int64 (__fastcall *v4)(__int64, _QWORD, __int64, _QWORD); // rax

  v4 = (__int64 (__fastcall *)(__int64, _QWORD, __int64, _QWORD))qword_1806D5AA8;
  if ( qword_1806D5AA8 == -1 )
  {
    sub_18008B168((FARPROC *)&qword_1806D5AA8, (const CHAR *)0x193);
    v4 = (__int64 (__fastcall *)(__int64, _QWORD, __int64, _QWORD))qword_1806D5AA8;
  }
  if ( v4 )
    return v4(a1, a2, a3, a4);
  else
    return 0xFFFFFFFFLL;
}
