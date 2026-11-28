/*
 * XREFs of sub_180432868 @ 0x180432868
 * Callers:
 *     sub_18042D880 @ 0x18042D880 (sub_18042D880.c)
 *     sub_180432D40 @ 0x180432D40 (sub_180432D40.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_180432868(__int64 a1)
{
  __int64 result; // rax

  if ( *(_DWORD *)(a1 + 72) )
  {
    result = (*(__int64 (__fastcall **)(_QWORD))(**(_QWORD **)(a1 + 32) + 104LL))(*(_QWORD *)(a1 + 32));
    *(_DWORD *)(a1 + 72) = 0;
  }
  return result;
}
