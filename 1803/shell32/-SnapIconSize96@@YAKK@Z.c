/*
 * XREFs of ?SnapIconSize96@@YAKK@Z @ 0x180014238
 * Callers:
 *     ?_SelectShadowTemplate@CDropShadowAdorner@@IEAAJH@Z @ 0x180013DC4 (-_SelectShadowTemplate@CDropShadowAdorner@@IEAAJH@Z.c)
 *     ?Draw@CSprocketsAdorner@@UEAAJPEAUHDC__@@@Z @ 0x18001F570 (-Draw@CSprocketsAdorner@@UEAAJPEAUHDC__@@@Z.c)
 *     ?ComputeBounds@CSprocketsAdorner@@UEAAJPEAUtagRECT@@0@Z @ 0x18001F7F0 (-ComputeBounds@CSprocketsAdorner@@UEAAJPEAUtagRECT@@0@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall SnapIconSize96(unsigned int a1)
{
  int v1; // edx
  unsigned int *i; // rax

  v1 = 0;
  for ( i = (unsigned int *)&unk_180563BE8; a1 > *i; ++i )
  {
    if ( (unsigned int)++v1 >= 5 )
      return a1;
  }
  return *i;
}
