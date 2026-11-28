/*
 * XREFs of sub_18026EBA4 @ 0x18026EBA4
 * Callers:
 *     sub_18026E6E8 @ 0x18026E6E8 (sub_18026E6E8.c)
 * Callees:
 *     sub_180045640 @ 0x180045640 (sub_180045640.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_18026EBA4(__int64 a1)
{
  _QWORD *v1; // rdi
  __int64 v3; // rcx

  v1 = (_QWORD *)(a1 + 8);
  sub_180045640((_QWORD *)(a1 + 8));
  v3 = qword_1806D67F0;
  *(_QWORD *)a1 = &off_1805B5688;
  *v1 = off_1805B55D8;
  *(_DWORD *)(a1 + 44) = 1;
  if ( v3 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v3 + 8LL))(v3);
  *(_QWORD *)a1 = &off_1805B5B90;
  *(_QWORD *)(a1 + 48) = 0LL;
  *(_QWORD *)(a1 + 56) = 0LL;
  *v1 = off_1805B55D8;
  return a1;
}
