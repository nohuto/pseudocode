/*
 * XREFs of sub_18055B178 @ 0x18055B178
 * Callers:
 *     sub_1801D7380 @ 0x1801D7380 (sub_1801D7380.c)
 *     SHOpenPropSheetW @ 0x1802B88B0 (SHOpenPropSheetW.c)
 *     sub_180322F40 @ 0x180322F40 (sub_180322F40.c)
 *     sub_1804B7D34 @ 0x1804B7D34 (sub_1804B7D34.c)
 * Callees:
 *     sub_18008B168 @ 0x18008B168 (sub_18008B168.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_18055B178(__int64 a1)
{
  __int64 v1; // rax
  __int64 v2; // rbx
  ULONG_PTR Cookie; // [rsp+38h] [rbp+10h] BYREF

  v1 = qword_1806D5BA8;
  v2 = 0LL;
  if ( qword_1806D5BA8 == -1 )
  {
    sub_18008B168((FARPROC *)&qword_1806D5BA8, "PropertySheetW");
    v1 = qword_1806D5BA8;
  }
  if ( v1 )
  {
    Cookie = 0LL;
    ActivateActCtx(0LL, &Cookie);
    v2 = ((__int64 (__fastcall *)(__int64))qword_1806D5BA8)(a1);
    DeactivateActCtx(0, Cookie);
  }
  return v2;
}
