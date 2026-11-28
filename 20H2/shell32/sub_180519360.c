/*
 * XREFs of sub_180519360 @ 0x180519360
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_18033B890 @ 0x18033B890 (sub_18033B890.c)
 *     sub_18051950C @ 0x18051950C (sub_18051950C.c)
 */

__int64 __fastcall sub_180519360(__int64 a1, __int64 a2, LPWSTR *a3)
{
  int v4; // ebx
  __int64 v6; // [rsp+48h] [rbp+20h] BYREF

  v4 = sub_18051950C(a1, a2, &stru_1805F69D8, &v6);
  if ( v4 >= 0 )
  {
    v4 = sub_18033B890(0LL, v6, a3);
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v6 + 16LL))(v6);
  }
  return (unsigned int)v4;
}
