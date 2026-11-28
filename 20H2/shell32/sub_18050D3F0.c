/*
 * XREFs of sub_18050D3F0 @ 0x18050D3F0
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

_BOOL8 __fastcall sub_18050D3F0(__int64 a1, int a2)
{
  int v4; // eax

  v4 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)(a1 - 16) + 240LL))(a1 - 16);
  *(_DWORD *)(a1 + 8) += a2;
  if ( *(_DWORD *)(a1 + 8) > v4 )
  {
    *(_DWORD *)(a1 + 8) = v4;
    return 1LL;
  }
  return *(_DWORD *)(a1 + 8) >= v4;
}
