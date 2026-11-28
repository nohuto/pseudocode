/*
 * XREFs of sub_18027EB24 @ 0x18027EB24
 * Callers:
 *     sub_1800A2280 @ 0x1800A2280 (sub_1800A2280.c)
 * Callees:
 *     sub_1800A0920 @ 0x1800A0920 (sub_1800A0920.c)
 */

__int64 __fastcall sub_18027EB24(__int64 *a1, int a2, __int64 *a3)
{
  int v6; // edi
  unsigned int v7; // ebx
  __int64 v8; // rax

  if ( *a1 )
    v6 = *(_DWORD *)*a1;
  else
    v6 = 0;
  v7 = 0;
  if ( v6 <= 0 )
  {
LABEL_7:
    *a3 = 0LL;
    return 0xFFFFFFFFLL;
  }
  else
  {
    while ( 1 )
    {
      v8 = sub_1800A0920(*a1, v7);
      if ( *(_DWORD *)(v8 + 20) == a2 )
        break;
      if ( (int)++v7 >= v6 )
        goto LABEL_7;
    }
    *a3 = v8;
    return v7;
  }
}
