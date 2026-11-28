/*
 * XREFs of sub_1803577AC @ 0x1803577AC
 * Callers:
 *     sub_180357080 @ 0x180357080 (sub_180357080.c)
 * Callees:
 *     sub_180045640 @ 0x180045640 (sub_180045640.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_1803577AC(__int64 a1)
{
  _QWORD *v2; // rdi
  __int64 v3; // rcx

  v2 = (_QWORD *)(a1 + 8);
  *(_QWORD *)a1 = off_1805B3858;
  sub_180045640((_QWORD *)(a1 + 8));
  v3 = qword_1806D67F0;
  *(_QWORD *)a1 = &off_1805BDA88;
  *v2 = off_1805BD9F0;
  *(_DWORD *)(a1 + 44) = 1;
  if ( v3 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v3 + 8LL))(v3);
  *(_DWORD *)(a1 + 48) = 0;
  *(_QWORD *)(a1 + 56) = 0LL;
  *(_QWORD *)a1 = &off_1805BDA38;
  *v2 = off_1805BD9F0;
  return a1;
}
