/*
 * XREFs of sub_1804DF214 @ 0x1804DF214
 * Callers:
 *     sub_18006AEC4 @ 0x18006AEC4 (sub_18006AEC4.c)
 *     sub_1804AFB60 @ 0x1804AFB60 (sub_1804AFB60.c)
 *     sub_1804DAC50 @ 0x1804DAC50 (sub_1804DAC50.c)
 *     sub_1804DFEF0 @ 0x1804DFEF0 (sub_1804DFEF0.c)
 * Callees:
 *     sub_18006B050 @ 0x18006B050 (sub_18006B050.c)
 *     sub_1800A7B40 @ 0x1800A7B40 (sub_1800A7B40.c)
 *     sub_180129914 @ 0x180129914 (sub_180129914.c)
 *     sub_1804DDE1C @ 0x1804DDE1C (sub_1804DDE1C.c)
 */

__int64 __fastcall sub_1804DF214(__int64 a1, char a2)
{
  __int64 v4; // rcx
  int v5; // ebp
  char v6; // si
  int v7; // ebx
  __int64 v8; // rax

  v4 = 0LL;
  v5 = *(_DWORD *)(a1 + 324);
  if ( v5 >= 0 )
  {
    v4 = sub_1800A7B40(*(int **)a1, *(int *)(a1 + 324));
    if ( v4 )
    {
      if ( sub_18006B050(v4, a2) )
      {
        v6 = 0;
        v7 = v5;
        while ( 1 )
        {
          if ( ++v7 >= (int)sub_180129914((unsigned int **)a1) )
            v7 = 0;
          v8 = sub_1800A7B40(*(int **)a1, v7);
          if ( sub_1804DDE1C(v8, 3, &pszStart, *(_DWORD *)(a1 + 320), 0) )
            v6 = 1;
          if ( v7 == v5 )
            break;
          if ( v6 )
            goto LABEL_14;
        }
        if ( !v6 )
          v7 = -1;
LABEL_14:
        if ( v7 < 0 )
          return 0LL;
        else
          return sub_1800A7B40(*(int **)a1, v7);
      }
    }
  }
  return v4;
}
