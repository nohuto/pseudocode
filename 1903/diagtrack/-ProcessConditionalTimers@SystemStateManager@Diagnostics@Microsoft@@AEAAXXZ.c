/*
 * XREFs of ?ProcessConditionalTimers@SystemStateManager@Diagnostics@Microsoft@@AEAAXXZ @ 0x18008D938
 * Callers:
 *     _lambda_650bd5738edd64b55eb064cb89eea596_::operator() @ 0x18008AA64 (_lambda_650bd5738edd64b55eb064cb89eea596_--operator().c)
 *     ?EventTimerCallback@SystemStateManager@Diagnostics@Microsoft@@CAXPEAU_TP_CALLBACK_INSTANCE@@PEAXPEAU_TP_TIMER@@@Z @ 0x18008CCA0 (-EventTimerCallback@SystemStateManager@Diagnostics@Microsoft@@CAXPEAU_TP_CALLBACK_INSTANCE@@PEAX.c)
 * Callees:
 *     ??0?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@QEB_W@Z @ 0x1800036C0 (--0-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@QEB_W@Z.c)
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z @ 0x180004DF0 (--$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z.c)
 *     __security_check_cookie @ 0x18000B450 (__security_check_cookie.c)
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAXXZ @ 0x1800350BC (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAXXZ.c)
 *     ??0?$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z @ 0x18003793C (--0-$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z.c)
 *     _TlgKeywordOn @ 0x18003C88C (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x18003C8B4 (_TlgWrite.c)
 *     ??E?$_Tree_unchecked_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBU_GUID@@V?$shared_ptr@$$CBUProviderGroupInfo@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@U_Iterator_base0@2@@std@@QEAAAEAV01@XZ @ 0x180042590 (--E-$_Tree_unchecked_const_iterator@V-$_Tree_val@U-$_Tree_simple_types@U-$pair@$$CBU_GUID@@V-$sh.c)
 *     ??HDiagnostics@Microsoft@@YA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@$$QEAV23@V?$basic_string_view@_WU?$char_traits@_W@std@@@3@@Z @ 0x1800425DC (--HDiagnostics@Microsoft@@YA-AV-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@$.c)
 *     ?_Tidy@?$_Func_class@X$$V@std@@IEAAXXZ @ 0x18004CE64 (-_Tidy@-$_Func_class@X$$V@std@@IEAAXXZ.c)
 *     ??0?$function@$$A6AX_N@Z@std@@QEAA@AEBV01@@Z @ 0x18005E704 (--0-$function@$$A6AX_N@Z@std@@QEAA@AEBV01@@Z.c)
 *     ??R?$_Func_class@X$$V@std@@QEBAXXZ @ 0x180073A8C (--R-$_Func_class@X$$V@std@@QEBAXXZ.c)
 *     ??_G?$function@$$A6AXXZ@std@@QEAAPEAXI@Z @ 0x180073BA4 (--_G-$function@$$A6AXXZ@std@@QEAAPEAXI@Z.c)
 *     ??$_Emplace_reallocate@V?$function@$$A6AXXZ@std@@@?$vector@V?$function@$$A6AXXZ@std@@V?$allocator@V?$function@$$A6AXXZ@std@@@2@@std@@QEAAPEAV?$function@$$A6AXXZ@1@QEAV21@$$QEAV21@@Z @ 0x180088DB8 (--$_Emplace_reallocate@V-$function@$$A6AXXZ@std@@@-$vector@V-$function@$$A6AXXZ@std@@V-$allocato.c)
 *     ??0?$function@$$A6AXXZ@std@@QEAA@$$QEAV01@@Z @ 0x180089F28 (--0-$function@$$A6AXXZ@std@@QEAA@$$QEAV01@@Z.c)
 *     ?CheckTimerExpired@SystemStateManager@Diagnostics@Microsoft@@QEBA_NV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x18008C95C (-CheckTimerExpired@SystemStateManager@Diagnostics@Microsoft@@QEBA_NV-$basic_string_view@_WU-$cha.c)
 *     ?RecalculateNextWakeup@SystemStateManager@Diagnostics@Microsoft@@QEAAXXZ @ 0x18008DCE4 (-RecalculateNextWakeup@SystemStateManager@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ?LogStringEvent@BlackBox@Diagnostics@Microsoft@@AEAAX$$QEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAUCircularStringLog@123@@Z @ 0x1800C1F18 (-LogStringEvent@BlackBox@Diagnostics@Microsoft@@AEAAX$$QEAV-$basic_string@_WU-$char_traits@_W@st.c)
 */

