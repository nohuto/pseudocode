/*
 * XREFs of ??_EUsageAnalyzer@Diagnostics@Microsoft@@UEAAPEAXI@Z @ 0x180250C00
 * Callers:
 *     ??_EUsageAnalyzer@Diagnostics@Microsoft@@WKA@EAAPEAXI@Z @ 0x180250BE0 (--_EUsageAnalyzer@Diagnostics@Microsoft@@WKA@EAAPEAXI@Z.c)
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x180155150 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??1UsageAnalyzer@Diagnostics@Microsoft@@UEAA@XZ @ 0x180250990 (--1UsageAnalyzer@Diagnostics@Microsoft@@UEAA@XZ.c)
 */

char **__fastcall Microsoft::Diagnostics::UsageAnalyzer::`vector deleting destructor'(char **this, char a2)
{
  Microsoft::Diagnostics::UsageAnalyzer::~UsageAnalyzer(this);
  if ( (a2 & 1) != 0 )
    operator delete(this, (const struct std::nothrow_t *)0x4A8);
  return this;
}
