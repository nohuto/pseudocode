/*
 * XREFs of sub_180469310 @ 0x180469310
 * Callers:
 *     sub_18046FA38 @ 0x18046FA38 (sub_18046FA38.c)
 * Callees:
 *     sub_1800E2310 @ 0x1800E2310 (sub_1800E2310.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_18028D3C8 @ 0x18028D3C8 (sub_18028D3C8.c)
 *     sub_18046C648 @ 0x18046C648 (sub_18046C648.c)
 *     sub_18047078C @ 0x18047078C (sub_18047078C.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_180469310(__int64 a1, unsigned int a2, __int64 a3, unsigned int a4, unsigned int a5)
{
  unsigned int v6; // esi
  unsigned int v9; // ebx
  __int64 v11[5]; // [rsp+30h] [rbp-28h] BYREF

  v6 = a3;
  if ( off_1806D3008 != (_UNKNOWN *)&off_1806D3008 && (*((_BYTE *)off_1806D3008 + 28) & 8) != 0 )
    sub_18047078C(*((_QWORD *)off_1806D3008 + 2), 60LL, a3, a2, a4, a3);
  sub_18046C648(*(_QWORD *)(a1 + 480), a2, v6, a4, a5);
  sub_18028D3C8(v11, (__int64 *)(a1 + 24 * (*(int *)(a1 + 504) + 22LL)));
  v9 = (*(__int64 (__fastcall **)(__int64, unsigned __int64, _QWORD, _QWORD))(*(_QWORD *)v11[0] + 56LL))(
         v11[0],
         __PAIR64__(a5, a2),
         v6,
         a4);
  sub_1800E2310(v11);
  return v9;
}
