/*
 * XREFs of ?IsThrottlingNeeded@ConsumerDropRateMonitor@Diagnostics@Microsoft@@AEAA_NXZ @ 0x180244BD8
 * Callers:
 *     ?AddProviderToSlidingWindow@ConsumerDropRateMonitor@Diagnostics@Microsoft@@AEAAXAEBU_GUID@@_K1@Z @ 0x180244890 (-AddProviderToSlidingWindow@ConsumerDropRateMonitor@Diagnostics@Microsoft@@AEAAXAEBU_GUID@@_K1@Z.c)
 * Callees:
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z @ 0x180004FF8 (--$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z.c)
 *     __security_check_cookie @ 0x18000B650 (__security_check_cookie.c)
 *     ??E?$_Tree_unchecked_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBU_GUID@@V?$shared_ptr@$$CBUProviderGroupInfo@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@U_Iterator_base0@2@@std@@QEAAAEAV01@XZ @ 0x1800200D4 (--E-$_Tree_unchecked_const_iterator@V-$_Tree_val@U-$_Tree_simple_types@U-$pair@$$CBU_GUID@@V-$sh.c)
 *     ?Get@?$DynamicConfig@K@Diagnostics@Microsoft@@QEBAKXZ @ 0x1800B93FC (-Get@-$DynamicConfig@K@Diagnostics@Microsoft@@QEBAKXZ.c)
 *     ?_Buyheadnode@?$_Tree_comp_alloc@V?$_Tmap_traits@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@PEAXUCaseInsensitiveLessThanPredicate@String@Utils@Diagnostics@Microsoft@@V?$allocator@U?$pair@$$CBV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@PEAX@std@@@2@$0A@@std@@@std@@QEAAPEAU?$_Tree_node@U?$pair@$$CBV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@PEAX@std@@PEAX@2@XZ @ 0x1800C1184 (-_Buyheadnode@-$_Tree_comp_alloc@V-$_Tmap_traits@V-$basic_string_view@_WU-$char_traits@_W@std@@@.c)
 *     ?AddToScenarioThrottledMap@ScenarioManager@Diagnostics@Microsoft@@QEAAXAEBU_GUID@@GK@Z @ 0x18010CA88 (-AddToScenarioThrottledMap@ScenarioManager@Diagnostics@Microsoft@@QEAAXAEBU_GUID@@GK@Z.c)
 *     ??$_Buynode@U?$pair@U_GUID@@F@std@@G@?$_Tree_comp_alloc@V?$_Tmap_traits@U?$pair@U_GUID@@G@std@@GULessPairGuidInt16@@V?$allocator@U?$pair@$$CBU?$pair@U_GUID@@G@std@@G@std@@@2@$0A@@std@@@std@@QEAAPEAU?$_Tree_node@U?$pair@$$CBU?$pair@U_GUID@@G@std@@G@std@@PEAX@1@$$QEAU?$pair@U_GUID@@F@1@$$QEAG@Z @ 0x180243CC0 (--$_Buynode@U-$pair@U_GUID@@F@std@@G@-$_Tree_comp_alloc@V-$_Tmap_traits@U-$pair@U_GUID@@G@std@@G.c)
 *     ??$_Insert_nohint@AEAU?$pair@$$CBU?$pair@U_GUID@@G@std@@G@std@@PEAU?$_Tree_node@U?$pair@$$CBU?$pair@U_GUID@@G@std@@G@std@@PEAX@2@@?$_Tree@V?$_Tmap_traits@U?$pair@U_GUID@@G@std@@GULessPairGuidInt16@@V?$allocator@U?$pair@$$CBU?$pair@U_GUID@@G@std@@G@std@@@2@$0A@@std@@@std@@IEAA?AU?$pair@V?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBU?$pair@U_GUID@@G@std@@G@std@@@std@@@std@@@std@@_N@1@_NAEAU?$pair@$$CBU?$pair@U_GUID@@G@std@@G@1@PEAU?$_Tree_node@U?$pair@$$CBU?$pair@U_GUID@@G@std@@G@std@@PEAX@1@@Z @ 0x180244184 (--$_Insert_nohint@AEAU-$pair@$$CBU-$pair@U_GUID@@G@std@@G@std@@PEAU-$_Tree_node@U-$pair@$$CBU-$p.c)
 *     ?erase@?$_Tree@V?$_Tmap_traits@U?$pair@U_GUID@@G@std@@GULessPairGuidInt16@@V?$allocator@U?$pair@$$CBU?$pair@U_GUID@@G@std@@G@std@@@2@$0A@@std@@@std@@QEAA?AV?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBU?$pair@U_GUID@@G@std@@G@std@@@std@@@std@@@2@V?$_Tree_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBU?$pair@U_GUID@@G@std@@G@std@@@std@@@std@@@2@0@Z @ 0x180244EF8 (-erase@-$_Tree@V-$_Tmap_traits@U-$pair@U_GUID@@G@std@@GULessPairGuidInt16@@V-$allocator@U-$pair@.c)
 *     ?find@?$_Tree@V?$_Tmap_traits@U?$pair@U_GUID@@G@std@@GULessPairGuidInt16@@V?$allocator@U?$pair@$$CBU?$pair@U_GUID@@G@std@@G@std@@@2@$0A@@std@@@std@@QEAA?AV?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBU?$pair@U_GUID@@G@std@@G@std@@@std@@@std@@@2@AEBU?$pair@U_GUID@@G@2@@Z @ 0x180244FB0 (-find@-$_Tree@V-$_Tmap_traits@U-$pair@U_GUID@@G@std@@GULessPairGuidInt16@@V-$allocator@U-$pair@$.c)
 */

