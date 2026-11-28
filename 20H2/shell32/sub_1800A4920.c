/*
 * XREFs of sub_1800A4920 @ 0x1800A4920
 * Callers:
 *     sub_18008A1D0 @ 0x18008A1D0 (sub_18008A1D0.c)
 *     sub_1800A4030 @ 0x1800A4030 (sub_1800A4030.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_1800A4920(__int64 a1)
{
  __int64 v2; // rcx
  __int64 result; // rax

  v2 = *(_QWORD *)(a1 + 1016);
  if ( v2 )
  {
    result = (*(__int64 (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v2 + 312LL))(v2, *(unsigned int *)(a1 + 1024));
    *(_DWORD *)(a1 + 1024) = 0;
  }
  return result;
}
