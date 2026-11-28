/*
 * XREFs of sub_1803DBAD0 @ 0x1803DBAD0
 * Callers:
 *     sub_1803DA8BC @ 0x1803DA8BC (sub_1803DA8BC.c)
 * Callees:
 *     sub_180045640 @ 0x180045640 (sub_180045640.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_1803DBAD0(__int64 a1)
{
  _QWORD *v1; // rdi
  __int64 v3; // rcx

  v1 = (_QWORD *)(a1 + 8);
  sub_180045640((_QWORD *)(a1 + 8));
  v3 = qword_1806D67F0;
  *(_QWORD *)a1 = &off_1805C2800;
  *v1 = off_1805C2838;
  *(_DWORD *)(a1 + 44) = 1;
  if ( v3 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v3 + 8LL))(v3);
  *(_QWORD *)a1 = &off_1805C2EC0;
  *(_QWORD *)(a1 + 56) = 0LL;
  *v1 = off_1805C2838;
  return a1;
}
