/*
 * XREFs of sub_180317E94 @ 0x180317E94
 * Callers:
 *     sub_18030A9D0 @ 0x18030A9D0 (sub_18030A9D0.c)
 * Callees:
 *     <none>
 */

void __fastcall sub_180317E94(__int64 a1, int a2, int *a3, _DWORD *a4, _DWORD *a5)
{
  int v5; // r10d
  bool v6; // al

  v5 = *a3;
  if ( a2 == *a3 )
    goto LABEL_17;
  if ( a2 != 1 )
  {
    if ( a2 != 2 )
    {
      if ( a2 != 4 )
      {
        if ( a2 != 8 )
          goto LABEL_17;
        if ( ((v5 - 2) & 0xFFFFFFFD) == 0 )
          goto LABEL_7;
      }
      goto LABEL_15;
    }
    v6 = v5 != 4;
LABEL_14:
    if ( !v6 )
      goto LABEL_17;
    goto LABEL_15;
  }
  if ( ((v5 - 2) & 0xFFFFFFF9) == 0 && v5 != 6 )
  {
    v6 = 0;
    goto LABEL_14;
  }
LABEL_15:
  *a3 = a2;
  if ( a2 == 1 )
  {
LABEL_18:
    ++*a5;
    return;
  }
  *a4 = 0;
LABEL_17:
  if ( a2 == 1 )
    goto LABEL_18;
LABEL_7:
  if ( *a3 == a2 )
    ++*a4;
}
