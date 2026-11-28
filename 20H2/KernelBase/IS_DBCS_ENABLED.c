/*
 * XREFs of IS_DBCS_ENABLED @ 0x18001C848
 * Callers:
 *     StrChrIA @ 0x18001C970 (StrChrIA.c)
 *     CharUpperA @ 0x1800757A0 (CharUpperA.c)
 *     CharUpperBuffA @ 0x1800757F0 (CharUpperBuffA.c)
 *     CharPrevA @ 0x180083BF0 (CharPrevA.c)
 *     CharLowerBuffA @ 0x1800874C0 (CharLowerBuffA.c)
 *     IsCharAlphaA @ 0x1800E1890 (IsCharAlphaA.c)
 *     IsCharAlphaNumericA @ 0x1800E1930 (IsCharAlphaNumericA.c)
 *     IsCharLowerA @ 0x1800E19D0 (IsCharLowerA.c)
 *     IsCharUpperA @ 0x1800E1A50 (IsCharUpperA.c)
 * Callees:
 *     IsMBToWCSExtPresent @ 0x18009634C (IsMBToWCSExtPresent.c)
 */

__int64 IS_DBCS_ENABLED()
{
  if ( (unsigned __int8)IsMBToWCSExtPresent() )
    return CheckDBCSEnabledExt();
  else
    return NlsMbCodePageTag;
}
