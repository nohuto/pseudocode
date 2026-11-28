/*
 * XREFs of sub_18055B3A8 @ 0x18055B3A8
 * Callers:
 *     sub_18021D0BC @ 0x18021D0BC (sub_18021D0BC.c)
 * Callees:
 *     sub_18008B168 @ 0x18008B168 (sub_18008B168.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_18055B3A8(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        int a6,
        __int64 a7,
        __int64 a8)
{
  __int64 (__fastcall *v8)(__int64, __int64, __int64, __int64, __int64, int, __int64, __int64); // rax

  v8 = (__int64 (__fastcall *)(__int64, __int64, __int64, __int64, __int64, int, __int64, __int64))qword_1806D5BE0;
  if ( qword_1806D5BE0 == -1 )
  {
    sub_18008B168((FARPROC *)&qword_1806D5BE0, "TaskDialog");
    v8 = (__int64 (__fastcall *)(__int64, __int64, __int64, __int64, __int64, int, __int64, __int64))qword_1806D5BE0;
  }
  if ( v8 )
    return v8(a1, a2, a3, a4, a5, a6, a7, a8);
  else
    return 2147500037LL;
}
