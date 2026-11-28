/*
 * XREFs of ?ProcessConditionalTimers@SystemStateManager@Diagnostics@Microsoft@@AEAAXXZ @ 0x1800F6B2C
 * Callers:
 *     ?EventTimerCallback@SystemStateManager@Diagnostics@Microsoft@@CAXPEAU_TP_CALLBACK_INSTANCE@@PEAXPEAU_TP_TIMER@@@Z @ 0x1800F6B10 (-EventTimerCallback@SystemStateManager@Diagnostics@Microsoft@@CAXPEAU_TP_CALLBACK_INSTANCE@@PEAX.c)
 *     _lambda_3a1ad51ae0b9ce03bf47dac11aab5e97_::operator() @ 0x18018A620 (_lambda_3a1ad51ae0b9ce03bf47dac11aab5e97_--operator().c)
 * Callees:
 *     _tlgKeywordOn @ 0x180001010 (_tlgKeywordOn.c)
 *     ??$Write@U_tlgWrapperBinary@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU_tlgWrapperBinary@@@Z @ 0x180001D44 (--$Write@U_tlgWrapperBinary@@@-$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEA.c)
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAXXZ @ 0x18003C240 (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@AEAAXXZ.c)
 *     ?lock@_Mutex_base@std@@QEAAXXZ @ 0x18003D9B0 (-lock@_Mutex_base@std@@QEAAXXZ.c)
 *     ?unlock@_Mutex_base@std@@QEAAXXZ @ 0x18003E9F0 (-unlock@_Mutex_base@std@@QEAAXXZ.c)
 *     ?RecalculateNextWakeup@SystemStateManager@Diagnostics@Microsoft@@QEAAXXZ @ 0x18003ECB0 (-RecalculateNextWakeup@SystemStateManager@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ?LogStringEvent@BlackBox@Diagnostics@Microsoft@@AEAAX$$QEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAUCircularStringLog@123@@Z @ 0x18003EFD4 (-LogStringEvent@BlackBox@Diagnostics@Microsoft@@AEAAX$$QEAV-$basic_string@_WU-$char_traits@_W@st.c)
 *     ??0?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@QEB_W@Z @ 0x180044518 (--0-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@QEB_W@Z.c)
 *     ??HDiagnostics@Microsoft@@YA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@$$QEAV23@V?$basic_string_view@_WU?$char_traits@_W@std@@@3@@Z @ 0x18004635C (--HDiagnostics@Microsoft@@YA-AV-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@$.c)
 *     ??E?$_Tree_unchecked_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBU_GUID@@V?$shared_ptr@$$CBUProviderGroupInfo@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@U_Iterator_base0@2@@std@@QEAAAEAV01@XZ @ 0x180056D8C (--E-$_Tree_unchecked_const_iterator@V-$_Tree_val@U-$_Tree_simple_types@U-$pair@$$CBU_GUID@@V-$sh.c)
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z @ 0x180074150 (--$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z.c)
 *     ?CheckTimerExpired@SystemStateManager@Diagnostics@Microsoft@@QEBA_NV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x1800F6E44 (-CheckTimerExpired@SystemStateManager@Diagnostics@Microsoft@@QEBA_NV-$basic_string_view@_WU-$cha.c)
 *     ??$_Destroy_range@V?$allocator@V?$function@$$A6AXK@Z@std@@@std@@@std@@YAXPEAV?$function@$$A6AXK@Z@0@0AEAV?$allocator@V?$function@$$A6AXK@Z@std@@@0@@Z @ 0x1800F703C (--$_Destroy_range@V-$allocator@V-$function@$$A6AXK@Z@std@@@std@@@std@@YAXPEAV-$function@$$A6AXK@.c)
 *     ??R?$_Func_class@X$$V@std@@QEBAXXZ @ 0x1800F7170 (--R-$_Func_class@X$$V@std@@QEBAXXZ.c)
 *     ??$_Emplace_reallocate@V?$function@$$A6AXXZ@std@@@?$vector@V?$function@$$A6AXXZ@std@@V?$allocator@V?$function@$$A6AXXZ@std@@@2@@std@@QEAAPEAV?$function@$$A6AXXZ@1@QEAV21@$$QEAV21@@Z @ 0x1800F71A4 (--$_Emplace_reallocate@V-$function@$$A6AXXZ@std@@@-$vector@V-$function@$$A6AXXZ@std@@V-$allocato.c)
 *     ??0?$function@$$A6AXXZ@std@@QEAA@$$QEAV01@@Z @ 0x1800F7320 (--0-$function@$$A6AXXZ@std@@QEAA@$$QEAV01@@Z.c)
 *     __security_check_cookie @ 0x180154900 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1802A89D0 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=8
void __fastcall Microsoft::Diagnostics::SystemStateManager::ProcessConditionalTimers(
        Microsoft::Diagnostics::SystemStateManager *this)
{
  Microsoft::Diagnostics::SystemStateManager *v1; // rsi
  std::_Mutex_base *v2; // r14
  _QWORD *v3; // rbx
  _QWORD *v4; // rax
  _QWORD *v5; // rcx
  _QWORD *v6; // rdi
  __int64 v7; // rax
  __int64 v8; // r8
  __int64 v9; // r9
  __int64 v10; // rdx
  _QWORD *v11; // rdi
  _QWORD *i; // rbx
  unsigned __int128 v13; // kr10_16
  char *v14; // rbx
  const char *v15; // r9
  _QWORD *v16; // rax
  __int64 v17; // rcx
  __int64 v18; // r9
  _QWORD *v19; // rax
  _FILETIME v20; // rcx
  __int64 v21; // rax
  __int64 (__fastcall ***v22)(_QWORD, char **); // rcx
  char **v23; // rdx
  __int64 v24; // rdx
  _QWORD *v25; // rcx
  _QWORD *v26; // [rsp+30h] [rbp-E8h] BYREF
  unsigned __int128 v27; // [rsp+38h] [rbp-E0h] BYREF
  __int64 v28; // [rsp+48h] [rbp-D0h]
  __int128 v29; // [rsp+50h] [rbp-C8h]
  Microsoft::Diagnostics::SystemStateManager *v30; // [rsp+60h] [rbp-B8h]
  _QWORD *v31; // [rsp+68h] [rbp-B0h] BYREF
  __int16 v32; // [rsp+70h] [rbp-A8h]
  __m128i v33; // [rsp+80h] [rbp-98h] BYREF
  char *v34; // [rsp+90h] [rbp-88h]
  char v35; // [rsp+98h] [rbp-80h]
  _OWORD v36[2]; // [rsp+A0h] [rbp-78h] BYREF
  char *Src[7]; // [rsp+C0h] [rbp-58h] BYREF
  char **v38; // [rsp+F8h] [rbp-20h]
  wil::details::in1diag3 *retaddr; // [rsp+118h] [rbp+0h]

  v1 = this;
  v30 = this;
  v27 = 0LL;
  v28 = 0LL;
  v2 = (Microsoft::Diagnostics::SystemStateManager *)((char *)this + 8);
  v34 = (char *)this + 8;
  std::_Mutex_base::lock((Microsoft::Diagnostics::SystemStateManager *)((char *)this + 8));
  v35 = 1;
  v3 = (_QWORD *)*((_QWORD *)v1 + 11);
  v4 = (_QWORD *)*v3;
  v26 = (_QWORD *)*v3;
  while ( v4 != v3 )
  {
    v5 = v4 + 4;
    v6 = v4 + 8;
    if ( *(_BYTE *)(v4[8] + 64LL) )
    {
      v7 = v4[6];
      if ( v5[3] >= 8uLL )
        v5 = (_QWORD *)*v5;
      *(_QWORD *)&v29 = v5;
      *((_QWORD *)&v29 + 1) = v7;
      v36[0] = v29;
      if ( (unsigned __int8)Microsoft::Diagnostics::SystemStateManager::CheckTimerExpired(v1) )
      {
        *(_BYTE *)(*v6 + 64LL) = 0;
        if ( *(_DWORD *)&CallbackContext > 5u && tlgKeywordOn((__int64)&CallbackContext, 0x200000400LL) )
        {
          v24 = *(_QWORD *)(*v6 + 24LL);
          v25 = (_QWORD *)(*v6 + 8LL);
          if ( *(_QWORD *)(*v6 + 32LL) >= 8uLL )
            v25 = (_QWORD *)*v25;
          v31 = v25;
          v32 = 2 * v24;
          _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperBinary>(
            (int)&CallbackContext,
            (int)&unk_180324682,
            v8,
            v9,
            (__int64 *)&v31);
        }
        v16 = (_QWORD *)(*v6 + 8LL);
        v17 = *(_QWORD *)(*v6 + 24LL);
        if ( *(_QWORD *)(*v6 + 32LL) >= 8uLL )
          v16 = (_QWORD *)*v16;
        v33.m128i_i64[0] = (__int64)v16;
        v33.m128i_i64[1] = v17;
        std::wstring::wstring((char **)v36, L"TimerWake: ", v8, v9);
        v19 = Microsoft::Diagnostics::operator+(Src, (__int64)v36, &v33, v18);
        Microsoft::Diagnostics::BlackBox::LogStringEvent(v20, (__int64)v19, (__int64)&unk_1803853B8);
        std::wstring::_Tidy_deallocate(Src);
        std::wstring::_Tidy_deallocate((char **)v36);
        v21 = *v6;
        v38 = 0LL;
        v22 = *(__int64 (__fastcall ****)(_QWORD, char **))(v21 + 136);
        if ( v22 )
          v38 = (char **)(**v22)(v22, Src);
        if ( v28 == *((_QWORD *)&v27 + 1) )
        {
          std::vector<std::function<void (void)>>::_Emplace_reallocate<std::function<void (void)>>(
            &v27,
            *((_QWORD *)&v27 + 1),
            Src);
        }
        else
        {
          std::function<void (void)>::function<void (void)>(*((_QWORD *)&v27 + 1), Src);
          *((_QWORD *)&v27 + 1) += 64LL;
        }
        if ( v38 )
        {
          v23 = Src;
          LOBYTE(v23) = v38 != Src;
          (*((void (__fastcall **)(char **, char **))*v38 + 4))(v38, v23);
        }
      }
    }
    std::_Tree_unchecked_const_iterator<std::_Tree_val<std::_Tree_simple_types<std::pair<_GUID const,std::shared_ptr<Microsoft::Diagnostics::ProviderGroupInfo const>>>>,std::_Iterator_base0>::operator++(&v26);
    v4 = v26;
  }
  std::_Mutex_base::unlock(v2);
  v11 = (_QWORD *)*((_QWORD *)&v27 + 1);
  v13 = v27;
  *(_QWORD *)&v29 = v13 >> 64;
  for ( i = (_QWORD *)v13; ; i += 8 )
  {
    v26 = i;
    if ( i == v11 )
      break;
    try
    {
      std::_Func_class<void,>::operator()(i, v10);
    }
    catch ( ... )
    {
      wil::details::in1diag3::Log_CaughtException(
        retaddr,
        (void *)0x376,
        (unsigned int)"onecore\\base\\telemetry\\utc\\service\\engine\\systemstatemanager.cpp",
        v15);
      i = v26;
      v11 = (_QWORD *)v29;
      v1 = v30;
      continue;
    }
  }
  Microsoft::Diagnostics::SystemStateManager::RecalculateNextWakeup(v1);
  v14 = (char *)v27;
  if ( (_QWORD)v27 )
  {
    std::_Destroy_range<std::allocator<std::function<void (unsigned long)>>>(v27, *((_QWORD *)&v27 + 1));
    std::_Deallocate<16,0>(v14, (const struct std::nothrow_t *)((v28 - (_QWORD)v14) & 0xFFFFFFFFFFFFFFC0uLL));
  }
}
