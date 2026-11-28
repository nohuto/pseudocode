/*
 * XREFs of ?AddProviderToSlidingWindow@ConsumerDropRateMonitor@Diagnostics@Microsoft@@AEAAXAEBU_GUID@@_K1@Z @ 0x180016570
 * Callers:
 *     ?AddTrigger@ConsumerDropRateMonitor@Diagnostics@Microsoft@@QEAAXAEBU_GUID@@_K@Z @ 0x18012CF64 (-AddTrigger@ConsumerDropRateMonitor@Diagnostics@Microsoft@@QEAAXAEBU_GUID@@_K@Z.c)
 * Callees:
 *     ?Insert@ConsumerEventRateInfo@Diagnostics@Microsoft@@QEAAXAEBU_GUID@@_K@Z @ 0x18001643C (-Insert@ConsumerEventRateInfo@Diagnostics@Microsoft@@QEAAXAEBU_GUID@@_K@Z.c)
 *     ??$_Buynode@V?$allocator@U?$_Tree_node@U?$pair@$$CBU_GUID@@V?$array@G$0EA@@std@@@std@@PEAX@std@@@std@@AEBUpiecewise_construct_t@2@V?$tuple@AEBU_GUID@@@2@V?$tuple@$$V@2@@?$_Tree_node@U?$pair@$$CBU_GUID@@V?$array@G$0EA@@std@@@std@@PEAX@std@@SAPEAU01@AEAV?$allocator@U?$_Tree_node@U?$pair@$$CBU_GUID@@V?$array@G$0EA@@std@@@std@@PEAX@std@@@1@PEAU01@AEBUpiecewise_construct_t@1@$$QEAV?$tuple@AEBU_GUID@@@1@$$QEAV?$tuple@$$V@1@@Z @ 0x180017198 (--$_Buynode@V-$allocator@U-$_Tree_node@U-$pair@$$CBU_GUID@@V-$array@G$0EA@@std@@@std@@PEAX@std@@.c)
 *     ??$_Insert_hint@AEAU?$pair@$$CBU_GUID@@V?$array@G$0EA@@std@@@std@@PEAU?$_Tree_node@U?$pair@$$CBU_GUID@@V?$array@G$0EA@@std@@@std@@PEAX@2@@?$_Tree@V?$_Tmap_traits@U_GUID@@V?$array@G$0EA@@std@@ULessGuid@@V?$allocator@U?$pair@$$CBU_GUID@@V?$array@G$0EA@@std@@@std@@@3@$0A@@std@@@std@@IEAA?AV?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBU_GUID@@V?$array@G$0EA@@std@@@std@@@std@@@std@@@1@V?$_Tree_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBU_GUID@@V?$array@G$0EA@@std@@@std@@@std@@@std@@@1@AEAU?$pair@$$CBU_GUID@@V?$array@G$0EA@@std@@@1@PEAU?$_Tree_node@U?$pair@$$CBU_GUID@@V?$array@G$0EA@@std@@@std@@PEAX@1@@Z @ 0x18001720C (--$_Insert_hint@AEAU-$pair@$$CBU_GUID@@V-$array@G$0EA@@std@@@std@@PEAU-$_Tree_node@U-$pair@$$CBU.c)
 *     ?IsThrottlingNeeded@ConsumerDropRateMonitor@Diagnostics@Microsoft@@AEAA_NXZ @ 0x180126EB4 (-IsThrottlingNeeded@ConsumerDropRateMonitor@Diagnostics@Microsoft@@AEAA_NXZ.c)
 *     ?Clear@ConsumerEventRateInfo@Diagnostics@Microsoft@@QEAAXXZ @ 0x180137210 (-Clear@ConsumerEventRateInfo@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     memcmp_0 @ 0x1802A610B (memcmp_0.c)
 */

