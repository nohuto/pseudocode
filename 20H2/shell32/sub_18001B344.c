/*
 * XREFs of sub_18001B344 @ 0x18001B344
 * Callers:
 *     sub_18001B0F8 @ 0x18001B0F8 (sub_18001B0F8.c)
 *     sub_18021185C @ 0x18021185C (sub_18021185C.c)
 * Callees:
 *     sub_18008B168 @ 0x18008B168 (sub_18008B168.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_18001B344(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 (__fastcall *v3)(__int64, __int64, __int64); // rax

  v3 = (__int64 (__fastcall *)(__int64, __int64, __int64))qword_1806D5A48;
  if ( qword_1806D5A48 == -1 )
  {
    sub_18008B168(&qword_1806D5A48, "HIMAGELIST_QueryInterface");
    v3 = (__int64 (__fastcall *)(__int64, __int64, __int64))qword_1806D5A48;
  }
  if ( v3 )
    return v3(a1, a2, a3);
  else
    return 2147500037LL;
}
