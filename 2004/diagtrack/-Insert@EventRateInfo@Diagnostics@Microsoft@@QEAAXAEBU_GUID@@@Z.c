/*
 * XREFs of ?Insert@EventRateInfo@Diagnostics@Microsoft@@QEAAXAEBU_GUID@@@Z @ 0x180046CA4
 * Callers:
 *     ?AddTrigger@EventRateMonitor@Diagnostics@Microsoft@@QEAAXAEBVITriggerInst@23@@Z @ 0x180046FA0 (-AddTrigger@EventRateMonitor@Diagnostics@Microsoft@@QEAAXAEBVITriggerInst@23@@Z.c)
 * Callees:
 *     ??$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z @ 0x18002AAE0 (--$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z.c)
 *     ??$_Insert_nohint@AEAU?$pair@$$CBU_GUID@@K@std@@PEAU?$_Tree_node@U?$pair@$$CBU_GUID@@K@std@@PEAX@2@@?$_Tree@V?$_Tmap_traits@U_GUID@@KULessGuid@@V?$allocator@U?$pair@$$CBU_GUID@@K@std@@@std@@$0A@@std@@@std@@IEAA?AU?$pair@V?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBU_GUID@@K@std@@@std@@@std@@@std@@_N@1@_NAEAU?$pair@$$CBU_GUID@@K@1@PEAU?$_Tree_node@U?$pair@$$CBU_GUID@@K@std@@PEAX@1@@Z @ 0x1800485B0 (--$_Insert_nohint@AEAU-$pair@$$CBU_GUID@@K@std@@PEAU-$_Tree_node@U-$pair@$$CBU_GUID@@K@std@@PEAX.c)
 *     memcmp_0 @ 0x1802A750B (memcmp_0.c)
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
  _QWORD *v8; // rax
  __int64 v9; // r8
  _QWORD v10[5]; // [rsp+30h] [rbp-28h] BYREF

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
    v10[0] = v4;
    v10[1] = 0LL;
    v8 = std::_Allocate<16,std::_Default_allocate_traits,0>(0x30uLL);
    *(struct _GUID *)((char *)v8 + 28) = *a2;
    *((_DWORD *)v8 + 11) = 1;
    *v8 = v7;
    v8[1] = v7;
    v8[2] = v7;
    *((_WORD *)v8 + 12) = 0;
    std::_Tree<std::_Tmap_traits<_GUID,unsigned long,LessGuid,std::allocator<std::pair<_GUID const,unsigned long>>,0>>::_Insert_nohint<std::pair<_GUID const,unsigned long> &,std::_Tree_node<std::pair<_GUID const,unsigned long>,void *> *>(
      v4,
      v10,
      v9,
      (char *)v8 + 28,
      v8);
  }
  else
  {
    ++*((_DWORD *)v5 + 11);
  }
  ++*(_QWORD *)this;
}
