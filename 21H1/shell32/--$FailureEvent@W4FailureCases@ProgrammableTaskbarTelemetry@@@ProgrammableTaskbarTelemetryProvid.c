/*
 * XREFs of ??$FailureEvent@W4FailureCases@ProgrammableTaskbarTelemetry@@@ProgrammableTaskbarTelemetryProvider@ProgrammableTaskbarTelemetry@@SGX$$QAW4FailureCases@1@@Z @ 0x6999E4BE
 * Callers:
 *     GetPidlsFromTaskbarLayout @ 0x699072A6 (GetPidlsFromTaskbarLayout.c)
 *     ?ApplyPrependDefaultTaskbarLayout@CPinnedList@@UAGJXZ @ 0x6999ECE0 (-ApplyPrependDefaultTaskbarLayout@CPinnedList@@UAGJXZ.c)
 * Callees:
 *     __tlgKeywordOn@12 @ 0x6992291F (__tlgKeywordOn@12.c)
 *     ?Provider@ProgrammableTaskbarTelemetryProvider@ProgrammableTaskbarTelemetry@@SGQBU_tlgProvider_t@@XZ @ 0x699A1228 (-Provider@ProgrammableTaskbarTelemetryProvider@ProgrammableTaskbarTelemetry@@SGQBU_tlgProvider_t.c)
 *     ??$Write@U?$_tlgWrapperByVal@$00@@U?$_tlgWrapperByRef@$07@@@?$_tlgWriteTemplate@$$A6GJPBU_tlgProvider_t@@PBXPBU_GUID@@2IPAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EtwEventWriteTransfer@@YGJ0122I3@ZPBU2@PBU2@@@SGJPBU_tlgProvider_t@@PBXPBU_GUID@@2ABU?$_tlgWrapperByVal@$00@@ABU?$_tlgWrapperByRef@$07@@@Z @ 0x69A3A918 (--$Write@U-$_tlgWrapperByVal@$00@@U-$_tlgWrapperByRef@$07@@@-$_tlgWriteTemplate@$$A6GJPBU_tlgPro.c)
 */

char __thiscall ProgrammableTaskbarTelemetry::ProgrammableTaskbarTelemetryProvider::FailureEvent<enum ProgrammableTaskbarTelemetry::FailureCases>(
        _BYTE *this)
{
  const struct _tlgProvider_t *v2; // eax
  int v3; // ecx
  _BYTE v5[5]; // [esp+Bh] [ebp-Dh] BYREF
  _DWORD v6[2]; // [esp+10h] [ebp-8h] BYREF

  v2 = ProgrammableTaskbarTelemetry::ProgrammableTaskbarTelemetryProvider::Provider();
  if ( *(_DWORD *)v2 > 5u )
  {
    LOBYTE(v2) = _tlgKeywordOn(v2, 0x400000000000LL);
    if ( (_BYTE)v2 )
    {
      v6[1] = 0;
      *(_DWORD *)&v5[1] = v6;
      v5[0] = *this;
      v6[0] = 0x1000000;
      LOBYTE(v2) = _tlgWriteTemplate<long __stdcall (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwEventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<1>,_tlgWrapperByRef<8>>(
                     v3,
                     (int)dword_6987147C,
                     0,
                     v3,
                     (int)v5,
                     (int)&v5[1]);
    }
  }
  return (char)v2;
}
