/*
 * XREFs of sub_18025F5C0 @ 0x18025F5C0
 * Callers:
 *     sub_18012FAA0 @ 0x18012FAA0 (sub_18012FAA0.c)
 * Callees:
 *     sub_180264EB4 @ 0x180264EB4 (sub_180264EB4.c)
 */

__int64 __fastcall sub_18025F5C0(__int64 a1)
{
  int v1; // r8d
  int v3; // [rsp+28h] [rbp-20h]

  if ( *(_DWORD *)(a1 + 28) == 1 )
    v1 = 15393;
  else
    v1 = 0;
  return sub_180264EB4(*(IUnknown **)(a1 - 16), 0LL, v3, v1, *(_DWORD *)(a1 + 32));
}
