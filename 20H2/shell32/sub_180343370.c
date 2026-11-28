/*
 * XREFs of sub_180343370 @ 0x180343370
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_180343C9C @ 0x180343C9C (sub_180343C9C.c)
 */

__int64 __fastcall sub_180343370(__int64 a1)
{
  __int64 result; // rax

  *(_DWORD *)(a1 + 36) = 0;
  result = sub_180343C9C();
  if ( (int)result >= 0 )
    return (*(__int64 (__fastcall **)(_QWORD))(**(_QWORD **)(a1 + 72) + 40LL))(*(_QWORD *)(a1 + 72));
  return result;
}
