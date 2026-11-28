/*
 * XREFs of ?ProcessConditionalTimers@SystemStateManager@Diagnostics@Microsoft@@AEAAXXZ @ 0x180087FEC
 * Callers:
 *     _lambda_050321358d1ec5392339db585a966e5b_::operator() @ 0x1800852D0 (_lambda_050321358d1ec5392339db585a966e5b_--operator().c)
 *     ?EventTimerCallback@SystemStateManager@Diagnostics@Microsoft@@CAXPEAU_TP_CALLBACK_INSTANCE@@PEAXPEAU_TP_TIMER@@@Z @ 0x1800873F0 (-EventTimerCallback@SystemStateManager@Diagnostics@Microsoft@@CAXPEAU_TP_CALLBACK_INSTANCE@@PEAX.c)
 * Callees:
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAXXZ @ 0x180003EF0 (-_Tidy_deallocate@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAXXZ.c)
 *     ?_Deallocate@std@@YAXPEAX_K1@Z @ 0x180005D90 (-_Deallocate@std@@YAXPEAX_K1@Z.c)
 *     __security_check_cookie @ 0x18000B150 (__security_check_cookie.c)
 *     ??0?$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z @ 0x18002DBE8 (--0-$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z.c)
 *     _TlgCreateWsz @ 0x180038C88 (_TlgCreateWsz.c)
 *     _TlgWrite @ 0x180038CC4 (_TlgWrite.c)
 *     ??$?HGU?$char_traits@G@std@@V?$allocator@G@1@@std@@YA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@0@QEBGAEBV10@@Z @ 0x180038DC0 (--$-HGU-$char_traits@G@std@@V-$allocator@G@1@@std@@YA-AV-$basic_string@GU-$char_tra_ea_180038DC0.c)
 *     ??0?$function@$$A6AXXZ@std@@QEAA@AEBV01@@Z @ 0x180046664 (--0-$function@$$A6AXXZ@std@@QEAA@AEBV01@@Z.c)
 *     ??$emplace_back@V?$function@$$A6AXXZ@std@@@?$vector@V?$function@$$A6AXXZ@std@@V?$allocator@V?$function@$$A6AXXZ@std@@@2@@std@@QEAAAEAV?$function@$$A6AXXZ@1@$$QEAV21@@Z @ 0x180083F88 (--$emplace_back@V-$function@$$A6AXXZ@std@@@-$vector@V-$function@$$A6AXXZ@std@@V-$allocator@V-$fu.c)
 *     ?CheckTimerExpired@SystemStateManager@Diagnostics@Microsoft@@QEBA_NAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x1800870E8 (-CheckTimerExpired@SystemStateManager@Diagnostics@Microsoft@@QEBA_NAEBV-$basic_string@GU-$char_t.c)
 *     ?RecalculateNextWakeup@SystemStateManager@Diagnostics@Microsoft@@QEAAXXZ @ 0x180088238 (-RecalculateNextWakeup@SystemStateManager@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ??R?$_Func_class@X$$V@std@@QEBAXXZ @ 0x1800906A8 (--R-$_Func_class@X$$V@std@@QEBAXXZ.c)
 *     ?LogStringEvent@BlackBox@Diagnostics@Microsoft@@AEAAX$$QEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAUCircularStringLog@123@@Z @ 0x1800A4EE8 (-LogStringEvent@BlackBox@Diagnostics@Microsoft@@AEAAX$$QEAV-$basic_string@GU-$char_traits@G@std@.c)
 *     ??1?$function@$$A6A_NAEBU_GUID@@@Z@std@@QEAA@XZ @ 0x180154218 (--1-$function@$$A6A_NAEBU_GUID@@@Z@std@@QEAA@XZ.c)
 *     ??E?$_Tree_unchecked_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBU_GUID@@V?$shared_ptr@$$CBUProviderGroupInfo@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@U_Iterator_base0@2@@std@@QEAAAEAV01@XZ @ 0x1801C3CC0 (--E-$_Tree_unchecked_const_iterator@V-$_Tree_val@U-$_Tree_simple_types@U-$pair@$$CBU_GUID@@V-$sh.c)
 */

