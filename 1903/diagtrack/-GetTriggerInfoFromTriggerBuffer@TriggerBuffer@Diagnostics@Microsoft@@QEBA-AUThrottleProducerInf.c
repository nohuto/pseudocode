/*
 * XREFs of ?GetTriggerInfoFromTriggerBuffer@TriggerBuffer@Diagnostics@Microsoft@@QEBA?AUThrottleProducerInfo@23@AEBU_GUID@@@Z @ 0x1801C94F4
 * Callers:
 *     ?ThrottleNoisiestProducerAtTriggerBuffer@TriggerBufferMonitor@Diagnostics@Microsoft@@AEAAXXZ @ 0x18024159C (-ThrottleNoisiestProducerAtTriggerBuffer@TriggerBufferMonitor@Diagnostics@Microsoft@@AEAAXXZ.c)
 * Callees:
 *     __security_check_cookie @ 0x18000B450 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180023B60 (_guard_dispatch_icall_nop.c)
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAXXZ @ 0x1800350BC (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAXXZ.c)
 *     ??$?0Vsz_wstring_view@@X@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@AEBVsz_wstring_view@@AEBV?$allocator@_W@1@@Z @ 0x180036988 (--$-0Vsz_wstring_view@@X@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@AE.c)
 *     ?_Tidy@?$vector@UXboxUser@Diagnostics@Microsoft@@V?$allocator@UXboxUser@Diagnostics@Microsoft@@@std@@@std@@AEAAXXZ @ 0x180042240 (-_Tidy@-$vector@UXboxUser@Diagnostics@Microsoft@@V-$allocator@UXboxUser@Diagnostics@Microsoft@@@.c)
 *     ??0?$ModeEstimator@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@Diagnostics@Microsoft@@QEAA@_K@Z @ 0x1801C8CC8 (--0-$ModeEstimator@V-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@@Diagnostics.c)
 *     ??0?$vector@U?$pair@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@K@std@@V?$allocator@U?$pair@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@K@std@@@2@@std@@QEAA@AEBV01@@Z @ 0x1801C8D30 (--0-$vector@U-$pair@V-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@K@std@@V-$a.c)
 *     ?Input@?$ModeEstimator@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@Diagnostics@Microsoft@@QEAAXAEBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@Z @ 0x1801C96AC (-Input@-$ModeEstimator@V-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@@Diagnos.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall Microsoft::Diagnostics::TriggerBuffer::GetTriggerInfoFromTriggerBuffer(
        _QWORD *a1,
        __int64 a2,
        _QWORD *a3)
{
  __int64 v6; // rbx
  __int64 v7; // rcx
  __int64 v8; // rdi
  __int64 v9; // r12
  _QWORD *v10; // r13
  _QWORD *v11; // rax
  __int64 v12; // rax
  _QWORD *v13; // rax
  const void *v14; // rcx
  const void *v15; // rax
  char v16; // al
  _DWORD v18[4]; // [rsp+28h] [rbp-39h] BYREF
  char *v19[6]; // [rsp+38h] [rbp-29h] BYREF
  const void *v20[4]; // [rsp+68h] [rbp+7h] BYREF

  v19[3] = (char *)-2LL;
  v19[4] = (char *)a2;
  v6 = 0LL;
  Microsoft::Diagnostics::ModeEstimator<std::wstring>::ModeEstimator<std::wstring>(v18, 8uLL);
  v8 = a1[3];
  v9 = v8 + a1[4];
  while ( v8 != v9 )
  {
    v10 = *(_QWORD **)(a1[1] + 8 * (v8 & (a1[2] - 1LL)));
    v11 = (_QWORD *)(*(__int64 (__fastcall **)(_QWORD))(*(_QWORD *)*v10 + 16LL))(*v10);
    v7 = *v11 - *a3;
    if ( *v11 == *a3 )
      v7 = v11[1] - a3[1];
    if ( !v7 )
    {
      v6 = *v10;
      v12 = (*(__int64 (__fastcall **)(_QWORD, const void **))(*(_QWORD *)*v10 + 88LL))(*v10, v20);
      Microsoft::Diagnostics::ModeEstimator<std::wstring>::Input(v18, v12);
      std::wstring::_Tidy_deallocate((__int64)v20);
    }
    ++v8;
  }
  if ( v6 )
  {
    v13 = (_QWORD *)(*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v6 + 48LL))(v6);
    v14 = v13 + 2;
    if ( v13[5] >= 8uLL )
      v14 = (const void *)v13[2];
    v15 = (const void *)v13[4];
    v20[0] = v14;
    v20[1] = v15;
    std::wstring::wstring(a2, v20);
    v16 = *(_BYTE *)((*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v6 + 48LL))(v6) + 48);
    *(_BYTE *)(a2 + 32) = 1;
    *(_BYTE *)(a2 + 33) = v16;
    *(_DWORD *)(a2 + 40) = v18[0];
    *(_DWORD *)(a2 + 44) = v18[1];
    *(_DWORD *)(a2 + 48) = 1;
    std::vector<std::pair<std::wstring,unsigned long>>::vector<std::pair<std::wstring,unsigned long>>(
      (__int64 *)(a2 + 56),
      (__int64 *)v19);
    *(_QWORD *)(a2 + 80) = 0LL;
    std::vector<Microsoft::Diagnostics::XboxUser>::_Tidy(v19);
    return a2;
  }
  else
  {
    _o_terminate(v7);
    return Microsoft::Diagnostics::TriggerBuffer::GetTriggerInfoFromTriggerBuffer_::_1_::dtor_0();
  }
}
