/*
 * XREFs of ?RunPreEscalationChecks@EscalationWorkItem@Diagnostics@Microsoft@@AEAAJAEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEA_N@Z @ 0x18010DEDC
 * Callers:
 *     ?ExecuteImpl@EscalationWorkItem@Diagnostics@Microsoft@@AEAAJAEAJAEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEA_N@Z @ 0x18010B444 (-ExecuteImpl@EscalationWorkItem@Diagnostics@Microsoft@@AEAAJAEAJAEAV-$basic_string@GU-$char_trai.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180005364 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Deallocate@std@@YAXPEAX_K1@Z @ 0x180005D90 (-_Deallocate@std@@YAXPEAX_K1@Z.c)
 *     __security_check_cookie @ 0x18000B150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18001D9F0 (_guard_dispatch_icall_nop.c)
 *     _TlgCreateWsz @ 0x180038C88 (_TlgCreateWsz.c)
 *     _TlgWrite @ 0x180038CC4 (_TlgWrite.c)
 *     ??4?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV01@AEBV01@@Z @ 0x1800396D0 (--4-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV01@AEBV01@@Z.c)
 *     ??$emplace_back@VActionType@Diagnostics@Microsoft@@@?$vector@VActionType@Diagnostics@Microsoft@@V?$allocator@VActionType@Diagnostics@Microsoft@@@std@@@std@@QEAAAEAVActionType@Diagnostics@Microsoft@@$$QEAV234@@Z @ 0x1801098D4 (--$emplace_back@VActionType@Diagnostics@Microsoft@@@-$vector@VActionType@Diagnostics@Microsoft@@.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall Microsoft::Diagnostics::EscalationWorkItem::RunPreEscalationChecks(__int64 a1, char *a2, _BYTE *a3)
{
  char *v6; // r9
  unsigned int v7; // r13d
  __int64 *v8; // rax
  __int64 v9; // rdi
  __int64 v10; // rsi
  __int64 v11; // rdx
  __int64 v12; // rcx
  const WCHAR *v14; // rdx
  LPCGUID v15; // r8
  LPCGUID v16; // r9
  int v17; // ebx
  const WCHAR *v19; // rdx
  LPCGUID v20; // r8
  LPCGUID v21; // r9
  __int64 *v22; // rax
  __int16 v24; // [rsp+38h] [rbp-39h] BYREF
  void *v25; // [rsp+40h] [rbp-31h] BYREF
  __int128 v26; // [rsp+48h] [rbp-29h]
  __int64 v27; // [rsp+58h] [rbp-19h]
  _BYTE v28[32]; // [rsp+60h] [rbp-11h] BYREF
  _BYTE v29[16]; // [rsp+80h] [rbp+Fh] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+D0h] [rbp+5Fh]

  v27 = -2LL;
  *a3 = 0;
  v6 = 0LL;
  v25 = 0LL;
  v26 = 0LL;
  v7 = 0;
  v8 = *(__int64 **)(a1 + 16);
  v9 = *v8;
  if ( (v8[1] - *v8) >> 3 )
  {
    v10 = 0LL;
    do
    {
      v11 = *(_QWORD *)(v9 + 8 * v10);
      if ( *(_BYTE *)(v11 + 72) )
      {
        if ( (unsigned int)hProvider > 5 && (qword_1802D0100 & 4) != 0 && (qword_1802D0108 & 4) == qword_1802D0108 )
        {
          v19 = (const WCHAR *)(v11 + 80);
          if ( *((_QWORD *)v19 + 3) >= 8uLL )
            v19 = *(const WCHAR **)v19;
          TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v29, v19);
          TlgWrite((TraceLoggingHProvider)&hProvider, &unk_180232CD0, v20, v21, 3u, (EVENT_DATA_DESCRIPTOR *)v28);
        }
      }
      else
      {
        v12 = *(_QWORD *)(v9 + 8 * v10);
        if ( (unsigned int)hProvider > 5 && (qword_1802D0100 & 4) != 0 && (qword_1802D0108 & 4) == qword_1802D0108 )
        {
          v14 = (const WCHAR *)(v11 + 80);
          if ( *((_QWORD *)v14 + 3) >= 8uLL )
            v14 = *(const WCHAR **)v14;
          TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v29, v14);
          TlgWrite((TraceLoggingHProvider)&hProvider, &unk_180232D2C, v15, v16, 3u, (EVENT_DATA_DESCRIPTOR *)v28);
          v12 = *(_QWORD *)(v9 + 8 * v10);
        }
        v17 = (*(__int64 (__fastcall **)(__int64, _QWORD, void **))(*(_QWORD *)v12 + 24LL))(
                v12,
                *(_QWORD *)(a1 + 368),
                &v25);
        if ( v17 < 0 )
        {
          std::wstring::operator=(a2, (unsigned __int64 *)(*(_QWORD *)(v9 + 8 * v10) + 80LL));
          *a3 = 1;
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0x201,
            (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\base\\escalationworkitem.cpp",
            (const char *)(unsigned int)v17);
          v6 = (char *)v25;
          goto LABEL_27;
        }
      }
      v24 = *(_WORD *)(*(_QWORD *)(**(_QWORD **)(a1 + 16) + 8 * v10) + 112LL);
      std::vector<Microsoft::Diagnostics::ActionType>::emplace_back<Microsoft::Diagnostics::ActionType>(
        (unsigned __int64 *)&v25,
        &v24);
      ++v7;
      v22 = *(__int64 **)(a1 + 16);
      v9 = *v22;
      v10 = v7;
    }
    while ( v7 < (unsigned __int64)((v22[1] - *v22) >> 3) );
    v6 = (char *)v25;
  }
  v17 = 0;
LABEL_27:
  if ( v6 )
    std::_Deallocate(v6, (__int64)(*((_QWORD *)&v26 + 1) - (_QWORD)v6) >> 1, 2uLL);
  return (unsigned int)v17;
}
