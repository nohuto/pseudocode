/*
 * XREFs of sub_180520A24 @ 0x180520A24
 * Callers:
 *     sub_1805200D0 @ 0x1805200D0 (sub_1805200D0.c)
 *     sub_1805202A8 @ 0x1805202A8 (sub_1805202A8.c)
 *     sub_1805204DC @ 0x1805204DC (sub_1805204DC.c)
 * Callees:
 *     sub_18001D3AC @ 0x18001D3AC (sub_18001D3AC.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_180520A24(__int64 a1, __int64 a2, unsigned int a3, unsigned int a4, __int64 a5, _QWORD *a6)
{
  _QWORD *v6; // rdi
  int v11; // ebx

  v6 = a6;
  a6 = 0LL;
  *v6 = 0LL;
  sub_18001D3AC((__int64 *)&a6);
  v11 = (*(__int64 (__fastcall **)(__int64, _QWORD **))(*(_QWORD *)a1 + 88LL))(a1, &a6);
  if ( v11 >= 0 )
  {
    v11 = (*(__int64 (__fastcall **)(_QWORD *, __int64, _QWORD, _QWORD, int))(*a6 + 64LL))(a6, a2, a3, a4, 3);
    if ( v11 >= 0 )
      v11 = (*(__int64 (__fastcall **)(_QWORD *, void *, _QWORD *))*a6)(a6, &unk_180604C58, v6);
  }
  sub_18001D3AC((__int64 *)&a6);
  return (unsigned int)v11;
}
