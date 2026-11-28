/*
 * XREFs of ?AddProviderToSlidingWindow@ConsumerDropRateMonitor@Diagnostics@Microsoft@@AEAAXAEBU_GUID@@_K1@Z @ 0x1801C6398
 * Callers:
 *     ?AddTrigger@ConsumerDropRateMonitor@Diagnostics@Microsoft@@QEAAXAEBU_GUID@@_K@Z @ 0x1801C6554 (-AddTrigger@ConsumerDropRateMonitor@Diagnostics@Microsoft@@QEAAXAEBU_GUID@@_K@Z.c)
 * Callees:
 *     ?clear@?$_Tree@V?$_Tmap_traits@U_GUID@@V?$array@G$0EA@@std@@ULessGuid@@V?$allocator@U?$pair@$$CBU_GUID@@V?$array@G$0EA@@std@@@std@@@3@$0A@@std@@@std@@QEAAXXZ @ 0x18015CA4C (-clear@-$_Tree@V-$_Tmap_traits@U_GUID@@V-$array@G$0EA@@std@@ULessGuid@@V-$allocator@U-$pair@$$CB.c)
 *     ?Insert@ConsumerEventRateInfo@Diagnostics@Microsoft@@QEAAXAEBU_GUID@@_K@Z @ 0x1801C6594 (-Insert@ConsumerEventRateInfo@Diagnostics@Microsoft@@QEAAXAEBU_GUID@@_K@Z.c)
 *     ?IsThrottlingNeeded@ConsumerDropRateMonitor@Diagnostics@Microsoft@@AEAA_NXZ @ 0x1801C6630 (-IsThrottlingNeeded@ConsumerDropRateMonitor@Diagnostics@Microsoft@@AEAA_NXZ.c)
 */

void __fastcall Microsoft::Diagnostics::ConsumerDropRateMonitor::AddProviderToSlidingWindow(
        Microsoft::Diagnostics::ConsumerDropRateMonitor *this,
        const struct _GUID *a2,
        unsigned __int64 a3,
        __int64 a4)
{
  __int64 v4; // rax
  unsigned __int64 v6; // rbp
  const struct _GUID *v7; // r14
  __int64 v9; // rax
  Microsoft::Diagnostics::ConsumerEventRateInfo *v10; // rcx
  unsigned __int64 v11; // rcx
  Microsoft::Diagnostics::ConsumerDropRateMonitor *v12; // rdi
  unsigned __int64 v13; // rdi
  int v14; // esi
  __int64 v15; // rax
  __int64 v16; // rax

  v4 = *((_QWORD *)this + 43);
  v6 = a3;
  v7 = a2;
  if ( !v4 )
  {
    v9 = *((unsigned int *)this + 88);
    *((_QWORD *)this + 43) = a4;
    v10 = (Microsoft::Diagnostics::ConsumerDropRateMonitor *)((char *)this + 24 * v9);
LABEL_10:
    Microsoft::Diagnostics::ConsumerEventRateInfo::Insert(v10, a2, a3);
    return;
  }
  v11 = (a4 - v4) / 0xEA60uLL;
  if ( !v11 )
  {
    v10 = (Microsoft::Diagnostics::ConsumerDropRateMonitor *)((char *)this + 24 * *((unsigned int *)this + 88));
LABEL_9:
    a2 = v7;
    goto LABEL_10;
  }
  if ( v11 >= 5 )
  {
    v12 = this;
    do
    {
      *(_QWORD *)v12 = 0LL;
      std::_Tree<std::_Tmap_traits<_GUID,std::array<unsigned short,64>,LessGuid,std::allocator<std::pair<_GUID const,std::array<unsigned short,64>>>,0>>::clear((_QWORD *)v12 + 1);
      v12 = (Microsoft::Diagnostics::ConsumerDropRateMonitor *)((char *)v12 + 24);
    }
    while ( v12 != (Microsoft::Diagnostics::ConsumerDropRateMonitor *)((char *)this + 120) );
    *((_DWORD *)this + 88) = 0;
    a3 = v6;
    *((_QWORD *)this + 43) = a4;
    v10 = this;
    goto LABEL_9;
  }
  v13 = v11 - 1;
  v14 = 0;
  if ( v11 != 1 )
  {
    do
    {
      v15 = (*((_DWORD *)this + 88) + 1) % 5u;
      *((_DWORD *)this + 88) = v15;
      *((_QWORD *)this + 3 * v15) = 0LL;
      std::_Tree<std::_Tmap_traits<_GUID,std::array<unsigned short,64>,LessGuid,std::allocator<std::pair<_GUID const,std::array<unsigned short,64>>>,0>>::clear((_QWORD *)this + 3 * v15 + 1);
      *((_QWORD *)this + 43) += 60000LL;
      ++v14;
    }
    while ( v14 < v13 );
  }
  if ( Microsoft::Diagnostics::ConsumerDropRateMonitor::IsThrottlingNeeded(this) )
    SetEvent(*((HANDLE *)xmmword_1802D67F8 + 12));
  v16 = (*((_DWORD *)this + 88) + 1) % 5u;
  *((_DWORD *)this + 88) = v16;
  *((_QWORD *)this + 3 * v16) = 0LL;
  std::_Tree<std::_Tmap_traits<_GUID,std::array<unsigned short,64>,LessGuid,std::allocator<std::pair<_GUID const,std::array<unsigned short,64>>>,0>>::clear((_QWORD *)this + 3 * v16 + 1);
  Microsoft::Diagnostics::ConsumerEventRateInfo::Insert(
    (Microsoft::Diagnostics::ConsumerDropRateMonitor *)((char *)this + 24 * *((unsigned int *)this + 88)),
    v7,
    v6);
  *((_QWORD *)this + 43) += 60000LL;
}
