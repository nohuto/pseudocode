/*
 * XREFs of sub_180214E8C @ 0x180214E8C
 * Callers:
 *     sub_180217AEC @ 0x180217AEC (sub_180217AEC.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_180214E8C(__int64 a1)
{
  __int64 v1; // rdi
  unsigned int v3; // esi
  int v4; // ebx
  __int64 result; // rax

  v1 = *(_QWORD *)(a1 + 56);
  v3 = -2147164120;
  v4 = (*(__int64 (__fastcall **)(_QWORD))(**(_QWORD **)(a1 + 48) + 8LL))(*(_QWORD *)(a1 + 48));
  if ( v4 == (*(unsigned int (__fastcall **)(__int64))(*(_QWORD *)v1 + 8LL))(v1) )
    v3 = (*(__int64 (__fastcall **)(_QWORD, _QWORD))(**(_QWORD **)(a1 + 48) + 16LL))(
           *(_QWORD *)(a1 + 48),
           *(_QWORD *)(a1 + 56));
  result = v3;
  *(_DWORD *)(*(_QWORD *)(a1 + 48) + 8LL) = v3;
  return result;
}
