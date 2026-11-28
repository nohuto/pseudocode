/*
 * XREFs of sub_180062180 @ 0x180062180
 * Callers:
 *     sub_180060D30 @ 0x180060D30 (sub_180060D30.c)
 * Callees:
 *     sub_1800462F0 @ 0x1800462F0 (sub_1800462F0.c)
 */

void __fastcall sub_180062180(__int64 a1, int a2)
{
  __int16 *v2; // r8
  char v3; // al
  size_t v4; // rdx
  size_t v5; // r9
  __int16 v6; // [rsp+38h] [rbp+10h] BYREF

  v2 = (__int16 *)(a1 + 4);
  if ( *(_DWORD *)(a1 + 4) != a2 )
  {
    v3 = *(_BYTE *)(a1 + 2);
    *(_DWORD *)v2 = a2;
    if ( v3 == 1 )
    {
      v5 = 2LL;
      v6 = a2;
      v4 = 2LL;
      v2 = &v6;
    }
    else
    {
      if ( v3 != 2 )
        return;
      v4 = 4LL;
      v5 = 4LL;
    }
    sub_1800462F0(*(void **)(a1 + 16), v4, v2, v5);
  }
}
