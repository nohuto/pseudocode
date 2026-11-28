/*
 * XREFs of sub_1802F0EB4 @ 0x1802F0EB4
 * Callers:
 *     sub_1802F1ED0 @ 0x1802F1ED0 (sub_1802F1ED0.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_1802EED30 @ 0x1802EED30 (sub_1802EED30.c)
 */

__int64 __fastcall sub_1802F0EB4(__int64 a1, __int64 a2)
{
  __int64 v3; // rcx

  if ( *(_DWORD *)(a2 + 16) == -24 )
  {
    sub_1802EED30(
      a1 + 328,
      *(HDC *)(a2 + 24),
      *(const WCHAR **)(a2 + 32),
      *(_DWORD *)(a2 + 40),
      *(tagRECT **)(a2 + 48),
      *(_DWORD *)(a2 + 56),
      *(_DWORD *)(a2 + 60));
  }
  else
  {
    if ( *(_DWORD *)(a2 + 16) != -4 && *(_DWORD *)(a2 + 16) != -2 )
      return 0LL;
    v3 = *(_QWORD *)(a1 + 80);
    if ( v3 )
      (*(void (__fastcall **)(__int64, __int64))(*(_QWORD *)v3 + 72LL))(v3, a2 + 40);
  }
  return 1LL;
}
