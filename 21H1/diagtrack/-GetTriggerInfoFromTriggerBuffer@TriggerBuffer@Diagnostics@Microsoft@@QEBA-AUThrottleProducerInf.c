/*
 * XREFs of ?GetTriggerInfoFromTriggerBuffer@TriggerBuffer@Diagnostics@Microsoft@@QEBA?AUThrottleProducerInfo@23@AEBU_GUID@@@Z @ 0x180148484
 * Callers:
 *     ?ThrottleNoisiestProducerAtTriggerBuffer@TriggerBufferMonitor@Diagnostics@Microsoft@@AEAAXXZ @ 0x18011F404 (-ThrottleNoisiestProducerAtTriggerBuffer@TriggerBufferMonitor@Diagnostics@Microsoft@@AEAAXXZ.c)
 * Callees:
 *     ?Input@?$ModeEstimator@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@Diagnostics@Microsoft@@QEAAXAEBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@Z @ 0x18001DA00 (-Input@-$ModeEstimator@V-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@@Diagnos.c)
 *     ?resize@?$vector@U?$pair@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@K@std@@V?$allocator@U?$pair@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@K@std@@@2@@std@@QEAAX_K@Z @ 0x18001EAB4 (-resize@-$vector@U-$pair@V-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@K@std@.c)
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAXXZ @ 0x180079740 (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@AEAAXXZ.c)
 *     ?_Tidy@?$vector@U?$pair@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@K@std@@V?$allocator@U?$pair@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@K@std@@@2@@std@@AEAAXXZ @ 0x18007E0E0 (-_Tidy@-$vector@U-$pair@V-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@K@std@@.c)
 *     ??$?0Vsz_wstring_view@@X@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@AEBVsz_wstring_view@@AEBV?$allocator@_W@1@@Z @ 0x18008A4C0 (--$-0Vsz_wstring_view@@X@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@AE.c)
 *     ??0?$vector@U?$pair@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@K@std@@V?$allocator@U?$pair@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@K@std@@@2@@std@@QEAA@AEBV01@@Z @ 0x180118808 (--0-$vector@U-$pair@V-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@K@std@@V-$a.c)
 *     __security_check_cookie @ 0x180163610 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1802A6140 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall Microsoft::Diagnostics::TriggerBuffer::GetTriggerInfoFromTriggerBuffer(
        _QWORD *a1,
        __int64 a2,
        _QWORD *a3)
{
  __int64 v6; // rdi
  __int64 v7; // rdx
  __int64 v8; // rcx
  __int64 v9; // r8
  __int64 v10; // rbx
  __int64 v11; // r13
  _QWORD *v12; // r12
  _QWORD *v13; // rax
  char *v14; // rax
  __m128i *v15; // rax
  char v16; // al
  int v18; // [rsp+28h] [rbp-39h] BYREF
  int v19; // [rsp+2Ch] [rbp-35h]
  int v20; // [rsp+30h] [rbp-31h]
  __int128 v21; // [rsp+38h] [rbp-29h] BYREF
  __int64 v22; // [rsp+48h] [rbp-19h]
  __int64 v23; // [rsp+58h] [rbp-9h]
  _BYTE v24[32]; // [rsp+68h] [rbp+7h] BYREF

  v23 = a2;
  v6 = 0LL;
  v18 = 0;
  v19 = 24;
  v20 = 1;
  v21 = 0LL;
  v22 = 0LL;
  std::vector<std::pair<std::wstring,unsigned long>>::resize((__int64 *)&v21, 8uLL);
  v10 = a1[3];
  v11 = v10 + a1[4];
  while ( v10 != v11 )
  {
    v12 = *(_QWORD **)(a1[1] + 8 * (v10 & (a1[2] - 1LL)));
    v13 = (_QWORD *)(*(__int64 (__fastcall **)(_QWORD))(*(_QWORD *)*v12 + 16LL))(*v12);
    v8 = *v13 - *a3;
    if ( *v13 == *a3 )
      v8 = v13[1] - a3[1];
    if ( !v8 )
    {
      v6 = *v12;
      v14 = (char *)(*(__int64 (__fastcall **)(_QWORD, _BYTE *))(*(_QWORD *)*v12 + 88LL))(*v12, v24);
      Microsoft::Diagnostics::ModeEstimator<std::wstring>::Input((unsigned __int64)&v18, v14);
      std::wstring::_Tidy_deallocate((__int64)v24);
    }
    ++v10;
  }
  if ( !v6 )
  {
    _o_terminate(v8, v7, v9);
    __debugbreak();
  }
  v15 = (__m128i *)(*(__int64 (__fastcall **)(__int64, _BYTE *))(*(_QWORD *)v6 + 72LL))(v6, v24);
  std::wstring::wstring((_QWORD *)a2, v15);
  v16 = *(_BYTE *)((*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v6 + 48LL))(v6) + 48);
  *(_BYTE *)(a2 + 32) = 1;
  *(_BYTE *)(a2 + 33) = v16;
  *(_DWORD *)(a2 + 40) = v18;
  *(_DWORD *)(a2 + 44) = v19;
  *(_DWORD *)(a2 + 48) = 1;
  std::vector<std::pair<std::wstring,unsigned long>>::vector<std::pair<std::wstring,unsigned long>>(
    (_QWORD *)(a2 + 56),
    &v21);
  *(_QWORD *)(a2 + 80) = 0LL;
  std::vector<std::pair<std::wstring,unsigned long>>::_Tidy((__int64 *)&v21);
  return a2;
}
