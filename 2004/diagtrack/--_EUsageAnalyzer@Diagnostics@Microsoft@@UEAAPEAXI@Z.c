/*
 * XREFs of ??_EUsageAnalyzer@Diagnostics@Microsoft@@UEAAPEAXI@Z @ 0x18024F720
 * Callers:
 *     ??_EUsageAnalyzer@Diagnostics@Microsoft@@WKA@EAAPEAXI@Z @ 0x18024F700 (--_EUsageAnalyzer@Diagnostics@Microsoft@@WKA@EAAPEAXI@Z.c)
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x18015DA50 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??1UsageAnalyzer@Diagnostics@Microsoft@@UEAA@XZ @ 0x18024F4B0 (--1UsageAnalyzer@Diagnostics@Microsoft@@UEAA@XZ.c)
 */

char **__fastcall Microsoft::Diagnostics::UsageAnalyzer::`vector deleting destructor'(char **this, char a2)
{
  Microsoft::Diagnostics::UsageAnalyzer::~UsageAnalyzer(this);
  if ( (a2 & 1) != 0 )
    operator delete(this, (const struct std::nothrow_t *)0x4A8);
  return this;
}
