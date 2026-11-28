/*
 * XREFs of sub_1800D1304 @ 0x1800D1304
 * Callers:
 *     sub_18008D390 @ 0x18008D390 (sub_18008D390.c)
 *     sub_1800D0D48 @ 0x1800D0D48 (sub_1800D0D48.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_1800D1304(__int64 a1, __int64 a2, __int64 a3)
{
  char v4; // bl
  int v6; // edi

  v4 = a3;
  v6 = (*(__int64 (__fastcall **)(_QWORD, __int64, __int64, _QWORD))(**(_QWORD **)(a1 + 416) + 88LL))(
         *(_QWORD *)(a1 + 416),
         a2,
         a3,
         (unsigned int)a3);
  if ( v6 >= 0 && (v4 & 1) != 0 )
    (*(void (__fastcall **)(_QWORD, __int64))(**(_QWORD **)(a1 + 416) + 128LL))(*(_QWORD *)(a1 + 416), a2);
  return (unsigned int)v6;
}
