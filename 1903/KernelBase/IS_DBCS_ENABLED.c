/*
 * XREFs of IS_DBCS_ENABLED @ 0x18007B930
 * Callers:
 *     CharLowerBuffA @ 0x180068B30 (CharLowerBuffA.c)
 *     CharUpperA @ 0x18006E050 (CharUpperA.c)
 *     CharUpperBuffA @ 0x18006E0A0 (CharUpperBuffA.c)
 *     CharPrevA @ 0x18007B8D0 (CharPrevA.c)
 *     IsCharAlphaA @ 0x1800B8A80 (IsCharAlphaA.c)
 *     IsCharAlphaNumericA @ 0x1800B8B20 (IsCharAlphaNumericA.c)
 *     IsCharLowerA @ 0x1800B8BC0 (IsCharLowerA.c)
 *     IsCharUpperA @ 0x1800B8C40 (IsCharUpperA.c)
 * Callees:
 *     IsMBToWCSExtPresent @ 0x18008A7F4 (IsMBToWCSExtPresent.c)
 */

__int64 IS_DBCS_ENABLED()
{
  if ( (unsigned __int8)IsMBToWCSExtPresent() )
    return CheckDBCSEnabledExt();
  else
    return NlsMbCodePageTag;
}