// Hidden C++ exception states: #wind=6
void __fastcall Microsoft::Diagnostics::SystemStateManager::ProcessConditionalTimers(
        Microsoft::Diagnostics::SystemStateManager *this)
{
  _QWORD *v2; // rbx
  _QWORD *v3; // rax
  __int64 *v4; // rdi
  const WCHAR *v6; // rdx
  LPCGUID v7; // r8
  LPCGUID v8; // r9
  char **v9; // rax
  __int64 v10; // rcx
  int v11; // eax
  char *v12; // rdi
  char *v13; // rbx
  char *v14; // rsi
  char *i; // rbx
  _QWORD *v16; // [rsp+38h] [rbp-49h] BYREF
  void *v17; // [rsp+40h] [rbp-41h] BYREF
  __int128 v18; // [rsp+48h] [rbp-39h]
  _Mtx_t v19; // [rsp+58h] [rbp-29h] BYREF
  char v20; // [rsp+60h] [rbp-21h]
  __int64 v21; // [rsp+68h] [rbp-19h]
  char *Src[4]; // [rsp+78h] [rbp-9h] BYREF
  char v23[32]; // [rsp+98h] [rbp+17h] BYREF

  v21 = -2LL;
  v17 = 0LL;
  v18 = 0LL;
  std::unique_lock<std::recursive_mutex>::unique_lock<std::recursive_mutex>(
    (__int64)&v19,
    (Microsoft::Diagnostics::SystemStateManager *)((char *)this + 8));
  v2 = (_QWORD *)*((_QWORD *)this + 11);
  v3 = (_QWORD *)*v2;
  v16 = (_QWORD *)*v2;
  while ( v3 != v2 )
  {
    v4 = v3 + 4;
    if ( *(_BYTE *)(v3[8] + 76LL) && Microsoft::Diagnostics::SystemStateManager::CheckTimerExpired(this, v4) )
    {
      *(_BYTE *)(v4[4] + 76) = 0;
      if ( (unsigned int)hProvider > 5
        && (qword_1802D0100 & 0x200000400LL) != 0
        && (qword_1802D0108 & 0x200000400LL) == qword_1802D0108 )
      {
        v6 = (const WCHAR *)(v4[4] + 8);
        if ( *(_QWORD *)(v4[4] + 32) >= 8uLL )
          v6 = *(const WCHAR **)v6;
        TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v23, v6);
        TlgWrite((TraceLoggingHProvider)&hProvider, &unk_18022C488, v7, v8, 3u, (EVENT_DATA_DESCRIPTOR *)Src);
      }
      v9 = std::operator+<unsigned short>(Src, L"TimerWake: ", (_QWORD *)(v4[4] + 8));
      Microsoft::Diagnostics::BlackBox::LogStringEvent(v10, v9, &unk_1802D6320);
      std::wstring::_Tidy_deallocate((__int64)Src);
      std::function<void (void)>::function<void (void)>((__int64)Src, v4[4] + 88);
      std::vector<std::function<void (void)>>::emplace_back<std::function<void (void)>>((__int64 *)&v17, (__int64)Src);
      std::function<bool (_GUID const &)>::~function<bool (_GUID const &)>(Src);
    }
    std::_Tree_unchecked_const_iterator<std::_Tree_val<std::_Tree_simple_types<std::pair<_GUID const,std::shared_ptr<Microsoft::Diagnostics::ProviderGroupInfo const>>>>,std::_Iterator_base0>::operator++(&v16);
    v3 = v16;
  }
  if ( v20 )
  {
    v11 = _Mtx_unlock(v19);
    if ( v11 )
      std::_Throw_C_error(v11);
  }
  v12 = (char *)v17;
  v13 = (char *)v17;
  v14 = (char *)v18;
  if ( v17 != (void *)v18 )
  {
    do
    {
      std::_Func_class<void,>::operator()(v13);
      v13 += 64;
    }
    while ( v13 != v14 );
  }
  Microsoft::Diagnostics::SystemStateManager::RecalculateNextWakeup(this);
  if ( v12 )
  {
    for ( i = v12; i != v14; i += 64 )
      std::function<bool (_GUID const &)>::~function<bool (_GUID const &)>(i);
    std::_Deallocate(v12, (__int64)(*((_QWORD *)&v18 + 1) - (_QWORD)v12) >> 6, 0x40uLL);
  }
}