// Hidden C++ exception states: #wind=1
bool __fastcall Microsoft::Diagnostics::ConsumerDropRateMonitor::IsThrottlingNeeded(
        Microsoft::Diagnostics::ConsumerDropRateMonitor *this)
{
  __int16 v2; // r15
  Microsoft::Diagnostics::ConsumerDropRateMonitor *v4; // r12
  unsigned __int64 v5; // r13
  unsigned __int64 v6; // rax
  __int64 *v7; // rdi
  __int64 v8; // rbx
  __int16 v9; // r14
  _QWORD *v10; // rax
  __int64 v11; // r8
  __int64 v12; // rbx
  __int64 v13; // rax
  __int16 v14; // [rsp+38h] [rbp-69h] BYREF
  __int128 v15; // [rsp+40h] [rbp-61h] BYREF
  __int64 v16; // [rsp+50h] [rbp-51h] BYREF
  __int64 v17; // [rsp+58h] [rbp-49h] BYREF
  __int64 v18; // [rsp+60h] [rbp-41h] BYREF
  __int128 v19; // [rsp+68h] [rbp-39h] BYREF
  __int16 v20; // [rsp+78h] [rbp-29h]
  __int64 v21; // [rsp+80h] [rbp-21h]
  char v22[8]; // [rsp+88h] [rbp-19h] BYREF
  char v23[16]; // [rsp+90h] [rbp-11h] BYREF
  struct _GUID v24; // [rsp+A0h] [rbp-1h] BYREF
  __int64 v25; // [rsp+B0h] [rbp+Fh]
  __int128 v26; // [rsp+B8h] [rbp+17h] BYREF
  __int16 v27; // [rsp+C8h] [rbp+27h]

  v21 = -2LL;
  v2 = 0;
  if ( !_InterlockedCompareExchange64((volatile signed __int64 *)&qword_180386358, 0LL, 0LL) )
    return 0;
  v15 = 0LL;
  *(_QWORD *)&v15 = std::_Tree_comp_alloc<std::_Tmap_traits<std::wstring_view,void *,Microsoft::Diagnostics::Utils::String::CaseInsensitiveLessThanPredicate,std::allocator<std::pair<std::wstring_view const,void *>>,0>>::_Buyheadnode();
  v4 = (Microsoft::Diagnostics::ConsumerDropRateMonitor *)((char *)this + 120);
  v5 = (unsigned int)Microsoft::Diagnostics::DynamicConfig<unsigned long>::Get((__int64)this + 120);
  if ( this == (Microsoft::Diagnostics::ConsumerDropRateMonitor *)((char *)this + 120) )
  {
LABEL_18:
    LOBYTE(v7) = 0;
    v12 = v15;
    v13 = *(_QWORD *)v15;
    v17 = *(_QWORD *)v15;
    while ( v13 != v12 )
    {
      v24 = *(struct _GUID *)(v13 + 28);
      v25 = *(_QWORD *)(v13 + 44);
      if ( WORD2(v25) >= 2u )
      {
        Microsoft::Diagnostics::ScenarioManager::AddToScenarioThrottledMap(
          (const struct _GUID **)qword_180386358,
          &v24,
          v25,
          v5);
        LOBYTE(v7) = 1;
      }
      std::_Tree_unchecked_const_iterator<std::_Tree_val<std::_Tree_simple_types<std::pair<_GUID const,std::shared_ptr<Microsoft::Diagnostics::ProviderGroupInfo const>>>>,std::_Iterator_base0>::operator++(&v17);
      v13 = v17;
    }
    goto LABEL_24;
  }
  v6 = (unsigned int)v5;
  while ( *(_QWORD *)this <= v6 )
  {
LABEL_17:
    this = (Microsoft::Diagnostics::ConsumerDropRateMonitor *)((char *)this + 24);
    if ( this == v4 )
      goto LABEL_18;
  }
  v7 = (__int64 *)*((_QWORD *)this + 1);
  v8 = *v7;
  v16 = *v7;
LABEL_7:
  if ( (__int64 *)v8 == v7 )
  {
    v6 = v5;
    goto LABEL_17;
  }
  v9 = 0;
  while ( (unsigned __int64)v2 < 0x40 )
  {
    if ( *(unsigned __int16 *)(v8 + 2LL * v2 + 44) > (unsigned int)v5 )
    {
      v19 = *(_OWORD *)(v8 + 28);
      v20 = v2;
      std::_Tree<std::_Tmap_traits<std::pair<_GUID,unsigned short>,unsigned short,LessPairGuidInt16,std::allocator<std::pair<std::pair<_GUID,unsigned short> const,unsigned short>>,0>>::find(
        &v15,
        &v18,
        &v19);
      if ( v18 == (_QWORD)v15 )
      {
        v14 = 1;
        v26 = *(_OWORD *)(v8 + 28);
        v27 = v9;
        v10 = std::_Tree_comp_alloc<std::_Tmap_traits<std::pair<_GUID,unsigned short>,unsigned short,LessPairGuidInt16,std::allocator<std::pair<std::pair<_GUID,unsigned short> const,unsigned short>>,0>>::_Buynode<std::pair<_GUID,short>,unsigned short>(
                &v15,
                (__int64)&v26,
                &v14);
        std::_Tree<std::_Tmap_traits<std::pair<_GUID,unsigned short>,unsigned short,LessPairGuidInt16,std::allocator<std::pair<std::pair<_GUID,unsigned short> const,unsigned short>>,0>>::_Insert_nohint<std::pair<std::pair<_GUID,unsigned short> const,unsigned short> &,std::_Tree_node<std::pair<std::pair<_GUID,unsigned short> const,unsigned short>,void *> *>(
          (__int64 *)&v15,
          (__int64)v23,
          v11,
          (__int128 *)((char *)v10 + 28),
          v10);
      }
      else
      {
        ++*(_WORD *)(v18 + 48);
      }
    }
    v9 = ++v2;
    if ( v2 >= 64 )
    {
      std::_Tree_unchecked_const_iterator<std::_Tree_val<std::_Tree_simple_types<std::pair<_GUID const,std::shared_ptr<Microsoft::Diagnostics::ProviderGroupInfo const>>>>,std::_Iterator_base0>::operator++(&v16);
      v8 = v16;
      v2 = 0;
      goto LABEL_7;
    }
  }
  std::_Xout_of_range("invalid array<T, N> subscript");
LABEL_24:
  std::_Tree<std::_Tmap_traits<std::pair<_GUID,unsigned short>,unsigned short,LessPairGuidInt16,std::allocator<std::pair<std::pair<_GUID,unsigned short> const,unsigned short>>,0>>::erase(
    &v15,
    v22,
    *(_QWORD *)v15);
  std::_Deallocate<16,0>((void *)v15, 0x38uLL);
  return (char)v7;
}