// Hidden C++ exception states: #wind=7
void __fastcall Microsoft::Diagnostics::SystemStateManager::ProcessConditionalTimers(
        Microsoft::Diagnostics::SystemStateManager *this)
{
  Microsoft::Diagnostics::SystemStateManager *v1; // r14
  _QWORD *v2; // rbx
  _QWORD *v3; // rax
  _QWORD *v4; // rsi
  _QWORD *v5; // rcx
  __int64 v6; // rax
  const GUID *v7; // r8
  const GUID *v8; // r9
  _QWORD *v9; // rax
  __int64 v10; // rdx
  _QWORD *v11; // rcx
  _QWORD *v12; // rax
  _QWORD *v13; // rcx
  __int64 v14; // rax
  __int64 v15; // rax
  __int64 v16; // rcx
  __int64 v17; // rdx
  int v18; // eax
  __int64 v19; // rbx
  __int64 v20; // rsi
  const char *v21; // r9
  __int64 v22; // rdx
  char *v23; // rbx
  char *v24; // rdi
  _QWORD *v25; // [rsp+30h] [rbp-F8h] BYREF
  char *v26; // [rsp+38h] [rbp-F0h] BYREF
  __int128 v27; // [rsp+40h] [rbp-E8h]
  __m128i v28; // [rsp+50h] [rbp-D8h]
  Microsoft::Diagnostics::SystemStateManager *v29; // [rsp+60h] [rbp-C8h]
  __m128i v30; // [rsp+70h] [rbp-B8h] BYREF
  __m128i v31; // [rsp+80h] [rbp-A8h]
  _Mtx_t v32; // [rsp+90h] [rbp-98h] BYREF
  char v33; // [rsp+98h] [rbp-90h]
  __int64 v34; // [rsp+A0h] [rbp-88h]
  _BYTE pData[32]; // [rsp+B0h] [rbp-78h] BYREF
  _DWORD *v36; // [rsp+D0h] [rbp-58h]
  __int64 v37; // [rsp+D8h] [rbp-50h]
  _QWORD *v38; // [rsp+E0h] [rbp-48h]
  _DWORD v39[2]; // [rsp+E8h] [rbp-40h] BYREF
  char v40[32]; // [rsp+F0h] [rbp-38h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+128h] [rbp+0h]

  v34 = -2LL;
  v1 = this;
  v29 = this;
  v26 = 0LL;
  v27 = 0LL;
  std::unique_lock<std::recursive_mutex>::unique_lock<std::recursive_mutex>(
    (__int64)&v32,
    (Microsoft::Diagnostics::SystemStateManager *)((char *)this + 8));
  v2 = (_QWORD *)*((_QWORD *)v1 + 11);
  v3 = (_QWORD *)*v2;
  v25 = (_QWORD *)*v2;
  while ( v3 != v2 )
  {
    v4 = v3 + 4;
    if ( *(_BYTE *)(v3[8] + 64LL) )
    {
      v5 = v3 + 4;
      if ( v3[7] >= 8uLL )
        v5 = (_QWORD *)*v4;
      v6 = v3[6];
      v28.m128i_i64[0] = (__int64)v5;
      v28.m128i_i64[1] = v6;
      v30 = v28;
      if ( Microsoft::Diagnostics::SystemStateManager::CheckTimerExpired((__int64 **)v1, &v30) )
      {
        *(_BYTE *)(v4[4] + 64LL) = 0;
        if ( hProvider > 5u && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x200000400uLL) )
        {
          v9 = (_QWORD *)v4[4];
          v10 = v9[3];
          v11 = v9 + 1;
          if ( v9[4] >= 8uLL )
            v11 = (_QWORD *)*v11;
          v36 = v39;
          v37 = 2LL;
          v38 = v11;
          v39[0] = 2 * v10;
          v39[1] = 0;
          TlgWrite((TraceLoggingHProvider)&hProvider, &unk_1802D44D7, v7, v8, 4u, (EVENT_DATA_DESCRIPTOR *)pData);
        }
        std::wstring::wstring(v40, L"TimerWake: ");
        v12 = (_QWORD *)v4[4];
        v13 = v12 + 1;
        if ( v12[4] >= 8uLL )
          v13 = (_QWORD *)v12[1];
        v14 = v12[3];
        v31.m128i_i64[0] = (__int64)v13;
        v31.m128i_i64[1] = v14;
        v30 = v31;
        v15 = Microsoft::Diagnostics::operator+((__int64)pData, (__int64)v40, (const void **)&v30);
        Microsoft::Diagnostics::BlackBox::LogStringEvent(v16, v15, &unk_180380D30);
        std::wstring::_Tidy_deallocate((__int64)pData);
        std::wstring::_Tidy_deallocate((__int64)v40);
        std::function<void (bool)>::function<void (bool)>((__int64)pData, v4[4] + 80LL);
        if ( *((_QWORD *)&v27 + 1) == (_QWORD)v27 )
        {
          std::vector<std::function<void (void)>>::_Emplace_reallocate<std::function<void (void)>>(
            (__int64 *)&v26,
            v27,
            (__int64)pData);
        }
        else
        {
          std::function<void (void)>::function<void (void)>(v27, (__int64)pData);
          *(_QWORD *)&v27 = v27 + 64;
        }
        std::_Func_class<void,>::_Tidy((__int64)pData, v17);
      }
    }
    std::_Tree_unchecked_const_iterator<std::_Tree_val<std::_Tree_simple_types<std::pair<_GUID const,std::shared_ptr<Microsoft::Diagnostics::ProviderGroupInfo const>>>>,std::_Iterator_base0>::operator++((__int64 *)&v25);
    v3 = v25;
  }
  if ( v33 )
  {
    v18 = _Mtx_unlock(v32);
    if ( v18 )
      std::_Throw_C_error(v18);
  }
  v19 = (__int64)v26;
  v20 = v27;
  v28.m128i_i64[0] = v27;
  while ( 1 )
  {
    v25 = (_QWORD *)v19;
    if ( v19 == v20 )
      break;
    try
    {
      std::_Func_class<void,>::operator()(v19);
    }
    catch ( ... )
    {
      wil::details::in1diag3::Log_CaughtException(
        retaddr,
        (void *)0x340,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\systemstatemanager.cpp",
        v21);
      v19 = (__int64)v25;
      v20 = v28.m128i_i64[0];
      v1 = v29;
    }
    v19 += 64LL;
  }
  Microsoft::Diagnostics::SystemStateManager::RecalculateNextWakeup(v1);
  v23 = v26;
  if ( v26 )
  {
    v24 = (char *)v27;
    if ( v26 != (char *)v27 )
    {
      do
      {
        std::function<void (void)>::`scalar deleting destructor'((__int64)v23, v22);
        v23 += 64;
      }
      while ( v23 != v24 );
      v23 = v26;
    }
    std::_Deallocate<16,0>(v23, (*((_QWORD *)&v27 + 1) - (_QWORD)v23) & 0xFFFFFFFFFFFFFFC0uLL);
  }
}
