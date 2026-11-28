/*
 * XREFs of ?PdcActivatorCallback@PdcNetworkActivation@Diagnostics@Microsoft@@SAXPEAXW4_PDC_ACTIVATOR_ERROR_DETAIL@@00@Z @ 0x1801B6040
 * Callers:
 *     <none>
 * Callees:
 *     _tlgKeywordOn @ 0x180001010 (_tlgKeywordOn.c)
 *     ??$Write@U_tlgWrapperBinary@@U?$_tlgWrapperByVal@$07@@U2@U2@U?$_tlgWrapperByVal@$03@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU_tlgWrapperBinary@@AEBU?$_tlgWrapperByVal@$07@@44AEBU?$_tlgWrapperByVal@$03@@@Z @ 0x1800074A0 (--$Write@U_tlgWrapperBinary@@U-$_tlgWrapperByVal@$07@@U2@U2@U-$_tlgWrapperByVal@$03@@@-$_tlgWrit.c)
 *     ?Deactivate@PdcNetworkActivation@Diagnostics@Microsoft@@QEAAXW4_PDC_ACTIVATOR_ERROR_DETAIL@@@Z @ 0x1800B694C (-Deactivate@PdcNetworkActivation@Diagnostics@Microsoft@@QEAAXW4_PDC_ACTIVATOR_ERROR_DETAIL@@@Z.c)
 *     ?Log_Hr@in1diag3@details@wil@@YAJPEAXIPEBDJ@Z @ 0x18011C608 (-Log_Hr@in1diag3@details@wil@@YAJPEAXIPEBDJ@Z.c)
 */

void __fastcall Microsoft::Diagnostics::PdcNetworkActivation::PdcActivatorCallback(
        __int64 a1,
        int a2,
        __int64 a3,
        __int64 a4)
{
  __int64 v6; // r9
  __int64 v7; // rbx
  ULONGLONG TickCount64; // rax
  __int64 v9; // r8
  __int64 v10; // r9
  __int64 v11; // rcx
  bool v12; // cf
  _QWORD *v13; // rax
  __int64 v14; // [rsp+50h] [rbp-38h] BYREF
  ULONGLONG v15; // [rsp+58h] [rbp-30h] BYREF
  __int64 v16; // [rsp+60h] [rbp-28h] BYREF
  _QWORD *v17; // [rsp+68h] [rbp-20h] BYREF
  __int16 v18; // [rsp+70h] [rbp-18h]
  wil::details::in1diag3 *retaddr; // [rsp+88h] [rbp+0h]
  int v20; // [rsp+A8h] [rbp+20h] BYREF

  if ( a4 )
  {
    if ( *(_DWORD *)&CallbackContext > 4u && tlgKeywordOn((__int64)&CallbackContext, 4608LL) )
    {
      v7 = *(_QWORD *)(v6 + 88);
      v14 = *(_QWORD *)(v6 + 96);
      v20 = a2;
      TickCount64 = GetTickCount64();
      v11 = *(_QWORD *)(a4 + 72);
      v12 = *(_QWORD *)(a4 + 80) < 8uLL;
      v15 = TickCount64 - v7;
      v13 = (_QWORD *)(a4 + 56);
      v16 = v7;
      if ( !v12 )
        v13 = (_QWORD *)*v13;
      v17 = v13;
      LOWORD(v11) = 2 * v11;
      v18 = v11;
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperBinary,_tlgWrapperByVal<8>,_tlgWrapperByVal<8>,_tlgWrapperByVal<8>,_tlgWrapperByVal<4>>(
        v11,
        byte_18032331A,
        v9,
        v10,
        (__int64 *)&v17,
        (__int64)&v16,
        (__int64)&v15,
        (__int64)&v14,
        (__int64)&v20);
    }
    if ( a2 == 101 || a2 >= 200 )
      Microsoft::Diagnostics::PdcNetworkActivation::Deactivate(a4, a2);
  }
  else
  {
    wil::details::in1diag3::Log_Hr(
      retaddr,
      (void *)0xF0,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\pdcnetworkactivity.cpp",
      (const char *)0x80070057LL);
  }
}
