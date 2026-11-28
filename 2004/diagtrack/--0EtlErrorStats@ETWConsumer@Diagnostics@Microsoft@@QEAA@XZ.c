/*
 * XREFs of ??0EtlErrorStats@ETWConsumer@Diagnostics@Microsoft@@QEAA@XZ @ 0x1802255D0
 * Callers:
 *     ?DoEtlProcessing@ETWConsumer@Diagnostics@Microsoft@@AEAAJXZ @ 0x18022677C (-DoEtlProcessing@ETWConsumer@Diagnostics@Microsoft@@AEAAJXZ.c)
 * Callees:
 *     <none>
 */

Microsoft::Diagnostics::ETWConsumer::EtlErrorStats *__fastcall Microsoft::Diagnostics::ETWConsumer::EtlErrorStats::EtlErrorStats(
        Microsoft::Diagnostics::ETWConsumer::EtlErrorStats *this)
{
  *(_WORD *)this = 0;
  *((_DWORD *)this + 1) = 0;
  return this;
}
