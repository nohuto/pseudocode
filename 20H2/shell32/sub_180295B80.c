/*
 * XREFs of sub_180295B80 @ 0x180295B80
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_180295B80(__int64 a1, unsigned int a2)
{
  __int64 v4; // rcx

  (*(void (__fastcall **)(_QWORD))(**(_QWORD **)(a1 + 24) + 16LL))(*(_QWORD *)(a1 + 24));
  v4 = *(_QWORD *)(a1 + 16);
  *(_QWORD *)(a1 + 24) = 0LL;
  return (*(__int64 (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v4 + 32LL))(v4, a2);
}