void __fastcall Microsoft::Diagnostics::ConsumerDropRateMonitor::AddProviderToSlidingWindow(
        Microsoft::Diagnostics::ConsumerDropRateMonitor *this,
        const struct _GUID *a2,
        __int64 a3,
        __int64 a4)
{
  __int64 v4; // rax
  __int64 v6; // rbp
  const struct _GUID *v7; // r12
  Microsoft::Diagnostics::ConsumerDropRateMonitor *v8; // rdi
  unsigned __int64 v9; // rcx
  __int64 v10; // r14
  __int64 v11; // rdi
  __int64 *v12; // rbx
  __int64 *v13; // r13
  __int64 *v14; // rsi
  __int64 v15; // rax
  int v16; // esi
  unsigned __int64 v17; // rbx
  unsigned int v18; // r8d
  Microsoft::Diagnostics::ConsumerEventRateInfo *v19; // rbx
  Microsoft::Diagnostics::ConsumerEventRateInfo *v20; // rcx
  __int64 v21; // rax
  unsigned int v22; // ecx
  unsigned __int8 v23; // [rsp+30h] [rbp-48h]
  const struct _GUID *v24; // [rsp+38h] [rbp-40h] BYREF
  __int64 *v25; // [rsp+40h] [rbp-38h] BYREF

  v4 = *((_QWORD *)this + 43);
  v6 = a3;
  v7 = a2;
  v8 = this;
  if ( !v4 )
  {
    v21 = *((unsigned int *)this + 88);
    *((_QWORD *)this + 43) = a4;
    v20 = (Microsoft::Diagnostics::ConsumerDropRateMonitor *)((char *)this + 24 * v21);
LABEL_25:
    Microsoft::Diagnostics::ConsumerEventRateInfo::Insert(v20, a2, a3);
    return;
  }
  v9 = (a4 - v4) / 0xEA60uLL;
  if ( !v9 )
  {
    v10 = 3LL * *((unsigned int *)v8 + 88);
    if ( a3 )
    {
      v11 = (__int64)v8 + 24 * *((unsigned int *)v8 + 88) + 8;
      do
      {
        v12 = *(__int64 **)v11;
        v13 = *(__int64 **)v11;
        v14 = *(__int64 **)(*(_QWORD *)v11 + 8LL);
        v23 = `Microsoft::Diagnostics::Utils::Math::LogBase2ForExactPowerOf2'::`2'::k_debruinLog2Table6bit[(0x218E4F452CD5DBFLL * (v6 & (unsigned __int64)-v6)) >> 58];
        if ( !*((_BYTE *)v14 + 25) )
        {
          do
          {
            if ( memcmp_0((char *)v14 + 28, v7, 0x10uLL) >= 0 )
            {
              v12 = v14;
              v14 = (__int64 *)*v14;
            }
            else
            {
              v14 = (__int64 *)v14[2];
            }
          }
          while ( !*((_BYTE *)v14 + 25) );
          v13 = *(__int64 **)v11;
        }
        if ( v12 == v13 || memcmp_0(v7, (char *)v12 + 28, 0x10uLL) < 0 )
        {
          v24 = v7;
          v15 = std::_Tree_node<std::pair<_GUID const,std::array<unsigned short,64>>,void *>::_Buynode<std::allocator<std::_Tree_node<std::pair<_GUID const,std::array<unsigned short,64>>,void *>>,std::piecewise_construct_t const &,std::tuple<_GUID const &>,std::tuple<>>(
                  v11,
                  v13,
                  a3,
                  &v24);
          std::_Tree<std::_Tmap_traits<_GUID,std::array<unsigned short,64>,LessGuid,std::allocator<std::pair<_GUID const,std::array<unsigned short,64>>>,0>>::_Insert_hint<std::pair<_GUID const,std::array<unsigned short,64>> &,std::_Tree_node<std::pair<_GUID const,std::array<unsigned short,64>>,void *> *>(
            v11,
            &v25,
            v12,
            v15 + 28,
            v15);
          v12 = v25;
        }
        ++*((_WORD *)v12 + v23 + 22);
        v6 &= v6 - 1;
      }
      while ( v6 );
      v8 = this;
    }
    ++*((_QWORD *)v8 + v10);
    return;
  }
  if ( v9 >= 5 )
  {
    v19 = v8;
    do
    {
      Microsoft::Diagnostics::ConsumerEventRateInfo::Clear(v19);
      v19 = (Microsoft::Diagnostics::ConsumerEventRateInfo *)((char *)v19 + 24);
    }
    while ( v19 != (Microsoft::Diagnostics::ConsumerDropRateMonitor *)((char *)v8 + 120) );
    *((_DWORD *)v8 + 88) = 0;
    a3 = v6;
    *((_QWORD *)v8 + 43) = a4;
    a2 = v7;
    v20 = v8;
    goto LABEL_25;
  }
  v16 = 0;
  v17 = v9 - 1;
  if ( v9 != 1 )
  {
    do
    {
      v22 = (*((_DWORD *)v8 + 88) + 1) % 5u;
      *((_DWORD *)v8 + 88) = v22;
      Microsoft::Diagnostics::ConsumerEventRateInfo::Clear((Microsoft::Diagnostics::ConsumerDropRateMonitor *)((char *)v8 + 24 * v22));
      *((_QWORD *)v8 + 43) += 60000LL;
      ++v16;
    }
    while ( v16 < v17 );
  }
  if ( Microsoft::Diagnostics::ConsumerDropRateMonitor::IsThrottlingNeeded(v8) )
    SetEvent(*((HANDLE *)xmmword_1803807F0 + 11));
  v18 = (*((_DWORD *)v8 + 88) + 1) % 5u;
  *((_DWORD *)v8 + 88) = v18;
  Microsoft::Diagnostics::ConsumerEventRateInfo::Clear((Microsoft::Diagnostics::ConsumerDropRateMonitor *)((char *)v8 + 24 * v18));
  Microsoft::Diagnostics::ConsumerEventRateInfo::Insert(
    (Microsoft::Diagnostics::ConsumerDropRateMonitor *)((char *)v8 + 24 * *((unsigned int *)v8 + 88)),
    v7,
    v6);
  *((_QWORD *)v8 + 43) += 60000LL;
}
