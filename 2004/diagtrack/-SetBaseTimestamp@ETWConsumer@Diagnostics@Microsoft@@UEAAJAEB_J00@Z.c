/*
 * XREFs of ?SetBaseTimestamp@ETWConsumer@Diagnostics@Microsoft@@UEAAJAEB_J00@Z @ 0x1802277C0
 * Callers:
 *     <none>
 * Callees:
 *     ?EnableRawTimestamp@JsonEventReaderBase@@QEAA_NAEB_J00@Z @ 0x1800E7330 (-EnableRawTimestamp@JsonEventReaderBase@@QEAA_NAEB_J00@Z.c)
 */

__int64 __fastcall Microsoft::Diagnostics::ETWConsumer::SetBaseTimestamp(
        Microsoft::Diagnostics::ETWConsumer *this,
        __int64 *a2,
        utl **a3,
        const __int64 *a4)
{
  JsonEventReaderBase::EnableRawTimestamp((Microsoft::Diagnostics::ETWConsumer *)((char *)this + 1096), a2, a3, a4);
  return 0LL;
}
