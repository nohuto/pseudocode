/*
 * XREFs of sub_1802505C0 @ 0x1802505C0
 * Callers:
 *     sub_18025E0F0 @ 0x18025E0F0 (sub_18025E0F0.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_1802505C0(__int64 a1, __int64 a2, __int64 a3, _DWORD *a4)
{
  unsigned int v4; // r10d
  unsigned int (__fastcall *v6)(__int64); // rax
  __int64 v7; // rcx

  v4 = 0;
  v6 = *(unsigned int (__fastcall **)(__int64))(*(_QWORD *)(a1 + 32) + 16LL);
  if ( v6 )
  {
    v7 = *(_QWORD *)(a1 + 8);
    if ( !v7 )
      v7 = *(_QWORD *)(a1 - 8);
    return v6(v7);
  }
  else
  {
    *a4 = 0;
  }
  return v4;
}
