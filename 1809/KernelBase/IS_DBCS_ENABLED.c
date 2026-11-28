/*
 * XREFs of IS_DBCS_ENABLED @ 0x18007CA50
 * Callers:
 *     CharUpperA @ 0x18006D710 (CharUpperA.c)
 *     CharUpperBuffA @ 0x18006D760 (CharUpperBuffA.c)
 *     CharPrevA @ 0x18007C9F0 (CharPrevA.c)
 *     CharLowerBuffA @ 0x180081B60 (CharLowerBuffA.c)
 *     IsCharAlphaA @ 0x1800BA2C0 (IsCharAlphaA.c)
 *     IsCharAlphaNumericA @ 0x1800BA360 (IsCharAlphaNumericA.c)
 *     IsCharLowerA @ 0x1800BA400 (IsCharLowerA.c)
 *     IsCharUpperA @ 0x1800BA480 (IsCharUpperA.c)
 * Callees:
 *     IsMBToWCSExtPresent @ 0x180089A34 (IsMBToWCSExtPresent.c)
 */

__int64 IS_DBCS_ENABLED()
{
  if ( (unsigned __int8)IsMBToWCSExtPresent() )
    return CheckDBCSEnabledExt();
  else
    return NlsMbCodePageTag;
}
