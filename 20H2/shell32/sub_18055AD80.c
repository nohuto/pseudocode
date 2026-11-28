/*
 * XREFs of sub_18055AD80 @ 0x18055AD80
 * Callers:
 *     sub_180267E98 @ 0x180267E98 (sub_180267E98.c)
 * Callees:
 *     sub_18008B168 @ 0x18008B168 (sub_18008B168.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_18055AD80(
        __int64 a1,
        unsigned int a2,
        __int64 a3,
        unsigned int a4,
        int a5,
        int a6,
        int a7,
        int a8,
        int a9,
        int a10)
{
  __int64 (__fastcall *v10)(__int64, _QWORD, __int64, _QWORD, int, int, int, int, int, int); // r10

  v10 = (__int64 (__fastcall *)(__int64, _QWORD, __int64, _QWORD, int, int, int, int, int, int))qword_1806D5C30;
  if ( qword_1806D5C30 == -1 )
  {
    sub_18008B168((FARPROC *)&qword_1806D5C30, "ImageList_DrawEx");
    v10 = (__int64 (__fastcall *)(__int64, _QWORD, __int64, _QWORD, int, int, int, int, int, int))qword_1806D5C30;
  }
  if ( v10 )
    return v10(a1, a2, a3, a4, a5, a6, a7, a8, a9, a10);
  else
    return 0LL;
}
