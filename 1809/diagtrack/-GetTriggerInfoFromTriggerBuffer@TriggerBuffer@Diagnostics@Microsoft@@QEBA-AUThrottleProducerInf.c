/*
 * XREFs of ?GetTriggerInfoFromTriggerBuffer@TriggerBuffer@Diagnostics@Microsoft@@QEBA?AUThrottleProducerInfo@23@AEBU_GUID@@@Z @ 0x1801C2904
 * Callers:
 *     ?ThrottleNoisiestProducerAtTriggerBuffer@TriggerBufferMonitor@Diagnostics@Microsoft@@AEAAXXZ @ 0x18022589C (-ThrottleNoisiestProducerAtTriggerBuffer@TriggerBufferMonitor@Diagnostics@Microsoft@@AEAAXXZ.c)
 * Callees:
 *     __security_check_cookie @ 0x18000B530 (__security_check_cookie.c)
 *     ?_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x1800124E0 (-_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 *     _guard_dispatch_icall_nop @ 0x18002C400 (_guard_dispatch_icall_nop.c)
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAXXZ @ 0x18003DE0C (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAXXZ.c)
 *     ?assign@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV12@QEB_W_K@Z @ 0x18003DEC4 (-assign@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAAEAV12@QEB_W_K@Z.c)
 *     ?_Tidy@?$vector@UXboxUser@Diagnostics@Microsoft@@V?$allocator@UXboxUser@Diagnostics@Microsoft@@@std@@@std@@AEAAXXZ @ 0x18009C854 (-_Tidy@-$vector@UXboxUser@Diagnostics@Microsoft@@V-$allocator@UXboxUser@Diagnostics@Microsoft@@@.c)
 *     ??0?$ModeEstimator@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@Diagnostics@Microsoft@@QEAA@_K@Z @ 0x1801C20A8 (--0-$ModeEstimator@V-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@@Diagnostics.c)
 *     ??0?$vector@U?$pair@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@K@std@@V?$allocator@U?$pair@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@K@std@@@2@@std@@QEAA@AEBV01@@Z @ 0x1801C2110 (--0-$vector@U-$pair@V-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@K@std@@V-$a.c)
 *     ?Input@?$ModeEstimator@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@Diagnostics@Microsoft@@QEAAXAEBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@Z @ 0x1801C2ADC (-Input@-$ModeEstimator@V-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@@Diagnos.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall Microsoft::Diagnostics::TriggerBuffer::GetTriggerInfoFromTriggerBuffer(
        _QWORD *a1,
        __int64 a2,
        _QWORD *a3)
{
  __int64 v6; // rbx
  const char *v7; // r9
  __int64 v8; // rdi
  __int64 v9; // r15
  _QWORD *v10; // r12
  _QWORD *v11; // rax
  __int64 v12; // rcx
  __int64 v13; // rax
  _QWORD *v14; // rax
  const void *v15; // rdx
  unsigned __int64 v16; // r8
  char v17; // al
  _DWORD v19[4]; // [rsp+28h] [rbp-A0h] BYREF
  char *v20[7]; // [rsp+38h] [rbp-90h] BYREF
  _BYTE v21[32]; // [rsp+70h] [rbp-58h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+C8h] [rbp+0h]

  v20[3] = (char *)-2LL;
  v20[5] = (char *)a2;
  v6 = 0LL;
  Microsoft::Diagnostics::ModeEstimator<std::wstring>::ModeEstimator<std::wstring>(v19, 8uLL);
  v8 = a1[3];
  v9 = v8 + a1[4];
  while ( v8 != v9 )
  {
    v10 = *(_QWORD **)(a1[1] + 8 * (v8 & (a1[2] - 1LL)));
    v11 = (_QWORD *)(*(__int64 (__fastcall **)(_QWORD))(*(_QWORD *)*v10 + 16LL))(*v10);
    v12 = *v11 - *a3;
    if ( *v11 == *a3 )
      v12 = v11[1] - a3[1];
    if ( !v12 )
    {
      v6 = *v10;
      v13 = (*(__int64 (__fastcall **)(_QWORD, _BYTE *))(*(_QWORD *)*v10 + 88LL))(*v10, v21);
      Microsoft::Diagnostics::ModeEstimator<std::wstring>::Input(v19, v13);
      std::wstring::_Tidy_deallocate((__int64)v21);
    }
    ++v8;
  }
  if ( !v6 )
  {
    wil::details::in1diag3::_FailFast_Unexpected(
      retaddr,
      190LL,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\triggers\\triggerbuffer.cpp",
      v7);
    __debugbreak();
  }
  v14 = (_QWORD *)(*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v6 + 48LL))(v6);
  v15 = v14 + 2;
  if ( v14[5] >= 8uLL )
    v15 = (const void *)v14[2];
  v16 = v14[4];
  *(_QWORD *)(a2 + 16) = 0LL;
  *(_QWORD *)(a2 + 24) = 7LL;
  *(_WORD *)a2 = 0;
  std::wstring::assign((char *)a2, v15, v16);
  v17 = *(_BYTE *)((*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v6 + 48LL))(v6) + 48);
  *(_BYTE *)(a2 + 32) = 1;
  *(_BYTE *)(a2 + 33) = v17;
  *(_DWORD *)(a2 + 40) = v19[0];
  *(_DWORD *)(a2 + 44) = v19[1];
  *(_DWORD *)(a2 + 48) = 1;
  std::vector<std::pair<std::wstring,unsigned long>>::vector<std::pair<std::wstring,unsigned long>>(
    (__int64 *)(a2 + 56),
    (__int64 *)v20);
  *(_QWORD *)(a2 + 80) = 0LL;
  std::vector<Microsoft::Diagnostics::XboxUser>::_Tidy(v20);
  return a2;
}
