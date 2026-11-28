/*
 * XREFs of sub_1802A9554 @ 0x1802A9554
 * Callers:
 *     sub_1802A9430 @ 0x1802A9430 (sub_1802A9430.c)
 *     sub_1802A95A8 @ 0x1802A95A8 (sub_1802A95A8.c)
 * Callees:
 *     <none>
 */

bool __fastcall sub_1802A9554(__int64 a1)
{
  __int64 v1; // rax
  char v2; // bl

  v1 = *(_QWORD *)a1 - 0x4ECD9D3B5F41FFEDLL;
  if ( *(_QWORD *)a1 == 0x4ECD9D3B5F41FFEDLL )
    v1 = *(_QWORD *)(a1 + 8) - 0xC59A9B8E152EE86LL;
  v2 = 0;
  if ( !v1 )
    return StrCmpNICW((LPCWSTR)(a1 + 16), &xmmword_18062FDE0, 22) == 0;
  return v2;
}
