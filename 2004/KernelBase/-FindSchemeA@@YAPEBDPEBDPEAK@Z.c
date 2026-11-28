/*
 * XREFs of ?FindSchemeA@@YAPEBDPEBDPEAK@Z @ 0x1800C75A4
 * Callers:
 *     ParseURLA @ 0x1800C7D30 (ParseURLA.c)
 *     UrlGetLocationA @ 0x1800C8BA0 (UrlGetLocationA.c)
 *     UrlIsA @ 0x1800C8DC0 (UrlIsA.c)
 * Callees:
 *     ?IsSafe@@YAHGG@Z @ 0x1800242D4 (-IsSafe@@YAHGG@Z.c)
 */

const char *__fastcall FindSchemeA(char *a1, unsigned int *a2)
{
  unsigned int *v2; // r11
  char v3; // al
  unsigned int v4; // r8d
  const char *v5; // r9
  int v6; // r8d
  __int64 v7; // r10

  *a2 = 0;
  v2 = a2;
  v3 = *a1;
  v4 = 0;
  v5 = a1;
  while ( 1 )
  {
    if ( !v3 )
      return 0LL;
    if ( v3 == 58 )
      break;
    if ( !IsSafe(v3, 5u) )
      return 0LL;
    v4 = v6 + 1;
    v3 = *(_BYTE *)(v7 + 1);
  }
  if ( v4 <= 1 )
    return 0LL;
  *v2 = v4;
  return v5;
}
