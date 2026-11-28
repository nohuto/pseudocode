/*
 * XREFs of ?IsThrottlingNeeded@ConsumerDropRateMonitor@Diagnostics@Microsoft@@AEAA_NXZ @ 0x180126EB4
 * Callers:
 *     ?AddProviderToSlidingWindow@ConsumerDropRateMonitor@Diagnostics@Microsoft@@AEAAXAEBU_GUID@@_K1@Z @ 0x180016570 (-AddProviderToSlidingWindow@ConsumerDropRateMonitor@Diagnostics@Microsoft@@AEAAXAEBU_GUID@@_K1@Z.c)
 *     ?LogConsumerDroppedTrigger@ETWConsumer@Diagnostics@Microsoft@@AEAAXAEBVETWTriggerInst@23@_K@Z @ 0x180016844 (-LogConsumerDroppedTrigger@ETWConsumer@Diagnostics@Microsoft@@AEAAXAEBVETWTriggerInst@23@_K@Z.c)
 * Callees:
 *     ?Get@?$DynamicConfig@K@Diagnostics@Microsoft@@QEBAKXZ @ 0x18001E4F0 (-Get@-$DynamicConfig@K@Diagnostics@Microsoft@@QEBAKXZ.c)
 *     ??$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z @ 0x18003A1A0 (--$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z.c)
 *     ??$_Erase_tree@V?$allocator@U?$_Tree_node@U?$pair@$$CBU?$pair@VDataModelType@Diagnostics@Microsoft@@_K@std@@J@std@@PEAX@std@@@std@@@?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBU?$pair@VDataModelType@Diagnostics@Microsoft@@_K@std@@J@std@@@std@@@std@@QEAAXAEAV?$allocator@U?$_Tree_node@U?$pair@$$CBU?$pair@VDataModelType@Diagnostics@Microsoft@@_K@std@@J@std@@PEAX@std@@@1@PEAU?$_Tree_node@U?$pair@$$CBU?$pair@VDataModelType@Diagnostics@Microsoft@@_K@std@@J@std@@PEAX@1@@Z @ 0x1800992D0 (--$_Erase_tree@V-$allocator@U-$_Tree_node@U-$pair@$$CBU-$pair@VDataModelType@Diagnostics@Microso.c)
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z @ 0x18009F3E0 (--$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z.c)
 *     ??E?$_Tree_unchecked_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBKV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@std@@@std@@@std@@U_Iterator_base0@2@@std@@QEAAAEAV01@XZ @ 0x1800BA554 (--E-$_Tree_unchecked_const_iterator@V-$_Tree_val@U-$_Tree_simple_types@U-$pair@$$CBKV-$basic_str.c)
 *     ??$_Lbound@U?$pair@U_GUID@@G@std@@@?$_Tree@V?$_Tmap_traits@U?$pair@U_GUID@@G@std@@GULessPairGuidInt16@@V?$allocator@U?$pair@$$CBU?$pair@U_GUID@@G@std@@G@std@@@2@$0A@@std@@@std@@IEBAPEAU?$_Tree_node@U?$pair@$$CBU?$pair@U_GUID@@G@std@@G@std@@PEAX@1@AEBU?$pair@U_GUID@@G@1@@Z @ 0x1801271C4 (--$_Lbound@U-$pair@U_GUID@@G@std@@@-$_Tree@V-$_Tmap_traits@U-$pair@U_GUID@@G@std@@GULessPairGuid.c)
 *     ??$_Buynode@V?$allocator@U?$_Tree_node@U?$pair@$$CBU?$pair@U_GUID@@G@std@@G@std@@PEAX@std@@@std@@U?$pair@U_GUID@@F@2@G@?$_Tree_node@U?$pair@$$CBU?$pair@U_GUID@@G@std@@G@std@@PEAX@std@@SAPEAU01@AEAV?$allocator@U?$_Tree_node@U?$pair@$$CBU?$pair@U_GUID@@G@std@@G@std@@PEAX@std@@@1@PEAU01@$$QEAU?$pair@U_GUID@@F@1@$$QEAG@Z @ 0x180127294 (--$_Buynode@V-$allocator@U-$_Tree_node@U-$pair@$$CBU-$pair@U_GUID@@G@std@@G@std@@PEAX@std@@@std@.c)
 *     ??$_Insert_nohint@AEAU?$pair@$$CBU?$pair@U_GUID@@G@std@@G@std@@PEAU?$_Tree_node@U?$pair@$$CBU?$pair@U_GUID@@G@std@@G@std@@PEAX@2@@?$_Tree@V?$_Tmap_traits@U?$pair@U_GUID@@G@std@@GULessPairGuidInt16@@V?$allocator@U?$pair@$$CBU?$pair@U_GUID@@G@std@@G@std@@@2@$0A@@std@@@std@@IEAA?AU?$pair@V?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBU?$pair@U_GUID@@G@std@@G@std@@@std@@@std@@@std@@_N@1@_NAEAU?$pair@$$CBU?$pair@U_GUID@@G@std@@G@1@PEAU?$_Tree_node@U?$pair@$$CBU?$pair@U_GUID@@G@std@@G@std@@PEAX@1@@Z @ 0x180127300 (--$_Insert_nohint@AEAU-$pair@$$CBU-$pair@U_GUID@@G@std@@G@std@@PEAU-$_Tree_node@U-$pair@$$CBU-$p.c)
 *     __security_check_cookie @ 0x180163610 (__security_check_cookie.c)
 *     ?AddToScenarioThrottledMap@ScenarioManager@Diagnostics@Microsoft@@QEAAXAEBU_GUID@@GK@Z @ 0x1801E761C (-AddToScenarioThrottledMap@ScenarioManager@Diagnostics@Microsoft@@QEAAXAEBU_GUID@@GK@Z.c)
 *     memcmp_0 @ 0x1802A610B (memcmp_0.c)
 */

