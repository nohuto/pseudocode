/*
 * XREFs of sub_18028D280 @ 0x18028D280
 * Callers:
 *     sub_18028EC40 @ 0x18028EC40 (sub_18028EC40.c)
 *     sub_18028ED40 @ 0x18028ED40 (sub_18028ED40.c)
 * Callees:
 *     memmove @ 0x18012D8E3 (memmove.c)
 *     sub_18028D3C8 @ 0x18028D3C8 (sub_18028D3C8.c)
 *     sub_180290C28 @ 0x180290C28 (sub_180290C28.c)
 */

__int64 __fastcall sub_18028D280(_QWORD *a1, __int64 a2)
{
  __int64 v2; // r8
  int v3; // edi
  unsigned __int64 v6; // rsi
  __int64 v7; // r8
  char *v8; // rcx

  v2 = a1[1];
  v3 = 0;
  v6 = 1LL;
  if ( v2 )
    v6 = v2 + 1;
  if ( v6 <= a1[3] || (v3 = sub_180290C28(a1, v6), v3 >= 0) )
  {
    v7 = a1[1];
    if ( v7 )
      memmove((void *)(*a1 + 16LL), (const void *)*a1, 16 * v7);
    a1[1] = v6;
    v8 = (char *)*a1;
    if ( *a1 )
    {
      *(_DWORD *)v8 = *(_DWORD *)a2;
      v8[4] = *(_BYTE *)(a2 + 4);
      sub_18028D3C8(v8 + 8, a2 + 8);
    }
  }
  return (unsigned int)v3;
}
