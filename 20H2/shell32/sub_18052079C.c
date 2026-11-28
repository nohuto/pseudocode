/*
 * XREFs of sub_18052079C @ 0x18052079C
 * Callers:
 *     sub_1805200D0 @ 0x1805200D0 (sub_1805200D0.c)
 *     sub_1805202A8 @ 0x1805202A8 (sub_1805202A8.c)
 *     sub_1805204DC @ 0x1805204DC (sub_1805204DC.c)
 * Callees:
 *     sub_18001D3AC @ 0x18001D3AC (sub_18001D3AC.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_18052079C(__int64 a1, __int64 a2, __int64 a3, __int64 a4, _QWORD *a5)
{
  _QWORD *v5; // rdi
  int v9; // ebx
  __int64 v11; // [rsp+48h] [rbp+20h] BYREF

  v5 = a5;
  v11 = 0LL;
  *a5 = 0LL;
  sub_18001D3AC(&v11);
  v9 = (*(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)a1 + 96LL))(a1, &v11);
  if ( v9 >= 0 )
  {
    v9 = (*(__int64 (__fastcall **)(__int64, __int64, __int64))(*(_QWORD *)v11 + 64LL))(v11, a2, a3);
    if ( v9 >= 0 )
      v9 = (**(__int64 (__fastcall ***)(__int64, void *, _QWORD *))v11)(v11, &unk_180604C58, v5);
  }
  sub_18001D3AC(&v11);
  return (unsigned int)v9;
}
