/*
 * XREFs of ?ThrottleLowerPriorityExclusives@TraceManager@Diagnostics@Microsoft@@AEAAXVTraceSlotType@23@@Z @ 0x180214C58
 * Callers:
 *     ?OnBeforeTraceStarted@TraceManager@Diagnostics@Microsoft@@QEAAJVTraceSlotType@23@KK_NAEA_K2@Z @ 0x18015B7E0 (-OnBeforeTraceStarted@TraceManager@Diagnostics@Microsoft@@QEAAJVTraceSlotType@23@KK_NAEA_K2@Z.c)
 * Callees:
 *     _tlgKeywordOn @ 0x180001010 (_tlgKeywordOn.c)
 *     ??$Write@U?$_tlgWrapperByVal@$00@@U?$_tlgWrapperByVal@$03@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$00@@AEBU?$_tlgWrapperByVal@$03@@@Z @ 0x180004D44 (--$Write@U-$_tlgWrapperByVal@$00@@U-$_tlgWrapperByVal@$03@@@-$_tlgWriteTemplate@$$A6AJPEBU_tlgPr.c)
 *     ?ThrottleSlot@TraceSlot@Diagnostics@Microsoft@@QEAAJXZ @ 0x1800AB2BC (-ThrottleSlot@TraceSlot@Diagnostics@Microsoft@@QEAAJXZ.c)
 *     ?IsRunningTraceExclusive@TraceSlot@Diagnostics@Microsoft@@QEBA_NXZ @ 0x180216AA4 (-IsRunningTraceExclusive@TraceSlot@Diagnostics@Microsoft@@QEBA_NXZ.c)
 */

void __fastcall Microsoft::Diagnostics::TraceManager::ThrottleLowerPriorityExclusives(__int64 a1, unsigned __int8 a2)
{
  unsigned int v3; // edi
  Microsoft::Diagnostics::TraceSlot **v4; // rsi
  Microsoft::Diagnostics::TraceSlot *v5; // rcx
  __int64 v6; // rax
  __int64 v7; // rcx
  __int64 v8; // r8
  __int64 v9; // r9
  unsigned __int8 v10; // [rsp+48h] [rbp+10h] BYREF
  unsigned int v11; // [rsp+50h] [rbp+18h] BYREF

  v3 = a2 + 1;
  if ( v3 < 4 )
  {
    v4 = (Microsoft::Diagnostics::TraceSlot **)(a1 + 8 * (v3 + 2LL));
    do
    {
      v5 = *v4;
      v6 = *((_QWORD *)*v4 + 1) - *(_QWORD *)&GUID_NULL.Data1;
      if ( !v6 )
        v6 = *((_QWORD *)v5 + 2) - *(_QWORD *)GUID_NULL.Data4;
      if ( v6 && !*((_BYTE *)v5 + 61) && Microsoft::Diagnostics::TraceSlot::IsRunningTraceExclusive(v5) )
      {
        if ( *(_DWORD *)&CallbackContext > 4u && tlgKeywordOn((__int64)&CallbackContext, 68LL) )
        {
          v11 = v3;
          v10 = a2;
          _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<1>,_tlgWrapperByVal<4>>(
            v7,
            byte_18032ABD2,
            v8,
            v9,
            (__int64)&v10,
            (__int64)&v11);
        }
        Microsoft::Diagnostics::TraceSlot::ThrottleSlot(*v4);
      }
      ++v3;
      ++v4;
    }
    while ( v3 < 4 );
  }
}
