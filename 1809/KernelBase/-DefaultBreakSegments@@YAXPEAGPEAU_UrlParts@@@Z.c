/*
 * XREFs of ?DefaultBreakSegments@@YAXPEAGPEAU_UrlParts@@@Z @ 0x180032CA0
 * Callers:
 *     ?BreakPath@@YAXPEAPEAGPEAU_UrlParts@@@Z @ 0x180032BB0 (-BreakPath@@YAXPEAPEAGPEAU_UrlParts@@@Z.c)
 * Callees:
 *     <none>
 */

void __fastcall DefaultBreakSegments(unsigned __int16 *a1, struct _UrlParts *a2)
{
  unsigned __int16 *v2; // r9
  unsigned __int16 *v3; // r8
  unsigned __int16 v4; // ax
  unsigned int v5; // eax

  while ( 1 )
  {
    v2 = a1;
    v3 = a1;
    if ( !a1 )
      break;
    v4 = *a1;
    if ( !*a1 )
      goto LABEL_9;
    while ( 1 )
    {
      a1 = v3 + 1;
      if ( v4 == 47 )
        break;
      v4 = *a1;
      ++v3;
      if ( !*a1 )
        goto LABEL_5;
    }
    ++*((_DWORD *)a2 + 10);
    *v3 = 0;
  }
LABEL_5:
  if ( !*v2 )
  {
LABEL_9:
    v5 = *((_DWORD *)a2 + 10);
    if ( v5 > 1 )
      *((_DWORD *)a2 + 10) = v5 - 1;
    goto LABEL_11;
  }
  if ( *v2 == 46 && (!v2[1] || v2[1] == 46 && !v2[2]) )
LABEL_11:
    *(_DWORD *)a2 |= 0x1000u;
}
