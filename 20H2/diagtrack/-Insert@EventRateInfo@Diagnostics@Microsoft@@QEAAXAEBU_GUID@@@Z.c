/*
 * XREFs of ?Insert@EventRateInfo@Diagnostics@Microsoft@@QEAAXAEBU_GUID@@@Z @ 0x180042A10
 * Callers:
 *     ?AddTrigger@EventRateMonitor@Diagnostics@Microsoft@@QEAAXAEBVITriggerInst@23@@Z @ 0x180042D10 (-AddTrigger@EventRateMonitor@Diagnostics@Microsoft@@QEAAXAEBVITriggerInst@23@@Z.c)
 * Callees:
 *     ??$_Insert_nohint@AEAU?$pair@$$CBU_GUID@@K@std@@PEAU?$_Tree_node@U?$pair@$$CBU_GUID@@K@std@@PEAX@2@@?$_Tree@V?$_Tmap_traits@U_GUID@@KULessGuid@@V?$allocator@U?$pair@$$CBU_GUID@@K@std@@@std@@$0A@@std@@@std@@IEAA?AU?$pair@V?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBU_GUID@@K@std@@@std@@@std@@@std@@_N@1@_NAEAU?$pair@$$CBU_GUID@@K@1@PEAU?$_Tree_node@U?$pair@$$CBU_GUID@@K@std@@PEAX@1@@Z @ 0x1800442E8 (--$_Insert_nohint@AEAU-$pair@$$CBU_GUID@@K@std@@PEAU-$_Tree_node@U-$pair@$$CBU_GUID@@K@std@@PEAX.c)
 *     ??$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z @ 0x18006D0B0 (--$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z.c)
 *     memcmp_0 @ 0x1802A899B (memcmp_0.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall Microsoft::Diagnostics::EventRateInfo::Insert(
        Microsoft::Diagnostics::EventRateInfo *this,
        const struct _GUID *a2)
{
  __int64 **v4; // r14
  __int64 *v5; // rbx
  __int64 *v6; // rdi
  __int64 *v7; // rsi
  __int64 v8; // rax
  _QWORD v9[5]; // [rsp+30h] [rbp-28h] BYREF

  v4 = (__int64 **)((char *)this + 8);
  v5 = (__int64 *)*((_QWORD *)this + 1);
  v6 = (__int64 *)v5[1];
  v7 = v5;
  if ( !*((_BYTE *)v6 + 25) )
  {
    do
    {
      if ( memcmp_0((char *)v6 + 28, a2, 0x10uLL) < 0 )
      {
        v6 = (__int64 *)v6[2];
      }
      else
      {
        v5 = v6;
        v6 = (__int64 *)*v6;
      }
    }
    while ( !*((_BYTE *)v6 + 25) );
    v7 = *v4;
  }
  if ( v5 == v7 || memcmp_0(a2, (char *)v5 + 28, 0x10uLL) < 0 )
    v5 = v7;
  if ( v5 == v7 )
  {
    v9[0] = v4;
    v9[1] = 0LL;
    v8 = std::_Allocate<16,std::_Default_allocate_traits,0>(48LL);
    *(struct _GUID *)(v8 + 28) = *a2;
    *(_DWORD *)(v8 + 44) = 1;
    *(_QWORD *)v8 = v7;
    *(_QWORD *)(v8 + 8) = v7;
    *(_QWORD *)(v8 + 16) = v7;
    *(_WORD *)(v8 + 24) = 0;
    std::_Tree<std::_Tmap_traits<_GUID,unsigned long,LessGuid,std::allocator<std::pair<_GUID const,unsigned long>>,0>>::_Insert_nohint<std::pair<_GUID const,unsigned long> &,std::_Tree_node<std::pair<_GUID const,unsigned long>,void *> *>(
      v4,
      v9);
  }
  else
  {
    ++*((_DWORD *)v5 + 11);
  }
  ++*(_QWORD *)this;
}
