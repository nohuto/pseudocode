/*
 * XREFs of ?DrainMessages@AgentTriggerBuffer@Diagnostics@Microsoft@@QEAAXXZ @ 0x1800EF9D4
 * Callers:
 *     ?ShutdownConnection@Agent@Diagnostics@Microsoft@@QEAAXXZ @ 0x1800D07A4 (-ShutdownConnection@Agent@Diagnostics@Microsoft@@QEAAXXZ.c)
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180012B7C (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??0?$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z @ 0x180040910 (--0-$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z.c)
 *     ??E?$_Tree_unchecked_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBU_GUID@@V?$shared_ptr@$$CBUProviderGroupInfo@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@U_Iterator_base0@2@@std@@QEAAAEAV01@XZ @ 0x18004CD08 (--E-$_Tree_unchecked_const_iterator@V-$_Tree_val@U-$_Tree_simple_types@U-$pair@$$CBU_GUID@@V-$sh.c)
 *     ?SendTriggerAsMessage@Agent@Diagnostics@Microsoft@@QEAAJ_JAEAVITriggerInst@23@@Z @ 0x1800D01C0 (-SendTriggerAsMessage@Agent@Diagnostics@Microsoft@@QEAAJ_JAEAVITriggerInst@23@@Z.c)
 *     ?clear@?$_Tree@V?$_Tmap_traits@_JV?$shared_ptr@VITriggerInst@Diagnostics@Microsoft@@@std@@U?$less@_J@2@V?$allocator@U?$pair@$$CB_JV?$shared_ptr@VITriggerInst@Diagnostics@Microsoft@@@std@@@std@@@2@$0A@@std@@@std@@QEAAXXZ @ 0x1800D1410 (-clear@-$_Tree@V-$_Tmap_traits@_JV-$shared_ptr@VITriggerInst@Diagnostics@Microsoft@@@std@@U-$les.c)
 */

// Hidden C++ exception states: #wind=2
void __fastcall Microsoft::Diagnostics::AgentTriggerBuffer::DrainMessages(
        Microsoft::Diagnostics::AgentTriggerBuffer *this)
{
  _QWORD *v2; // rdi
  __int64 *v3; // rbx
  __int64 v4; // rax
  int v5; // eax
  int v6; // eax
  _Mtx_t v7; // [rsp+28h] [rbp-20h] BYREF
  char v8; // [rsp+30h] [rbp-18h]
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]
  __int64 v10; // [rsp+50h] [rbp+8h] BYREF

  std::unique_lock<std::recursive_mutex>::unique_lock<std::recursive_mutex>((__int64)&v7, this);
  if ( *((_BYTE *)this + 105) )
  {
    v2 = (_QWORD *)((char *)this + 80);
    v3 = (__int64 *)*((_QWORD *)this + 10);
    v4 = *v3;
    v10 = *v3;
    while ( (__int64 *)v4 != v3 )
    {
      v5 = Microsoft::Diagnostics::Agent::SendTriggerAsMessage(
             *(&xmmword_180345030 + 1),
             -1LL,
             *(struct Microsoft::Diagnostics::ITriggerInst **)(v4 + 40));
      if ( v5 < 0 )
      {
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          86LL,
          (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\agenttriggerbuffer.cpp",
          (const char *)(unsigned int)v5);
        goto LABEL_8;
      }
      std::_Tree_unchecked_const_iterator<std::_Tree_val<std::_Tree_simple_types<std::pair<_GUID const,std::shared_ptr<Microsoft::Diagnostics::ProviderGroupInfo const>>>>,std::_Iterator_base0>::operator++(&v10);
      v4 = v10;
    }
    std::_Tree<std::_Tmap_traits<__int64,std::shared_ptr<Microsoft::Diagnostics::ITriggerInst>,std::less<__int64>,std::allocator<std::pair<__int64 const,std::shared_ptr<Microsoft::Diagnostics::ITriggerInst>>>,0>>::clear(v2);
  }
LABEL_8:
  if ( v8 )
  {
    v6 = _Mtx_unlock(v7);
    if ( v6 )
      std::_Throw_C_error(v6);
  }
}
