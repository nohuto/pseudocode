/*
 * XREFs of sub_18055A9C0 @ 0x18055A9C0
 * Callers:
 *     sub_180285778 @ 0x180285778 (sub_180285778.c)
 *     sub_180286690 @ 0x180286690 (sub_180286690.c)
 *     sub_1803C5A60 @ 0x1803C5A60 (sub_1803C5A60.c)
 * Callees:
 *     sub_18008B168 @ 0x18008B168 (sub_18008B168.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_18055A9C0(__int64 a1, unsigned int a2)
{
  __int64 (__fastcall *v2)(__int64, _QWORD); // rax

  v2 = (__int64 (__fastcall *)(__int64, _QWORD))qword_1806D5BC0;
  if ( qword_1806D5BC0 == -1 )
  {
    sub_18008B168((FARPROC *)&qword_1806D5BC0, (const CHAR *)0x9C);
    v2 = (__int64 (__fastcall *)(__int64, _QWORD))qword_1806D5BC0;
  }
  if ( v2 )
    return v2(a1, a2);
  else
    return 0xFFFFFFFFLL;
}
