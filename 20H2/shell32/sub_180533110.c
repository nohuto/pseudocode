/*
 * XREFs of sub_180533110 @ 0x180533110
 * Callers:
 *     sub_180538E50 @ 0x180538E50 (sub_180538E50.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_180542104 @ 0x180542104 (sub_180542104.c)
 */

__int64 __fastcall sub_180533110(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  int v4; // eax
  int v6; // eax
  __int64 v7; // rdi

  v4 = *(_DWORD *)(a1 + 456);
  if ( (_DWORD)a2 )
  {
    v6 = v4 | 2;
    v7 = a1 + 88;
    *(_DWORD *)(a1 + 456) = v6;
    if ( (v6 & 4) != 0 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v7 + 72LL))(a1 + 88);
    if ( (*(_DWORD *)(a1 + 496) & 0x1000) == 0 )
      sub_180542104(v7, a2, a3, a4);
  }
  else
  {
    *(_DWORD *)(a1 + 456) = v4 & 0xFFFFFFFD;
  }
  return 0LL;
}
