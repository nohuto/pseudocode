/*
 * XREFs of ?UpdateProductType@AsimovSharedPartAState@Diagnostics@Microsoft@@AEAAXXZ @ 0x180170460
 * Callers:
 *     ??0AsimovSharedPartAState@Diagnostics@Microsoft@@QEAA@XZ @ 0x18016D2F8 (--0AsimovSharedPartAState@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     _lambda_11d48da4ea261e2e6074f0730259ac08_::operator() @ 0x18016E1EC (_lambda_11d48da4ea261e2e6074f0730259ac08_--operator().c)
 * Callees:
 *     _tlgKeywordOn @ 0x180001010 (_tlgKeywordOn.c)
 *     ??$Write@$$V@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2@Z @ 0x180003888 (--$Write@$$V@-$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESC.c)
 *     ??$Write@U?$_tlgWrapperByVal@$03@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$03@@@Z @ 0x180003A60 (--$Write@U-$_tlgWrapperByVal@$03@@@-$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@.c)
 *     ??$Write@U?$_tlgWrapperByVal@$00@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$00@@@Z @ 0x180004160 (--$Write@U-$_tlgWrapperByVal@$00@@@-$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@.c)
 *     ?GetCorrectedEditionId@Os@Utils@Diagnostics@Microsoft@@SAJAEAK@Z @ 0x18016F040 (-GetCorrectedEditionId@Os@Utils@Diagnostics@Microsoft@@SAJAEAK@Z.c)
 */

void __fastcall Microsoft::Diagnostics::AsimovSharedPartAState::UpdateProductType(
        Microsoft::Diagnostics::AsimovSharedPartAState *this)
{
  char v2; // r8
  __int64 v3; // r8
  __int64 v4; // r9
  __int64 v5; // rcx
  __int64 v6; // r8
  __int64 v7; // r9
  char v8; // [rsp+58h] [rbp+10h] BYREF
  unsigned int v9; // [rsp+60h] [rbp+18h] BYREF
  int v10; // [rsp+68h] [rbp+20h] BYREF

  v9 = 0;
  if ( (int)Microsoft::Diagnostics::Utils::Os::GetCorrectedEditionId(&v9) < 0 )
    return;
  v2 = v9;
  if ( v9 == -1412584499 )
  {
    if ( *(_DWORD *)&CallbackContext > 4u && tlgKeywordOn((__int64)&CallbackContext, 1024LL) )
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<>(
        (int)&CallbackContext,
        (int)&unk_1803222B8);
  }
  else
  {
    if ( v9 <= 0xFF )
      goto LABEL_11;
    if ( *(_DWORD *)&CallbackContext > 2u && tlgKeywordOn((__int64)&CallbackContext, 1024LL) )
    {
      v10 = v3;
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<4>>(
        (__int64)&CallbackContext,
        byte_1803222F4,
        v3,
        v4,
        (__int64)&v10);
    }
  }
  v2 = 0;
  v9 = 0;
LABEL_11:
  *((_BYTE *)this + 14) = v2;
  if ( *(_DWORD *)&CallbackContext > 4u && tlgKeywordOn((__int64)&CallbackContext, 1024LL) )
  {
    v8 = v6;
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<1>>(
      v5,
      byte_180322273,
      v6,
      v7,
      (__int64)&v8);
  }
}
