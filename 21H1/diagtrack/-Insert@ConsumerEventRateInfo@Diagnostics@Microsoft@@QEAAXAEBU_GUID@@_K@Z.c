/*
 * XREFs of ?Insert@ConsumerEventRateInfo@Diagnostics@Microsoft@@QEAAXAEBU_GUID@@_K@Z @ 0x18001643C
 * Callers:
 *     ?AddProviderToSlidingWindow@ConsumerDropRateMonitor@Diagnostics@Microsoft@@AEAAXAEBU_GUID@@_K1@Z @ 0x180016570 (-AddProviderToSlidingWindow@ConsumerDropRateMonitor@Diagnostics@Microsoft@@AEAAXAEBU_GUID@@_K1@Z.c)
 *     ?LogConsumerDroppedTrigger@ETWConsumer@Diagnostics@Microsoft@@AEAAXAEBVETWTriggerInst@23@_K@Z @ 0x180016844 (-LogConsumerDroppedTrigger@ETWConsumer@Diagnostics@Microsoft@@AEAAXAEBVETWTriggerInst@23@_K@Z.c)
 * Callees:
 *     ??$_Buynode@V?$allocator@U?$_Tree_node@U?$pair@$$CBU_GUID@@V?$array@G$0EA@@std@@@std@@PEAX@std@@@std@@AEBUpiecewise_construct_t@2@V?$tuple@AEBU_GUID@@@2@V?$tuple@$$V@2@@?$_Tree_node@U?$pair@$$CBU_GUID@@V?$array@G$0EA@@std@@@std@@PEAX@std@@SAPEAU01@AEAV?$allocator@U?$_Tree_node@U?$pair@$$CBU_GUID@@V?$array@G$0EA@@std@@@std@@PEAX@std@@@1@PEAU01@AEBUpiecewise_construct_t@1@$$QEAV?$tuple@AEBU_GUID@@@1@$$QEAV?$tuple@$$V@1@@Z @ 0x180017198 (--$_Buynode@V-$allocator@U-$_Tree_node@U-$pair@$$CBU_GUID@@V-$array@G$0EA@@std@@@std@@PEAX@std@@.c)
 *     ??$_Insert_hint@AEAU?$pair@$$CBU_GUID@@V?$array@G$0EA@@std@@@std@@PEAU?$_Tree_node@U?$pair@$$CBU_GUID@@V?$array@G$0EA@@std@@@std@@PEAX@2@@?$_Tree@V?$_Tmap_traits@U_GUID@@V?$array@G$0EA@@std@@ULessGuid@@V?$allocator@U?$pair@$$CBU_GUID@@V?$array@G$0EA@@std@@@std@@@3@$0A@@std@@@std@@IEAA?AV?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBU_GUID@@V?$array@G$0EA@@std@@@std@@@std@@@std@@@1@V?$_Tree_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBU_GUID@@V?$array@G$0EA@@std@@@std@@@std@@@std@@@1@AEAU?$pair@$$CBU_GUID@@V?$array@G$0EA@@std@@@1@PEAU?$_Tree_node@U?$pair@$$CBU_GUID@@V?$array@G$0EA@@std@@@std@@PEAX@1@@Z @ 0x18001720C (--$_Insert_hint@AEAU-$pair@$$CBU_GUID@@V-$array@G$0EA@@std@@@std@@PEAU-$_Tree_node@U-$pair@$$CBU.c)
 *     memcmp_0 @ 0x1802A610B (memcmp_0.c)
 */

void __fastcall Microsoft::Diagnostics::ConsumerEventRateInfo::Insert(
        Microsoft::Diagnostics::ConsumerEventRateInfo *this,
        const struct _GUID *a2,
        __int64 a3)
{
  __int64 v3; // rsi
  Microsoft::Diagnostics::ConsumerEventRateInfo *v5; // rbp
  char *v6; // r15
  __int64 *v7; // rbx
  __int64 *v8; // r14
  __int64 *v9; // rdi
  __int64 v10; // r13
  __int64 v11; // rax
  const struct _GUID *v13; // [rsp+80h] [rbp+18h] BYREF
  __int64 *v14; // [rsp+88h] [rbp+20h] BYREF

  v3 = a3;
  v5 = this;
  if ( a3 )
  {
    v6 = (char *)this + 8;
    do
    {
      v7 = *(__int64 **)v6;
      v8 = *(__int64 **)v6;
      v9 = *(__int64 **)(*(_QWORD *)v6 + 8LL);
      v10 = `Microsoft::Diagnostics::Utils::Math::LogBase2ForExactPowerOf2'::`2'::k_debruinLog2Table6bit[(0x218E4F452CD5DBFLL * (v3 & (unsigned __int64)-v3)) >> 58];
      if ( !*((_BYTE *)v9 + 25) )
      {
        do
        {
          if ( memcmp_0((char *)v9 + 28, a2, 0x10uLL) >= 0 )
          {
            v7 = v9;
            v9 = (__int64 *)*v9;
          }
          else
          {
            v9 = (__int64 *)v9[2];
          }
        }
        while ( !*((_BYTE *)v9 + 25) );
        v8 = *(__int64 **)v6;
      }
      if ( v7 == v8 || memcmp_0(a2, (char *)v7 + 28, 0x10uLL) < 0 )
      {
        v13 = a2;
        v11 = std::_Tree_node<std::pair<_GUID const,std::array<unsigned short,64>>,void *>::_Buynode<std::allocator<std::_Tree_node<std::pair<_GUID const,std::array<unsigned short,64>>,void *>>,std::piecewise_construct_t const &,std::tuple<_GUID const &>,std::tuple<>>(
                v6,
                v8,
                a3,
                &v13);
        std::_Tree<std::_Tmap_traits<_GUID,std::array<unsigned short,64>,LessGuid,std::allocator<std::pair<_GUID const,std::array<unsigned short,64>>>,0>>::_Insert_hint<std::pair<_GUID const,std::array<unsigned short,64>> &,std::_Tree_node<std::pair<_GUID const,std::array<unsigned short,64>>,void *> *>(
          v6,
          &v14,
          v7,
          v11 + 28,
          v11);
        v7 = v14;
      }
      ++*((_WORD *)v7 + v10 + 22);
      v3 &= v3 - 1;
    }
    while ( v3 );
    v5 = this;
  }
  ++*(_QWORD *)v5;
}
