/*
 * XREFs of ?DetermineExtendRectFlagsFromRegion@SnapLayoutHelpers@@YA?AW4ExtendRectFlags@1@W4SnapRegion@@@Z @ 0x18033D020
 * Callers:
 *     ?GetCorrectedFramePosition@CSnappedWindow@@UEBA?AUCRect@Geometry@@XZ @ 0x18033E3A0 (-GetCorrectedFramePosition@CSnappedWindow@@UEBA-AUCRect@Geometry@@XZ.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall SnapLayoutHelpers::DetermineExtendRectFlagsFromRegion(int a1)
{
  __int64 result; // rax

  result = 0LL;
  if ( a1 <= 0 )
    goto LABEL_9;
  if ( a1 <= 3 )
  {
    result = 4LL;
    goto LABEL_9;
  }
  if ( a1 == 4 )
    goto LABEL_6;
  if ( a1 <= 7 )
  {
    result = 8LL;
    goto LABEL_9;
  }
  if ( a1 == 8 )
LABEL_6:
    result = 12LL;
LABEL_9:
  if ( a1 == 1 )
    return (unsigned int)result | 1;
  if ( a1 == 2 )
    return (unsigned int)result | 3;
  if ( a1 <= 2 )
    return result;
  if ( a1 <= 5 )
    return (unsigned int)result | 2;
  if ( a1 == 6 )
    return (unsigned int)result | 3;
  if ( a1 <= 8 )
    return (unsigned int)result | 1;
  return result;
}
