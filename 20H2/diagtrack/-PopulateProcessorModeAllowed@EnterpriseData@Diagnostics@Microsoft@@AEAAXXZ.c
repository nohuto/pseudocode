/*
 * XREFs of ?PopulateProcessorModeAllowed@EnterpriseData@Diagnostics@Microsoft@@AEAAXXZ @ 0x1801B3770
 * Callers:
 *     ??0EnterpriseData@Diagnostics@Microsoft@@QEAA@XZ @ 0x1801B11D0 (--0EnterpriseData@Diagnostics@Microsoft@@QEAA@XZ.c)
 * Callees:
 *     _lambda_416198c8a650f59ca1110758ba3fb185_::operator() @ 0x1801B1608 (_lambda_416198c8a650f59ca1110758ba3fb185_--operator().c)
 *     TelIsProcessorModeAllowed @ 0x180247378 (TelIsProcessorModeAllowed.c)
 */

void __fastcall Microsoft::Diagnostics::EnterpriseData::PopulateProcessorModeAllowed(
        Microsoft::Diagnostics::EnterpriseData *this)
{
  *((_BYTE *)this + 856) = (unsigned int)TelIsProcessorModeAllowed(this) == 1;
  lambda_416198c8a650f59ca1110758ba3fb185_::operator()();
}
