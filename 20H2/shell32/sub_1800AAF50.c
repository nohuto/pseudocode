/*
 * XREFs of sub_1800AAF50 @ 0x1800AAF50
 * Callers:
 *     sub_180128D38 @ 0x180128D38 (sub_180128D38.c)
 *     sub_180129764 @ 0x180129764 (sub_180129764.c)
 *     sub_18042C3B4 @ 0x18042C3B4 (sub_18042C3B4.c)
 * Callees:
 *     sub_1800AAFD4 @ 0x1800AAFD4 (sub_1800AAFD4.c)
 *     sub_1800AB0AC @ 0x1800AB0AC (sub_1800AB0AC.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_1800AAF50(__int64 a1, __int64 a2, __int64 a3)
{
  int v5; // ebx
  unsigned int v6; // eax
  __int64 v8; // [rsp+30h] [rbp+8h] BYREF

  v5 = -2147467259;
  v6 = sub_1800AB0AC(a1 - 72);
  if ( v6 != -1 )
  {
    v5 = sub_1800AAFD4(a1 - 72, v6, &v8);
    if ( v5 >= 0 )
      return (unsigned int)(*(__int64 (__fastcall **)(_QWORD, __int64, __int64))(**(_QWORD **)(a1 + 808) + 360LL))(
                             *(_QWORD *)(a1 + 808),
                             v8,
                             a3);
  }
  return (unsigned int)v5;
}
