/*
 * XREFs of ?IsProcessorModeAllowed@EnterpriseData@Diagnostics@Microsoft@@AEAAXXZ @ 0x1801B3B74
 * Callers:
 *     ??0EnterpriseData@Diagnostics@Microsoft@@QEAA@XZ @ 0x1801B2F3C (--0EnterpriseData@Diagnostics@Microsoft@@QEAA@XZ.c)
 * Callees:
 *     _tlgKeywordOn @ 0x180001010 (_tlgKeywordOn.c)
 *     ??$Write@U?$_tlgWrapperByVal@$03@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$03@@@Z @ 0x180003A60 (--$Write@U-$_tlgWrapperByVal@$03@@@-$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@.c)
 *     EdpIsProcessorModeAllowed @ 0x18023EBAC (EdpIsProcessorModeAllowed.c)
 */

void __fastcall Microsoft::Diagnostics::EnterpriseData::IsProcessorModeAllowed(
        Microsoft::Diagnostics::EnterpriseData *this)
{
  bool v2; // al
  __int64 v3; // r8
  __int64 v4; // r9
  int v5; // edx
  int v6; // [rsp+40h] [rbp+8h] BYREF

  *((_BYTE *)this + 712) = (unsigned int)EdpIsProcessorModeAllowed() == 1;
  if ( *(_DWORD *)&CallbackContext > 4u )
  {
    v2 = tlgKeywordOn((__int64)&CallbackContext, 0x2000000LL);
    v5 = 0;
    if ( v2 )
    {
      LOBYTE(v5) = *((_BYTE *)this + 712) != 0;
      v6 = v5;
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<4>>(
        (__int64)&CallbackContext,
        byte_180324982,
        v3,
        v4,
        (__int64)&v6);
    }
  }
}
