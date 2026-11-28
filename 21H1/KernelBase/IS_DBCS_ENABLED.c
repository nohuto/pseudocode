/*
 * XREFs of IS_DBCS_ENABLED @ 0x18001B0E8
 * Callers:
 *     StrChrIA @ 0x18001B210 (StrChrIA.c)
 *     CharUpperA @ 0x18006EDA0 (CharUpperA.c)
 *     CharUpperBuffA @ 0x18006EDF0 (CharUpperBuffA.c)
 *     CharPrevA @ 0x18007C030 (CharPrevA.c)
 *     CharLowerBuffA @ 0x18007F9A0 (CharLowerBuffA.c)
 *     IsCharAlphaA @ 0x1800C0670 (IsCharAlphaA.c)
 *     IsCharAlphaNumericA @ 0x1800C0710 (IsCharAlphaNumericA.c)
 *     IsCharLowerA @ 0x1800C07B0 (IsCharLowerA.c)
 *     IsCharUpperA @ 0x1800C0830 (IsCharUpperA.c)
 * Callees:
 *     IsMBToWCSExtPresent @ 0x18008EEEC (IsMBToWCSExtPresent.c)
 */

__int64 IS_DBCS_ENABLED()
{
  if ( (unsigned __int8)IsMBToWCSExtPresent() )
    return CheckDBCSEnabledExt();
  else
    return NlsMbCodePageTag;
}
