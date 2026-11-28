/*
 * XREFs of ?ProcessConditionalTimers@SystemStateManager@Diagnostics@Microsoft@@AEAAXXZ @ 0x18010A28C
 * Callers:
 *     ?EventTimerCallback@SystemStateManager@Diagnostics@Microsoft@@CAXPEAU_TP_CALLBACK_INSTANCE@@PEAXPEAU_TP_TIMER@@@Z @ 0x18010A270 (-EventTimerCallback@SystemStateManager@Diagnostics@Microsoft@@CAXPEAU_TP_CALLBACK_INSTANCE@@PEAX.c)
 *     _lambda_3a1ad51ae0b9ce03bf47dac11aab5e97_::operator() @ 0x180199110 (_lambda_3a1ad51ae0b9ce03bf47dac11aab5e97_--operator().c)
 * Callees:
 *     _tlgKeywordOn @ 0x180001010 (_tlgKeywordOn.c)
 *     ??$Write@U_tlgWrapperBinary@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU_tlgWrapperBinary@@@Z @ 0x180001D44 (--$Write@U_tlgWrapperBinary@@@-$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEA.c)
 *     ?lock@_Mutex_base@std@@QEAAXXZ @ 0x180017B40 (-lock@_Mutex_base@std@@QEAAXXZ.c)
 *     ?unlock@_Mutex_base@std@@QEAAXXZ @ 0x180018B80 (-unlock@_Mutex_base@std@@QEAAXXZ.c)
 *     ?RecalculateNextWakeup@SystemStateManager@Diagnostics@Microsoft@@QEAAXXZ @ 0x180018E40 (-RecalculateNextWakeup@SystemStateManager@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ?LogStringEvent@BlackBox@Diagnostics@Microsoft@@AEAAX$$QEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAUCircularStringLog@123@@Z @ 0x180019164 (-LogStringEvent@BlackBox@Diagnostics@Microsoft@@AEAAX$$QEAV-$basic_string@_WU-$char_traits@_W@st.c)
 *     ??HDiagnostics@Microsoft@@YA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@$$QEAV23@V?$basic_string_view@_WU?$char_traits@_W@std@@@3@@Z @ 0x18001F5DC (--HDiagnostics@Microsoft@@YA-AV-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@$.c)
 *     ??E?$_Tree_unchecked_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBU_GUID@@V?$shared_ptr@$$CBUProviderGroupInfo@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@U_Iterator_base0@2@@std@@QEAAAEAV01@XZ @ 0x180025090 (--E-$_Tree_unchecked_const_iterator@V-$_Tree_val@U-$_Tree_simple_types@U-$pair@$$CBU_GUID@@V-$sh.c)
 *     ??0?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@QEB_W@Z @ 0x1800648C8 (--0-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@QEB_W@Z.c)
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAXXZ @ 0x180079740 (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@AEAAXXZ.c)
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z @ 0x18009F3E0 (--$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z.c)
 *     ?CheckTimerExpired@SystemStateManager@Diagnostics@Microsoft@@QEBA_NV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x18010A5A4 (-CheckTimerExpired@SystemStateManager@Diagnostics@Microsoft@@QEBA_NV-$basic_string_view@_WU-$cha.c)
 *     ??$_Destroy_range@V?$allocator@V?$function@$$A6AXK@Z@std@@@std@@@std@@YAXPEAV?$function@$$A6AXK@Z@0@0AEAV?$allocator@V?$function@$$A6AXK@Z@std@@@0@@Z @ 0x18010A79C (--$_Destroy_range@V-$allocator@V-$function@$$A6AXK@Z@std@@@std@@@std@@YAXPEAV-$function@$$A6AXK@.c)
 *     ??R?$_Func_class@X$$V@std@@QEBAXXZ @ 0x18010A8D0 (--R-$_Func_class@X$$V@std@@QEBAXXZ.c)
 *     ??$_Emplace_reallocate@V?$function@$$A6AXXZ@std@@@?$vector@V?$function@$$A6AXXZ@std@@V?$allocator@V?$function@$$A6AXXZ@std@@@2@@std@@QEAAPEAV?$function@$$A6AXXZ@1@QEAV21@$$QEAV21@@Z @ 0x18010A904 (--$_Emplace_reallocate@V-$function@$$A6AXXZ@std@@@-$vector@V-$function@$$A6AXXZ@std@@V-$allocato.c)
 *     ??0?$function@$$A6AXXZ@std@@QEAA@$$QEAV01@@Z @ 0x18010AA80 (--0-$function@$$A6AXXZ@std@@QEAA@$$QEAV01@@Z.c)
 *     __security_check_cookie @ 0x180163610 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1802A6140 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=8
void __fastcall Microsoft::Diagnostics::SystemStateManager::ProcessConditionalTimers(
        Microsoft::Diagnostics::SystemStateManager *this)
{
  Microsoft::Diagnostics::SystemStateManager *v1; // rsi
  std::_Mutex_base *v2; // r14
  __int64 *v3; // rbx
  __int64 v4; // rax
  _QWORD *v5; // rcx
  __int64 v6; // rdi
  __int64 v7; // rax
  __int64 v8; // rdx
  __int64 v9; // rdi
  __int64 i; // rbx
  unsigned __int128 v11; // kr10_16
  char *v12; // rbx
  const char *v13; // r9
  _QWORD *v14; // rax
  __int64 v15; // rcx
  _QWORD *v16; // rax
  _FILETIME v17; // rcx
  __int64 v18; // rax
  __int64 (__fastcall ***v19)(_QWORD, _QWORD *); // rcx
  _QWORD *v20; // rdx
  __int64 v21; // r8
  __int64 v22; // r9
  __int64 v23; // rdx
  _QWORD *v24; // rcx
  __int64 v25; // [rsp+30h] [rbp-E8h] BYREF
  unsigned __int128 v26; // [rsp+38h] [rbp-E0h] BYREF
  __int64 v27; // [rsp+48h] [rbp-D0h]
  __int128 v28; // [rsp+50h] [rbp-C8h]
  Microsoft::Diagnostics::SystemStateManager *v29; // [rsp+60h] [rbp-B8h]
  _QWORD *v30; // [rsp+68h] [rbp-B0h] BYREF
  __int16 v31; // [rsp+70h] [rbp-A8h]
  __m128i v32; // [rsp+80h] [rbp-98h] BYREF
  char *v33; // [rsp+90h] [rbp-88h]
  char v34; // [rsp+98h] [rbp-80h]
  _OWORD v35[2]; // [rsp+A0h] [rbp-78h] BYREF
  _QWORD Src[7]; // [rsp+C0h] [rbp-58h] BYREF
  _QWORD *v37; // [rsp+F8h] [rbp-20h]
  wil::details::in1diag3 *retaddr; // [rsp+118h] [rbp+0h]

  v1 = this;
  v29 = this;
  v26 = 0LL;
  v27 = 0LL;
  v2 = (Microsoft::Diagnostics::SystemStateManager *)((char *)this + 8);
  v33 = (char *)this + 8;
  std::_Mutex_base::lock((Microsoft::Diagnostics::SystemStateManager *)((char *)this + 8));
  v34 = 1;
  v3 = (__int64 *)*((_QWORD *)v1 + 11);
  v4 = *v3;
  v25 = *v3;
  while ( (__int64 *)v4 != v3 )
  {
    v5 = (_QWORD *)(v4 + 32);
    v6 = v4 + 64;
    if ( *(_BYTE *)(*(_QWORD *)(v4 + 64) + 64LL) )
    {
      v7 = *(_QWORD *)(v4 + 48);
      if ( v5[3] >= 8uLL )
        v5 = (_QWORD *)*v5;
      *(_QWORD *)&v28 = v5;
      *((_QWORD *)&v28 + 1) = v7;
      v35[0] = v28;
      if ( (unsigned __int8)Microsoft::Diagnostics::SystemStateManager::CheckTimerExpired(v1) )
      {
        *(_BYTE *)(*(_QWORD *)v6 + 64LL) = 0;
        if ( *(_DWORD *)&CallbackContext > 5u && tlgKeywordOn((__int64)&CallbackContext, 0x200000400LL) )
        {
          v23 = *(_QWORD *)(*(_QWORD *)v6 + 24LL);
          v24 = (_QWORD *)(*(_QWORD *)v6 + 8LL);
          if ( *(_QWORD *)(*(_QWORD *)v6 + 32LL) >= 8uLL )
            v24 = (_QWORD *)*v24;
          v30 = v24;
          v31 = 2 * v23;
          _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperBinary>(
            (int)&CallbackContext,
            (int)&unk_180320A32,
            v21,
            v22,
            (__int64 *)&v30);
        }
        v14 = (_QWORD *)(*(_QWORD *)v6 + 8LL);
        v15 = *(_QWORD *)(*(_QWORD *)v6 + 24LL);
        if ( *(_QWORD *)(*(_QWORD *)v6 + 32LL) >= 8uLL )
          v14 = (_QWORD *)*v14;
        v32.m128i_i64[0] = (__int64)v14;
        v32.m128i_i64[1] = v15;
        std::wstring::wstring((char **)v35, L"TimerWake: ");
        v16 = Microsoft::Diagnostics::operator+(Src, (__int64)v35, &v32);
        Microsoft::Diagnostics::BlackBox::LogStringEvent(v17, (__int64)v16, (__int64)&unk_180380238);
        std::wstring::_Tidy_deallocate((__int64)Src);
        std::wstring::_Tidy_deallocate((__int64)v35);
        v18 = *(_QWORD *)v6;
        v37 = 0LL;
        v19 = *(__int64 (__fastcall ****)(_QWORD, _QWORD *))(v18 + 136);
        if ( v19 )
          v37 = (_QWORD *)(**v19)(v19, Src);
        if ( v27 == *((_QWORD *)&v26 + 1) )
        {
          std::vector<std::function<void (void)>>::_Emplace_reallocate<std::function<void (void)>>(
            &v26,
            *((_QWORD *)&v26 + 1),
            Src);
        }
        else
        {
          std::function<void (void)>::function<void (void)>(*((_QWORD *)&v26 + 1), Src);
          *((_QWORD *)&v26 + 1) += 64LL;
        }
        if ( v37 )
        {
          v20 = Src;
          LOBYTE(v20) = v37 != Src;
          (*(void (__fastcall **)(_QWORD *, _QWORD *))(*v37 + 32LL))(v37, v20);
        }
      }
    }
    std::_Tree_unchecked_const_iterator<std::_Tree_val<std::_Tree_simple_types<std::pair<_GUID const,std::shared_ptr<Microsoft::Diagnostics::ProviderGroupInfo const>>>>,std::_Iterator_base0>::operator++(&v25);
    v4 = v25;
  }
  std::_Mutex_base::unlock(v2);
  v9 = *((_QWORD *)&v26 + 1);
  v11 = v26;
  *(_QWORD *)&v28 = v11 >> 64;
  for ( i = v11; ; i += 64LL )
  {
    v25 = i;
    if ( i == v9 )
      break;
    try
    {
      std::_Func_class<void,>::operator()(i, v8);
    }
    catch ( ... )
    {
      wil::details::in1diag3::Log_CaughtException(
        retaddr,
        (void *)0x376,
        (unsigned int)"onecore\\base\\telemetry\\utc\\service\\engine\\systemstatemanager.cpp",
        v13);
      i = v25;
      v9 = v28;
      v1 = v29;
      continue;
    }
  }
  Microsoft::Diagnostics::SystemStateManager::RecalculateNextWakeup(v1);
  v12 = (char *)v26;
  if ( (_QWORD)v26 )
  {
    std::_Destroy_range<std::allocator<std::function<void (unsigned long)>>>(v26, *((_QWORD *)&v26 + 1));
    std::_Deallocate<16,0>(v12, (const struct std::nothrow_t *)((v27 - (_QWORD)v12) & 0xFFFFFFFFFFFFFFC0uLL));
  }
}
