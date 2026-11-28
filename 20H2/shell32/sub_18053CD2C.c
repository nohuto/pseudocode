/*
 * XREFs of sub_18053CD2C @ 0x18053CD2C
 * Callers:
 *     sub_1800ABCF0 @ 0x1800ABCF0 (sub_1800ABCF0.c)
 *     sub_1800AC6D0 @ 0x1800AC6D0 (sub_1800AC6D0.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_18053CD2C(__int64 a1, unsigned int a2)
{
  __int64 v4; // rcx
  __int64 result; // rax
  __int64 v6; // rcx

  v4 = *(_QWORD *)(a1 + 200);
  if ( v4 )
    result = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v4 + 80LL))(v4);
  v6 = *(_QWORD *)(a1 + 208);
  if ( v6 )
    result = (*(__int64 (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v6 + 80LL))(v6, a2);
  *(_DWORD *)(a1 + 336) &= ~0x80000u;
  return result;
}
