/*
 * XREFs of sub_18043F710 @ 0x18043F710
 * Callers:
 *     sub_180497050 @ 0x180497050 (sub_180497050.c)
 * Callees:
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_18043FAD0 @ 0x18043FAD0 (sub_18043FAD0.c)
 */

__int64 __fastcall sub_18043F710(__int64 a1)
{
  unsigned int v1; // ebx
  unsigned int v2; // edi
  __int64 v4; // rax
  _BYTE v6[528]; // [rsp+20h] [rbp-228h] BYREF

  v1 = *(_DWORD *)(a1 + 24);
  v2 = *(_DWORD *)(a1 + 40);
  v4 = (*(__int64 (__fastcall **)(__int64, _BYTE *, __int64))(*(_QWORD *)a1 + 104LL))(a1, v6, 260LL);
  return sub_18043FAD0(*(_QWORD *)(a1 + 32), v4, v2, v1);
}
