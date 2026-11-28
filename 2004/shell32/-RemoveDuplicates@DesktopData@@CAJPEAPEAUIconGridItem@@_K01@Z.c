/*
 * XREFs of ?RemoveDuplicates@DesktopData@@CAJPEAPEAUIconGridItem@@_K01@Z @ 0x180016220
 * Callers:
 *     ?ResolveIconsAgainstCurrentDesktop@DesktopData@@QEAAJPEBVDesktopDictionary@@PEAV1@W4SetIconFlags@@@Z @ 0x180015F30 (-ResolveIconsAgainstCurrentDesktop@DesktopData@@QEAAJPEBVDesktopDictionary@@PEAV1@W4SetIconFlags.c)
 * Callees:
 *     ?HasSameIdentifiers@IconGridItem@@SA_NPEBGW4IconItemFlags@@01@Z @ 0x180016418 (-HasSameIdentifiers@IconGridItem@@SA_NPEBGW4IconItemFlags@@01@Z.c)
 */

__int64 __fastcall DesktopData::RemoveDuplicates(
        struct IconGridItem **a1,
        unsigned __int64 a2,
        struct IconGridItem **a3,
        unsigned __int64 a4)
{
  unsigned __int64 i; // rdi
  __int64 v9; // rbx
  struct IconGridItem *v10; // r8

  for ( i = 0LL; i < a2; ++i )
  {
    v9 = 0LL;
    if ( a4 )
    {
      while ( 1 )
      {
        v10 = a3[v9];
        if ( v10 )
        {
          if ( (unsigned __int8)IconGridItem::HasSameIdentifiers(
                                  *((_QWORD *)a1[i] + 2),
                                  *((unsigned int *)a1[i] + 6),
                                  *((_QWORD *)v10 + 2),
                                  *((unsigned int *)v10 + 6)) )
            break;
        }
        if ( ++v9 >= a4 )
          goto LABEL_5;
      }
      a3[v9] = 0LL;
    }
LABEL_5:
    ;
  }
  return 0LL;
}
