/*
 * XREFs of IS_DBCS_ENABLED @ 0x18006FBBC
 * Callers:
 *     CharUpperA @ 0x18005FD60 (CharUpperA.c)
 *     CharUpperBuffA @ 0x18005FDB0 (CharUpperBuffA.c)
 *     CharPrevA @ 0x18006FB60 (CharPrevA.c)
 *     CharLowerBuffA @ 0x1800714F0 (CharLowerBuffA.c)
 *     IsCharAlphaA @ 0x1800A3280 (IsCharAlphaA.c)
 *     IsCharAlphaNumericA @ 0x1800A3320 (IsCharAlphaNumericA.c)
 *     IsCharLowerA @ 0x1800A33C0 (IsCharLowerA.c)
 *     IsCharUpperA @ 0x1800A3440 (IsCharUpperA.c)
 * Callees:
 *     IsMBToWCSExtPresent @ 0x18007B650 (IsMBToWCSExtPresent.c)
 */

__int64 IS_DBCS_ENABLED()
{
  if ( (unsigned __int8)IsMBToWCSExtPresent() )
    return CheckDBCSEnabledExt();
  else
    return NlsMbCodePageTag;
}
