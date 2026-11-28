/*
 * XREFs of sub_1805486F0 @ 0x1805486F0
 * Callers:
 *     sub_18054EF80 @ 0x18054EF80 (sub_18054EF80.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_18053CAF8 @ 0x18053CAF8 (sub_18053CAF8.c)
 *     sub_1805482C8 @ 0x1805482C8 (sub_1805482C8.c)
 */

__int64 __fastcall sub_1805486F0(__int64 a1, __int64 a2)
{
  __int64 v4; // rcx
  __int64 v5; // rdi
  int v6; // eax
  unsigned __int16 v7; // r8

  if ( GetKeyState(1) >= 0 )
  {
    v7 = 1;
    goto LABEL_9;
  }
  v4 = *(_QWORD *)(a1 + 40);
  v5 = 2LL;
  if ( *(_DWORD *)(a2 + 24) != *(_DWORD *)(v4 + 144) )
  {
    if ( ((*(__int64 (__fastcall **)(__int64))(*(_QWORD *)a1 + 120LL))(a1) & 8) == 0 )
      return v5;
    v7 = 0;
LABEL_9:
    *(_DWORD *)(a1 + 120) |= 0x40u;
    return sub_1805482C8(a1, *(_DWORD *)(a2 + 24), v7);
  }
  v6 = *(_DWORD *)(a1 + 120);
  if ( (v6 & 2) == 0 )
  {
    sub_18053CAF8(v4, 1u);
    v6 = *(_DWORD *)(a1 + 120);
    v5 = 0LL;
  }
  *(_DWORD *)(a1 + 120) = v6 | 0x40;
  return v5;
}
