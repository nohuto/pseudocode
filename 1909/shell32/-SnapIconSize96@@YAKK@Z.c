/*
 * XREFs of ?SnapIconSize96@@YAKK@Z @ 0x180007CD8
 * Callers:
 *     ?ComputeBounds@CSprocketsAdorner@@UEAAJPEAUtagRECT@@0@Z @ 0x1800076A0 (-ComputeBounds@CSprocketsAdorner@@UEAAJPEAUtagRECT@@0@Z.c)
 *     ?Draw@CSprocketsAdorner@@UEAAJPEAUHDC__@@@Z @ 0x1800077F0 (-Draw@CSprocketsAdorner@@UEAAJPEAUHDC__@@@Z.c)
 *     ?_SelectShadowTemplate@CDropShadowAdorner@@IEAAJH@Z @ 0x180007C40 (-_SelectShadowTemplate@CDropShadowAdorner@@IEAAJH@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall SnapIconSize96(unsigned int a1)
{
  int v1; // edx
  unsigned int *i; // rax

  v1 = 0;
  for ( i = (unsigned int *)&unk_1805DDE10; a1 > *i; ++i )
  {
    if ( (unsigned int)++v1 >= 5 )
      return a1;
  }
  return *i;
}
