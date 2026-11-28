/*
 * XREFs of IS_DBCS_ENABLED @ 0x18001B1D8
 * Callers:
 *     StrChrIA @ 0x18001B300 (StrChrIA.c)
 *     CharUpperA @ 0x18006F360 (CharUpperA.c)
 *     CharUpperBuffA @ 0x18006F3B0 (CharUpperBuffA.c)
 *     CharPrevA @ 0x18007C630 (CharPrevA.c)
 *     CharLowerBuffA @ 0x18007FF90 (CharLowerBuffA.c)
 *     IsCharAlphaA @ 0x1800C0690 (IsCharAlphaA.c)
 *     IsCharAlphaNumericA @ 0x1800C0730 (IsCharAlphaNumericA.c)
 *     IsCharLowerA @ 0x1800C07D0 (IsCharLowerA.c)
 *     IsCharUpperA @ 0x1800C0850 (IsCharUpperA.c)
 * Callees:
 *     IsMBToWCSExtPresent @ 0x18008F4DC (IsMBToWCSExtPresent.c)
 */

__int64 IS_DBCS_ENABLED()
{
  if ( (unsigned __int8)IsMBToWCSExtPresent() )
    return CheckDBCSEnabledExt();
  else
    return NlsMbCodePageTag;
}
