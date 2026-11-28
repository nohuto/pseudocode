/*
 * XREFs of IS_DBCS_ENABLED @ 0x18007C290
 * Callers:
 *     CharLowerBuffA @ 0x1800692F0 (CharLowerBuffA.c)
 *     CharUpperA @ 0x18006E9E0 (CharUpperA.c)
 *     CharUpperBuffA @ 0x18006EA30 (CharUpperBuffA.c)
 *     CharPrevA @ 0x18007C230 (CharPrevA.c)
 *     IsCharAlphaA @ 0x1800B8560 (IsCharAlphaA.c)
 *     IsCharAlphaNumericA @ 0x1800B8600 (IsCharAlphaNumericA.c)
 *     IsCharLowerA @ 0x1800B86A0 (IsCharLowerA.c)
 *     IsCharUpperA @ 0x1800B8720 (IsCharUpperA.c)
 * Callees:
 *     IsMBToWCSExtPresent @ 0x18008B0D4 (IsMBToWCSExtPresent.c)
 */

__int64 IS_DBCS_ENABLED()
{
  if ( (unsigned __int8)IsMBToWCSExtPresent() )
    return CheckDBCSEnabledExt();
  else
    return NlsMbCodePageTag;
}
