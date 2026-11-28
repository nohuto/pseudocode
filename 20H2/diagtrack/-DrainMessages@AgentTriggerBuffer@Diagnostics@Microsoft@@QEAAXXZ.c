/*
 * XREFs of ?DrainMessages@AgentTriggerBuffer@Diagnostics@Microsoft@@QEAAXXZ @ 0x1801D58F0
 * Callers:
 *     ?ShutdownConnection@Agent@Diagnostics@Microsoft@@QEAAXXZ @ 0x1801AFA04 (-ShutdownConnection@Agent@Diagnostics@Microsoft@@QEAAXXZ.c)
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180033600 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??E?$_Tree_unchecked_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBU_GUID@@V?$shared_ptr@$$CBUProviderGroupInfo@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@U_Iterator_base0@2@@std@@QEAAAEAV01@XZ @ 0x180056D8C (--E-$_Tree_unchecked_const_iterator@V-$_Tree_val@U-$_Tree_simple_types@U-$pair@$$CBU_GUID@@V-$sh.c)
 *     ??0?$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z @ 0x1800F7520 (--0-$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z.c)
 *     ??1?$unique_lock@Vmutex@std@@@std@@QEAA@XZ @ 0x180105B90 (--1-$unique_lock@Vmutex@std@@@std@@QEAA@XZ.c)
 *     ?SendTriggerAsMessage@Agent@Diagnostics@Microsoft@@QEAAJ_JAEAVITriggerInst@23@@Z @ 0x1801AF150 (-SendTriggerAsMessage@Agent@Diagnostics@Microsoft@@QEAAJ_JAEAVITriggerInst@23@@Z.c)
 *     ?clear@?$_Tree@V?$_Tmap_traits@_JV?$shared_ptr@VITriggerInst@Diagnostics@Microsoft@@@std@@U?$less@_J@2@V?$allocator@U?$pair@$$CB_JV?$shared_ptr@VITriggerInst@Diagnostics@Microsoft@@@std@@@std@@@2@$0A@@std@@@std@@QEAAXXZ @ 0x1801BACB4 (-clear@-$_Tree@V-$_Tmap_traits@_JV-$shared_ptr@VITriggerInst@Diagnostics@Microsoft@@@std@@U-$les.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall Microsoft::Diagnostics::AgentTriggerBuffer::DrainMessages(
        Microsoft::Diagnostics::AgentTriggerBuffer *this)
{
  _QWORD *v2; // rdi
  __int64 *v3; // rbx
  __int64 v4; // rax
  int v5; // eax
  _BYTE v6[24]; // [rsp+20h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]
  __int64 v8; // [rsp+40h] [rbp+8h] BYREF

  std::unique_lock<std::recursive_mutex>::unique_lock<std::recursive_mutex>((__int64)v6, this);
  if ( *((_BYTE *)this + 105) )
  {
    v2 = (_QWORD *)((char *)this + 80);
    v3 = (__int64 *)*((_QWORD *)this + 10);
    v4 = *v3;
    v8 = *v3;
    while ( (__int64 *)v4 != v3 )
    {
      v5 = Microsoft::Diagnostics::Agent::SendTriggerAsMessage(
             *(&xmmword_180385AA0 + 1),
             -1LL,
             *(struct Microsoft::Diagnostics::ITriggerInst **)(v4 + 40));
      if ( v5 < 0 )
      {
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          (void *)0x56,
          (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\agenttriggerbuffer.cpp",
          (const char *)(unsigned int)v5);
        goto LABEL_8;
      }
      std::_Tree_unchecked_const_iterator<std::_Tree_val<std::_Tree_simple_types<std::pair<_GUID const,std::shared_ptr<Microsoft::Diagnostics::ProviderGroupInfo const>>>>,std::_Iterator_base0>::operator++(&v8);
      v4 = v8;
    }
    std::_Tree<std::_Tmap_traits<__int64,std::shared_ptr<Microsoft::Diagnostics::ITriggerInst>,std::less<__int64>,std::allocator<std::pair<__int64 const,std::shared_ptr<Microsoft::Diagnostics::ITriggerInst>>>,0>>::clear(v2);
  }
LABEL_8:
  std::unique_lock<std::mutex>::~unique_lock<std::mutex>((__int64)v6);
}
