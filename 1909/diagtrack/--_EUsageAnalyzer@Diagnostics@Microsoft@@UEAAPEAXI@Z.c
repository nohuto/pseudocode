/*
 * XREFs of ??_EUsageAnalyzer@Diagnostics@Microsoft@@UEAAPEAXI@Z @ 0x18020D5C0
 * Callers:
 *     ??_EUsageAnalyzer@Diagnostics@Microsoft@@WKA@EAAPEAXI@Z @ 0x180038700 (--_EUsageAnalyzer@Diagnostics@Microsoft@@WKA@EAAPEAXI@Z.c)
 * Callees:
 *     ??3@YAXPEAX_K@Z @ 0x18000BEDC (--3@YAXPEAX_K@Z.c)
 *     ??1UsageAnalyzer@Diagnostics@Microsoft@@UEAA@XZ @ 0x18020CD5C (--1UsageAnalyzer@Diagnostics@Microsoft@@UEAA@XZ.c)
 */

Microsoft::Diagnostics::UsageAnalyzer *__fastcall Microsoft::Diagnostics::UsageAnalyzer::`vector deleting destructor'(
        Microsoft::Diagnostics::UsageAnalyzer *this,
        char a2)
{
  Microsoft::Diagnostics::UsageAnalyzer::~UsageAnalyzer(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