// Hidden C++ exception states: #wind=1
bool __fastcall Microsoft::Diagnostics::ConsumerDropRateMonitor::IsThrottlingNeeded(
        Microsoft::Diagnostics::ConsumerDropRateMonitor *this)
{
  __int16 v2; // r15
  _QWORD *v3; // rax
  __int16 i; // r13
  __int64 *v5; // rdi
  unsigned int v6; // ecx
  unsigned __int64 v7; // rax
  __int16 v8; // r10
  __int64 *v9; // rsi
  __int64 *v10; // rbx
  __int64 v12; // rax
  __int64 *v13; // r12
  int v14; // eax
  BOOL v15; // eax
  __int64 v16; // rax
  int v17; // r8d
  __int64 v18; // rax
  __int64 k; // rax
  __int64 j; // rcx
  _QWORD v21[3]; // [rsp+38h] [rbp-89h] BYREF
  __int64 *v22; // [rsp+50h] [rbp-71h] BYREF
  __int64 *v23; // [rsp+58h] [rbp-69h]
  __int128 v24; // [rsp+60h] [rbp-61h] BYREF
  __int16 v25; // [rsp+70h] [rbp-51h]
  char v26; // [rsp+78h] [rbp-49h] BYREF
  struct _GUID v27; // [rsp+88h] [rbp-39h] BYREF
  __int64 v28; // [rsp+98h] [rbp-29h]
  __int128 Buf2; // [rsp+A0h] [rbp-21h] BYREF
  __int16 v30; // [rsp+B0h] [rbp-11h]
  __int128 Buf1; // [rsp+B8h] [rbp-9h] BYREF
  __int16 v32; // [rsp+C8h] [rbp+7h]
  __int128 v33; // [rsp+D0h] [rbp+Fh] BYREF
  __int16 v34; // [rsp+E0h] [rbp+1Fh]

  v2 = 0;
  if ( !_InterlockedCompareExchange64((volatile signed __int64 *)&xmmword_1803807F0, 0LL, 0LL) )
    return 0;
  *(_OWORD *)&v21[1] = 0LL;
  v3 = std::_Allocate<16,std::_Default_allocate_traits,0>(0x38uLL);
  *v3 = v3;
  v3[1] = v3;
  v3[2] = v3;
  LOBYTE(i) = 1;
  *((_WORD *)v3 + 12) = 257;
  v21[1] = v3;
  v5 = (__int64 *)((char *)this + 120);
  v23 = (__int64 *)((char *)this + 120);
  v6 = Microsoft::Diagnostics::DynamicConfig<unsigned long>::Get((__int64)this + 120);
  LODWORD(v21[0]) = v6;
  if ( this != (Microsoft::Diagnostics::ConsumerDropRateMonitor *)((char *)this + 120) )
  {
    v7 = v6;
    v8 = 1;
    while ( 1 )
    {
      if ( *(_QWORD *)this <= v7 )
        goto LABEL_5;
      v9 = (__int64 *)*((_QWORD *)this + 1);
      v10 = (__int64 *)*v9;
      v22 = (__int64 *)*v9;
LABEL_12:
      if ( v10 != v9 )
        break;
      v5 = v23;
      v7 = v6;
LABEL_5:
      this = (Microsoft::Diagnostics::ConsumerDropRateMonitor *)((char *)this + 24);
      if ( this == (Microsoft::Diagnostics::ConsumerDropRateMonitor *)v5 )
      {
        LOBYTE(i) = 1;
        goto LABEL_7;
      }
    }
    for ( i = 0; ; v2 = i )
    {
      if ( v2 >= 64 )
      {
        std::_Tree_unchecked_const_iterator<std::_Tree_val<std::_Tree_simple_types<std::pair<unsigned long const,std::string>>>,std::_Iterator_base0>::operator++(&v22);
        v10 = v22;
        v6 = v21[0];
        v2 = 0;
        goto LABEL_12;
      }
      if ( (unsigned __int64)v2 >= 0x40 )
      {
        std::_Xout_of_range("invalid array<T, N> subscript");
        __debugbreak();
        goto LABEL_32;
      }
      if ( *((unsigned __int16 *)v10 + v2 + 22) > v6 )
        break;
LABEL_17:
      i += v8;
    }
    v24 = *(_OWORD *)((char *)v10 + 28);
    v25 = v2;
    v12 = std::_Tree<std::_Tmap_traits<std::pair<_GUID,unsigned short>,unsigned short,LessPairGuidInt16,std::allocator<std::pair<std::pair<_GUID,unsigned short> const,unsigned short>>,0>>::_Lbound<std::pair<_GUID,unsigned short>>(
            &v21[1],
            &v24);
    v5 = (__int64 *)v12;
    v13 = (__int64 *)v21[1];
    if ( v12 == v21[1] )
      goto LABEL_22;
    Buf2 = *(_OWORD *)(v12 + 28);
    v30 = *(_WORD *)(v12 + 44);
    Buf1 = *(_OWORD *)((char *)v10 + 28);
    v32 = v2;
    v14 = memcmp_0(&Buf1, &Buf2, 0x10uLL);
    if ( v14 )
    {
      if ( v14 < 0 )
        goto LABEL_22;
      LOBYTE(v15) = 0;
    }
    else
    {
      v15 = v2 < *((_WORD *)v5 + 22);
    }
    if ( !v15 )
    {
LABEL_23:
      if ( v5 == v13 )
      {
        WORD2(v21[0]) = 1;
        v33 = *(_OWORD *)((char *)v10 + 28);
        v34 = i;
        v16 = std::_Tree_node<std::pair<std::pair<_GUID,unsigned short> const,unsigned short>,void *>::_Buynode<std::allocator<std::_Tree_node<std::pair<std::pair<_GUID,unsigned short> const,unsigned short>,void *>>,std::pair<_GUID,short>,unsigned short>(
                &v21[1],
                v13,
                &v33,
                (char *)v21 + 4);
        std::_Tree<std::_Tmap_traits<std::pair<_GUID,unsigned short>,unsigned short,LessPairGuidInt16,std::allocator<std::pair<std::pair<_GUID,unsigned short> const,unsigned short>>,0>>::_Insert_nohint<std::pair<std::pair<_GUID,unsigned short> const,unsigned short> &,std::_Tree_node<std::pair<std::pair<_GUID,unsigned short> const,unsigned short>,void *> *>(
          (unsigned int)&v21[1],
          (unsigned int)&v26,
          v17,
          v16 + 28,
          v16);
      }
      else
      {
        ++*((_WORD *)v5 + 24);
      }
      v8 = 1;
      v6 = v21[0];
      goto LABEL_17;
    }
LABEL_22:
    v5 = v13;
    goto LABEL_23;
  }
LABEL_7:
  LOBYTE(v9) = 0;
  v5 = (__int64 *)v21[1];
  v10 = *(__int64 **)v21[1];
  while ( v10 != v5 )
  {
LABEL_32:
    v27 = *(struct _GUID *)((char *)v10 + 28);
    v28 = *(__int64 *)((char *)v10 + 44);
    if ( WORD2(v28) >= 2u )
    {
      Microsoft::Diagnostics::ScenarioManager::AddToScenarioThrottledMap(xmmword_1803807F0, &v27, v28, v6);
      LOBYTE(v9) = i;
      v6 = v21[0];
    }
    v18 = v10[2];
    if ( *(_BYTE *)(v18 + 25) == (_BYTE)v2 )
    {
      v10 = (__int64 *)v10[2];
      for ( j = *(_QWORD *)v18; *(_BYTE *)(j + 25) == (_BYTE)v2; j = *(_QWORD *)j )
        v10 = (__int64 *)j;
      v6 = v21[0];
    }
    else
    {
      for ( k = v10[1]; *(_BYTE *)(k + 25) == (_BYTE)v2 && v10 == *(__int64 **)(k + 16); k = *(_QWORD *)(k + 8) )
        v10 = (__int64 *)k;
      v10 = (__int64 *)k;
    }
  }
  std::_Tree_val<std::_Tree_simple_types<std::pair<std::pair<Microsoft::Diagnostics::DataModelType,unsigned __int64> const,long>>>::_Erase_tree<std::allocator<std::_Tree_node<std::pair<std::pair<Microsoft::Diagnostics::DataModelType,unsigned __int64> const,long>,void *>>>(
    (__int64)&v21[1],
    (__int64)&v21[1],
    *(__int64 **)(v21[1] + 8LL));
  std::_Deallocate<16,0>((char *)v21[1], (const struct std::nothrow_t *)0x38);
  return (char)v9;
}
