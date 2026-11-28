/*
 * XREFs of ?IndexForSize@@YAKKH@Z @ 0x18002294C
 * Callers:
 *     ?ComputeBounds@CSprocketsAdorner@@UEAAJPEAUtagRECT@@0@Z @ 0x1800076A0 (-ComputeBounds@CSprocketsAdorner@@UEAAJPEAUtagRECT@@0@Z.c)
 *     ?_SelectShadowTemplate@CDropShadowAdorner@@IEAAJH@Z @ 0x180007C40 (-_SelectShadowTemplate@CDropShadowAdorner@@IEAAJH@Z.c)
 *     ?_GetAdornmentBitmap@CSprocketsAdorner@@MEAAPEAUHBITMAP__@@K@Z @ 0x1800137D0 (-_GetAdornmentBitmap@CSprocketsAdorner@@MEAAPEAUHBITMAP__@@K@Z.c)
 *     ?Draw@CDropShadowAdorner@@UEAAJPEAUHDC__@@@Z @ 0x180022510 (-Draw@CDropShadowAdorner@@UEAAJPEAUHDC__@@@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall IndexForSize(unsigned int a1)
{
  if ( a1 == 16 )
    return 0LL;
  if ( a1 <= 0x20 )
    return 1LL;
  if ( a1 <= 0x30 )
    return 2LL;
  return (unsigned int)(a1 > 0x60) + 3;
}
