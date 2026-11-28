/*
 * XREFs of sub_18025D690 @ 0x18025D690
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_18025D690(__int64 a1, __int128 *a2)
{
  int v2; // r8d
  int v3; // r8d
  __int128 v4; // xmm0

  v2 = *(_DWORD *)(a1 + 12);
  if ( !v2 )
  {
    v4 = xmmword_180601230;
    goto LABEL_7;
  }
  v3 = v2 - 1;
  if ( !v3 )
  {
    v4 = xmmword_180601250;
    goto LABEL_7;
  }
  if ( v3 == 1 )
  {
    v4 = xmmword_180601240;
LABEL_7:
    *a2 = v4;
  }
  return 0LL;
}
