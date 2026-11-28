/*
 * XREFs of ?RunPreEscalationChecks@EscalationWorkItem@Diagnostics@Microsoft@@AEAAJAEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEA_N@Z @ 0x180147A4C
 * Callers:
 *     ?ExecuteImpl@EscalationWorkItem@Diagnostics@Microsoft@@AEAAJAEAUDetailedResults@123@@Z @ 0x1800C5D6C (-ExecuteImpl@EscalationWorkItem@Diagnostics@Microsoft@@AEAAJAEAUDetailedResults@123@@Z.c)
 * Callees:
 *     _tlgKeywordOn @ 0x180001010 (_tlgKeywordOn.c)
 *     ??$Write@U_tlgWrapperBinary@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU_tlgWrapperBinary@@@Z @ 0x180001D44 (--$Write@U_tlgWrapperBinary@@@-$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEA.c)
 *     ??$assign@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@X@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV01@AEBV?$basic_string_view@_WU?$char_traits@_W@std@@@1@@Z @ 0x18001CA90 (--$assign@V-$basic_string_view@_WU-$char_traits@_W@std@@@std@@X@-$basic_string@_WU-$char_traits@.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180059B20 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z @ 0x18009F3E0 (--$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z.c)
 *     ??$_Emplace_reallocate@VActionType@Diagnostics@Microsoft@@@?$vector@VActionType@Diagnostics@Microsoft@@V?$allocator@VActionType@Diagnostics@Microsoft@@@std@@@std@@QEAAPEAVActionType@Diagnostics@Microsoft@@QEAV234@$$QEAV234@@Z @ 0x180147C74 (--$_Emplace_reallocate@VActionType@Diagnostics@Microsoft@@@-$vector@VActionType@Diagnostics@Micr.c)
 *     _guard_dispatch_icall_nop @ 0x1802A6140 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall Microsoft::Diagnostics::EscalationWorkItem::RunPreEscalationChecks(_QWORD *a1, void **a2, _BYTE *a3)
{
  char *v6; // r9
  unsigned int i; // esi
  __int64 v8; // rbx
  __int64 v9; // r9
  __int64 v10; // r8
  __int64 v11; // rcx
  _QWORD *v12; // rax
  int v13; // edi
  _QWORD *v14; // rax
  __int64 v15; // rcx
  __int64 v17; // r8
  __int64 v18; // rcx
  _QWORD *v19; // rax
  __int16 v20; // ax
  int v21[2]; // [rsp+30h] [rbp-40h] BYREF
  __int16 v22; // [rsp+38h] [rbp-38h]
  __m128i v23; // [rsp+40h] [rbp-30h] BYREF
  char *v24; // [rsp+50h] [rbp-20h] BYREF
  char *v25; // [rsp+58h] [rbp-18h]
  char *v26; // [rsp+60h] [rbp-10h]
  wil::details::in1diag3 *retaddr; // [rsp+98h] [rbp+28h]
  __int16 v28; // [rsp+A0h] [rbp+30h] BYREF

  *a3 = 0;
  v24 = 0LL;
  v6 = 0LL;
  v25 = 0LL;
  v26 = 0LL;
  for ( i = 0; i < (unsigned __int64)((__int64)(a1[3] - a1[2]) >> 4); ++i )
  {
    v8 = a1[2] + 16LL * i;
    if ( *(_BYTE *)(*(_QWORD *)v8 + 56LL) )
    {
      if ( *(_DWORD *)&CallbackContext <= 5u || !tlgKeywordOn((__int64)&CallbackContext, 4LL) )
        goto LABEL_21;
      v18 = *(_QWORD *)(v17 + 80);
      v19 = (_QWORD *)(v17 + 64);
      if ( *(_QWORD *)(v17 + 88) >= 8uLL )
        v19 = (_QWORD *)*v19;
      v23.m128i_i64[0] = (__int64)v19;
      v23.m128i_i16[4] = 2 * v18;
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperBinary>(
        (int)&CallbackContext,
        (int)&unk_1803297F2,
        v17,
        (__int64)v6,
        v23.m128i_i64);
    }
    else
    {
      v9 = *(_QWORD *)v8;
      if ( *(_DWORD *)&CallbackContext > 5u && tlgKeywordOn((__int64)&CallbackContext, 4LL) )
      {
        v11 = *(_QWORD *)(v10 + 80);
        v12 = (_QWORD *)(v10 + 64);
        if ( *(_QWORD *)(v10 + 88) >= 8uLL )
          v12 = (_QWORD *)*v12;
        *(_QWORD *)v21 = v12;
        v22 = 2 * v11;
        _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperBinary>(
          (int)&CallbackContext,
          (int)&unk_18032984E,
          v10,
          v9,
          (__int64 *)v21);
        v9 = *(_QWORD *)v8;
      }
      v13 = (*(__int64 (__fastcall **)(__int64, _QWORD, char **))(*(_QWORD *)v9 + 80LL))(v9, a1[75], &v24);
      if ( v13 < 0 )
      {
        v14 = (_QWORD *)(*(_QWORD *)v8 + 64LL);
        v15 = *(_QWORD *)(*(_QWORD *)v8 + 80LL);
        if ( *(_QWORD *)(*(_QWORD *)v8 + 88LL) >= 8uLL )
          v14 = (_QWORD *)*v14;
        v23.m128i_i64[0] = (__int64)v14;
        v23.m128i_i64[1] = v15;
        std::wstring::assign<std::wstring_view,void>(a2, &v23);
        *a3 = 1;
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x31D,
          (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\base\\escalationworkitem.cpp",
          (const char *)(unsigned int)v13);
        if ( v24 )
          std::_Deallocate<16,0>(v24, (const struct std::nothrow_t *)(2 * ((v26 - v24) >> 1)));
        return (unsigned int)v13;
      }
    }
    v6 = v25;
LABEL_21:
    v20 = *(_WORD *)(*(_QWORD *)v8 + 96LL);
    v28 = v20;
    if ( v26 == v6 )
    {
      std::vector<Microsoft::Diagnostics::ActionType>::_Emplace_reallocate<Microsoft::Diagnostics::ActionType>(
        &v24,
        v6,
        &v28);
      v6 = v25;
    }
    else
    {
      *(_WORD *)v6 = v20;
      v6 = v25 + 2;
      v25 += 2;
    }
  }
  if ( v24 )
    std::_Deallocate<16,0>(v24, (const struct std::nothrow_t *)(2 * ((v26 - v24) >> 1)));
  return 0LL;
}
