/*
 * XREFs of sub_1804805A0 @ 0x1804805A0
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_1804805A0(__int64 a1, __int64 a2, _DWORD *a3)
{
  __int64 result; // rax

  result = (*(__int64 (__fastcall **)(_QWORD))(**(_QWORD **)(a1 + 16) + 32LL))(*(_QWORD *)(a1 + 16));
  if ( (int)result >= 0 )
    *a3 |= 0x14u;
  return result;
}
