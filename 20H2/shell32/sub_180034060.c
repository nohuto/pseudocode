/*
 * XREFs of sub_180034060 @ 0x180034060
 * Callers:
 *     sub_1800340E4 @ 0x1800340E4 (sub_1800340E4.c)
 *     sub_18026DD84 @ 0x18026DD84 (sub_18026DD84.c)
 *     sub_180299090 @ 0x180299090 (sub_180299090.c)
 *     sub_18029B0F8 @ 0x18029B0F8 (sub_18029B0F8.c)
 * Callees:
 *     sub_18008B168 @ 0x18008B168 (sub_18008B168.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_180034060(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  __int64 (__fastcall *v4)(__int64, __int64, __int64, __int64); // rax

  v4 = (__int64 (__fastcall *)(__int64, __int64, __int64, __int64))qword_1806D5A28;
  if ( qword_1806D5A28 == -1 )
  {
    sub_18008B168(&qword_1806D5A28, "ImageList_CoCreateInstance");
    v4 = (__int64 (__fastcall *)(__int64, __int64, __int64, __int64))qword_1806D5A28;
  }
  if ( v4 )
    return v4(a1, a2, a3, a4);
  else
    return 2147500037LL;
}
