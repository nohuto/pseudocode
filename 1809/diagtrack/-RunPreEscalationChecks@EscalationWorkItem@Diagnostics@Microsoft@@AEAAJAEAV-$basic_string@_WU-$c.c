/*
 * XREFs of ?RunPreEscalationChecks@EscalationWorkItem@Diagnostics@Microsoft@@AEAAJAEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEA_N@Z @ 0x180148CCC
 * Callers:
 *     ?ExecuteImpl@EscalationWorkItem@Diagnostics@Microsoft@@AEAAJAEAUDetailedResults@123@@Z @ 0x18014601C (-ExecuteImpl@EscalationWorkItem@Diagnostics@Microsoft@@AEAAJAEAUDetailedResults@123@@Z.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180003B9C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z @ 0x180004EF8 (--$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z.c)
 *     __security_check_cookie @ 0x18000B530 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18002C400 (_guard_dispatch_icall_nop.c)
 *     ?assign@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV12@QEB_W_K@Z @ 0x18003DEC4 (-assign@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAAEAV12@QEB_W_K@Z.c)
 *     _TlgKeywordOn @ 0x180046A8C (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x180046AB4 (_TlgWrite.c)
 *     ??$_Emplace_reallocate@VActionType@Diagnostics@Microsoft@@@?$vector@VActionType@Diagnostics@Microsoft@@V?$allocator@VActionType@Diagnostics@Microsoft@@@std@@@std@@QEAAPEAVActionType@Diagnostics@Microsoft@@QEAV234@$$QEAV234@@Z @ 0x180140D8C (--$_Emplace_reallocate@VActionType@Diagnostics@Microsoft@@@-$vector@VActionType@Diagnostics@Micr.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall Microsoft::Diagnostics::EscalationWorkItem::RunPreEscalationChecks(_QWORD *a1, char *a2, _BYTE *a3)
{
  void *v6; // rcx
  unsigned int v7; // r14d
  __int64 v8; // rdx
  __int64 v9; // rbx
  __int64 *v10; // rbx
  __int64 v11; // r10
  const GUID *v12; // r8
  __int64 v13; // r9
  UINT32 cData; // r11d
  __int64 v15; // rcx
  _QWORD *v16; // rax
  int v17; // edi
  __int64 v18; // rax
  const void *v19; // rdx
  const GUID *v20; // r8
  __int64 v21; // r9
  UINT32 v22; // r11d
  __int64 v23; // rcx
  _QWORD *v24; // rax
  __int16 v25; // ax
  __int16 v27; // [rsp+30h] [rbp-59h] BYREF
  void *v28; // [rsp+38h] [rbp-51h] BYREF
  __int128 v29; // [rsp+40h] [rbp-49h]
  __int64 v30; // [rsp+50h] [rbp-39h]
  _BYTE pData[32]; // [rsp+60h] [rbp-29h] BYREF
  int *v32; // [rsp+80h] [rbp-9h]
  int v33; // [rsp+88h] [rbp-1h]
  int v34; // [rsp+8Ch] [rbp+3h]
  _QWORD *v35; // [rsp+90h] [rbp+7h]
  int v36; // [rsp+98h] [rbp+Fh] BYREF
  int v37; // [rsp+9Ch] [rbp+13h]
  wil::details::in1diag3 *retaddr; // [rsp+E8h] [rbp+5Fh]

  v30 = -2LL;
  *a3 = 0;
  v6 = 0LL;
  v28 = 0LL;
  v29 = 0LL;
  v7 = 0;
  v8 = a1[2];
  if ( !((a1[3] - v8) >> 4) )
  {
LABEL_23:
    v17 = 0;
    goto LABEL_24;
  }
  v9 = 0LL;
  while ( 1 )
  {
    v10 = (__int64 *)(v8 + 16 * v9);
    if ( *(_BYTE *)(*v10 + 56) )
    {
      if ( hProvider > 5u && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 4uLL) )
      {
        v23 = *(_QWORD *)(v21 + 80);
        v24 = (_QWORD *)(v21 + 64);
        if ( *(_QWORD *)(v21 + 88) >= 8uLL )
          v24 = (_QWORD *)*v24;
        v32 = &v36;
        v33 = 2;
        v34 = 0;
        v35 = v24;
        v36 = 2 * v23;
        v37 = 0;
        TlgWrite(
          (TraceLoggingHProvider)&hProvider,
          &unk_1802B4ABE,
          v20,
          (LPCGUID)v21,
          v22,
          (EVENT_DATA_DESCRIPTOR *)pData);
      }
      goto LABEL_18;
    }
    v11 = *v10;
    if ( hProvider > 5u && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 4uLL) )
    {
      v15 = *(_QWORD *)(v13 + 80);
      v16 = (_QWORD *)(v13 + 64);
      if ( *(_QWORD *)(v13 + 88) >= 8uLL )
        v16 = (_QWORD *)*v16;
      v32 = &v36;
      v33 = 2;
      v34 = 0;
      v35 = v16;
      v36 = 2 * v15;
      v37 = 0;
      TlgWrite(
        (TraceLoggingHProvider)&hProvider,
        &unk_1802B4B1A,
        v12,
        (LPCGUID)v13,
        cData,
        (EVENT_DATA_DESCRIPTOR *)pData);
      v11 = *v10;
    }
    v17 = (*(__int64 (__fastcall **)(__int64, _QWORD, void **))(*(_QWORD *)v11 + 80LL))(v11, a1[75], &v28);
    if ( v17 < 0 )
      break;
LABEL_18:
    v25 = *(_WORD *)(*v10 + 96);
    v27 = v25;
    if ( *((_QWORD *)&v29 + 1) == (_QWORD)v29 )
    {
      std::vector<Microsoft::Diagnostics::ActionType>::_Emplace_reallocate<Microsoft::Diagnostics::ActionType>(
        (unsigned __int64 *)&v28,
        v29,
        &v27);
    }
    else
    {
      *(_WORD *)v29 = v25;
      *(_QWORD *)&v29 = v29 + 2;
    }
    ++v7;
    v8 = a1[2];
    v9 = v7;
    if ( v7 >= (unsigned __int64)((a1[3] - v8) >> 4) )
    {
      v6 = v28;
      goto LABEL_23;
    }
  }
  v18 = *v10;
  v19 = (const void *)(*v10 + 64);
  if ( *(_QWORD *)(*v10 + 88) >= 8uLL )
    v19 = *(const void **)(v18 + 64);
  std::wstring::assign(a2, v19, *(_QWORD *)(v18 + 80));
  *a3 = 1;
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x2A7,
    (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\base\\escalationworkitem.cpp",
    (const char *)(unsigned int)v17);
  v6 = v28;
LABEL_24:
  if ( v6 )
    std::_Deallocate<16,0>(
      v6,
      (const struct std::nothrow_t *)(2 * ((__int64)(*((_QWORD *)&v29 + 1) - (_QWORD)v6) >> 1)));
  return (unsigned int)v17;
}
