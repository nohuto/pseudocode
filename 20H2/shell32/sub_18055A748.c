/*
 * XREFs of sub_18055A748 @ 0x18055A748
 * Callers:
 *     sub_18026B33C @ 0x18026B33C (sub_18026B33C.c)
 *     sub_180286690 @ 0x180286690 (sub_180286690.c)
 *     sub_1803C5A20 @ 0x1803C5A20 (sub_1803C5A20.c)
 * Callees:
 *     sub_18008B168 @ 0x18008B168 (sub_18008B168.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_18055A748(__int64 a1, __int64 a2)
{
  __int64 (__fastcall *v2)(__int64, __int64); // rax

  v2 = (__int64 (__fastcall *)(__int64, __int64))qword_1806D5BB8;
  if ( qword_1806D5BB8 == -1 )
  {
    sub_18008B168((FARPROC *)&qword_1806D5BB8, (const CHAR *)0x191);
    v2 = (__int64 (__fastcall *)(__int64, __int64))qword_1806D5BB8;
  }
  if ( v2 )
    return v2(a1, a2);
  else
    return 0xFFFFFFFFLL;
}
