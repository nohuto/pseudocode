/*
 * XREFs of ??$PinningEvent@W4PinningEventType@ProgrammableTaskbarTelemetry@@AAIPBG@ProgrammableTaskbarTelemetryProvider@ProgrammableTaskbarTelemetry@@SGX$$QAW4PinningEventType@1@AAI$$QAPBG@Z @ 0x6999E51F
 * Callers:
 *     GetPidlsFromTaskbarLayout @ 0x699072A6 (GetPidlsFromTaskbarLayout.c)
 * Callees:
 *     ??$Write@U?$_tlgWrapperByVal@$00@@U1@U?$_tlgWrapSz@G@@U?$_tlgWrapperByRef@$07@@@?$_tlgWriteTemplate@$$A6GJPBU_tlgProvider_t@@PBXPBU_GUID@@2IPAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EtwEventWriteTransfer@@YGJ0122I3@ZPBU2@PBU2@@@SGJPBU_tlgProvider_t@@PBXPBU_GUID@@2ABU?$_tlgWrapperByVal@$00@@3ABU?$_tlgWrapSz@G@@ABU?$_tlgWrapperByRef@$07@@@Z @ 0x698A373F (--$Write@U-$_tlgWrapperByVal@$00@@U1@U-$_tlgWrapSz@G@@U-$_tlgWrapperByRef@$07@@@-$_tlgWriteTempl.c)
 *     __tlgKeywordOn@12 @ 0x6992291F (__tlgKeywordOn@12.c)
 *     ?Provider@ProgrammableTaskbarTelemetryProvider@ProgrammableTaskbarTelemetry@@SGQBU_tlgProvider_t@@XZ @ 0x699A1228 (-Provider@ProgrammableTaskbarTelemetryProvider@ProgrammableTaskbarTelemetry@@SGQBU_tlgProvider_t.c)
 */

char __fastcall ProgrammableTaskbarTelemetry::ProgrammableTaskbarTelemetryProvider::PinningEvent<enum ProgrammableTaskbarTelemetry::PinningEventType,unsigned int &,unsigned short const *>(
        _BYTE *a1,
        _BYTE *a2,
        int *a3)
{
  const struct _tlgProvider_t *v5; // eax
  int v6; // ecx
  _WORD v8[3]; // [esp+Eh] [ebp-12h] BYREF
  int v9; // [esp+14h] [ebp-Ch] BYREF
  _DWORD v10[2]; // [esp+18h] [ebp-8h] BYREF

  v5 = ProgrammableTaskbarTelemetry::ProgrammableTaskbarTelemetryProvider::Provider();
  if ( *(_DWORD *)v5 > 5u )
  {
    LOBYTE(v5) = _tlgKeywordOn(v5, 0x800000000000LL);
    if ( (_BYTE)v5 )
    {
      v10[1] = 0;
      *(_DWORD *)&v8[1] = v10;
      v10[0] = 0x1000000;
      v9 = *a3;
      LOBYTE(v8[0]) = *a2;
      HIBYTE(v8[0]) = *a1;
      LOBYTE(v5) = _tlgWriteTemplate<long __stdcall (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwEventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<1>,_tlgWrapperByVal<1>,_tlgWrapSz<unsigned short>,_tlgWrapperByRef<8>>(
                     v6,
                     (int)byte_698714B5,
                     v6,
                     v6,
                     (int)v8 + 1,
                     (int)v8,
                     &v9,
                     (int *)&v8[1]);
    }
  }
  return (char)v5;
}
