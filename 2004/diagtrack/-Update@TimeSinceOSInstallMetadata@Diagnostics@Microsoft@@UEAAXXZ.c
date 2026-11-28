/*
 * XREFs of ?Update@TimeSinceOSInstallMetadata@Diagnostics@Microsoft@@UEAAXXZ @ 0x1800AF5F0
 * Callers:
 *     ?Query@TimeSinceOSInstallMetadata@Diagnostics@Microsoft@@UEAA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@XZ @ 0x1800AF680 (-Query@TimeSinceOSInstallMetadata@Diagnostics@Microsoft@@UEAA-AV-$basic_string@_WU-$char_traits@.c)
 *     ??0TimeSinceOSInstallMetadata@Diagnostics@Microsoft@@QEAA@XZ @ 0x1801E1430 (--0TimeSinceOSInstallMetadata@Diagnostics@Microsoft@@QEAA@XZ.c)
 * Callees:
 *     ??$Write@U?$_tlgWrapperByVal@$07@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$07@@@Z @ 0x180005A90 (--$Write@U-$_tlgWrapperByVal@$07@@@-$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@.c)
 */

void __fastcall Microsoft::Diagnostics::TimeSinceOSInstallMetadata::Update(
        Microsoft::Diagnostics::TimeSinceOSInstallMetadata *this)
{
  __int64 v2; // r9
  _FILETIME v3; // rdx
  _FILETIME SystemTimeAsFileTime; // [rsp+40h] [rbp+8h] BYREF

  GetSystemTimeAsFileTime(&SystemTimeAsFileTime);
  v3 = (_FILETIME)(*(_QWORD *)&SystemTimeAsFileTime - *((_QWORD *)this + 3));
  *((_FILETIME *)this + 2) = v3;
  if ( *(_DWORD *)&CallbackContext > 5u
    && (qword_18037A250 & 0x402) != 0
    && (qword_18037A258 & 0x402) == qword_18037A258 )
  {
    SystemTimeAsFileTime = v3;
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<8>>(
      (__int64)&CallbackContext,
      byte_1803278FE,
      1026LL,
      v2,
      (__int64)&SystemTimeAsFileTime);
  }
}
