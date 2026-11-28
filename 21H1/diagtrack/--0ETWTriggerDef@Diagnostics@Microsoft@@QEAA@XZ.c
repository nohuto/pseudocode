/*
 * XREFs of ??0ETWTriggerDef@Diagnostics@Microsoft@@QEAA@XZ @ 0x18005C010
 * Callers:
 *     ?EtwEventCallback@ETWConsumer@Diagnostics@Microsoft@@QEAAXAEAUEtwCallBackContext@123@@Z @ 0x18005A890 (-EtwEventCallback@ETWConsumer@Diagnostics@Microsoft@@QEAAXAEAUEtwCallBackContext@123@@Z.c)
 *     ??$make_shared@VETWTriggerInst@Diagnostics@Microsoft@@$$V@std@@YA?AV?$shared_ptr@VETWTriggerInst@Diagnostics@Microsoft@@@0@XZ @ 0x18005DDE4 (--$make_shared@VETWTriggerInst@Diagnostics@Microsoft@@$$V@std@@YA-AV-$shared_ptr@VETWTriggerInst.c)
 *     ??0ETWTriggerInst@Diagnostics@Microsoft@@QEAA@XZ @ 0x18005DE98 (--0ETWTriggerInst@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??$make_shared@VETWTriggerDef@Diagnostics@Microsoft@@$$V@std@@YA?AV?$shared_ptr@VETWTriggerDef@Diagnostics@Microsoft@@@0@XZ @ 0x180119404 (--$make_shared@VETWTriggerDef@Diagnostics@Microsoft@@$$V@std@@YA-AV-$shared_ptr@VETWTriggerDef@D.c)
 *     ?GetAgentScenarioTriggers@AgentETWConsumer@Diagnostics@Microsoft@@AEAAJAEBVJsonBuilder@@@Z @ 0x18022C2A4 (-GetAgentScenarioTriggers@AgentETWConsumer@Diagnostics@Microsoft@@AEAAJAEBVJsonBuilder@@@Z.c)
 * Callees:
 *     ??$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z @ 0x18003A1A0 (--$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z.c)
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z @ 0x18009F3E0 (--$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z.c)
 *     ?_Xlen@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@CAXXZ @ 0x180171FD8 (-_Xlen@-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@CAXXZ.c)
 *     memcpy_0 @ 0x1802A6117 (memcpy_0.c)
 *     memmove_0 @ 0x1802A6123 (memmove_0.c)
 */

// Hidden C++ exception states: #wind=1
Microsoft::Diagnostics::ETWTriggerDef *__fastcall Microsoft::Diagnostics::ETWTriggerDef::ETWTriggerDef(
        Microsoft::Diagnostics::ETWTriggerDef *this)
{
  void **v2; // r12
  void **v3; // r13
  unsigned __int64 v4; // r15
  _QWORD *v5; // rdi
  unsigned __int64 v6; // rbp
  __int64 v7; // rsi
  __int64 v8; // rcx
  __int64 v9; // rdx
  __int64 v10; // rbx
  size_t v11; // rcx
  _QWORD *v12; // r12
  _QWORD *v13; // rdi
  unsigned __int64 *v14; // rbx
  unsigned __int64 v15; // rbp
  unsigned __int64 v16; // rdx
  size_t v17; // rcx
  _QWORD *v18; // r12
  void **Src; // [rsp+68h] [rbp+10h]

  v2 = &qword_18037EA70;
  v3 = &qword_18037EA70;
  if ( (unsigned __int64)qword_18037EA88 >= 8 )
    v3 = (void **)qword_18037EA70;
  v4 = qword_18037EA80;
  if ( (unsigned __int64)qword_18037EA88 >= 8 )
    v2 = (void **)qword_18037EA70;
  Src = v2;
  *((_QWORD *)this + 1) = 0LL;
  *(_QWORD *)this = &Microsoft::Diagnostics::ITriggerDef::`vftable';
  v5 = (_QWORD *)((char *)this + 16);
  *((_QWORD *)this + 4) = 0LL;
  *((_QWORD *)this + 5) = 7LL;
  *((_WORD *)this + 8) = 0;
  v6 = *((_QWORD *)this + 5);
  v7 = 0x7FFFFFFFFFFFFFFELL;
  if ( v4 <= v6 )
  {
    if ( v6 >= 8 )
      v5 = (_QWORD *)*v5;
    *((_QWORD *)this + 4) = v4;
    memmove_0(v5, v3, 2 * v4);
    *((_WORD *)v5 + v4) = 0;
  }
  else
  {
    if ( v4 > 0x7FFFFFFFFFFFFFFELL )
      std::string::_Xlen(0LL);
    if ( (v4 | 7) > 0x7FFFFFFFFFFFFFFELL || (v9 = v6 >> 1, v6 > 0x7FFFFFFFFFFFFFFELL - (v6 >> 1)) )
    {
      v10 = 0x7FFFFFFFFFFFFFFELL;
    }
    else
    {
      v10 = v9 + v6;
      if ( (v4 | 7) >= v9 + v6 )
        v10 = v4 | 7;
    }
    v11 = 2 * (v10 + 1);
    if ( (unsigned __int64)(v10 + 1) > 0x7FFFFFFFFFFFFFFFLL )
      v11 = -1LL;
    v12 = std::_Allocate<16,std::_Default_allocate_traits,0>(v11);
    *((_QWORD *)this + 4) = v4;
    *((_QWORD *)this + 5) = v10;
    memcpy_0(v12, v3, 2 * v4);
    *((_WORD *)v12 + v4) = 0;
    if ( v6 >= 8 )
      std::_Deallocate<16,0>(*v5, 2 * v6 + 2);
    *v5 = v12;
    v2 = Src;
  }
  *((_BYTE *)this + 48) = 0;
  *(_QWORD *)this = &Microsoft::Diagnostics::ETWTriggerDef::`vftable';
  *(GUID *)((char *)this + 56) = GUID_NULL;
  *((_QWORD *)this + 9) = 0LL;
  *((_QWORD *)this + 10) = 0LL;
  *((_WORD *)this + 44) = 511;
  v13 = (_QWORD *)((char *)this + 96);
  v14 = (unsigned __int64 *)((char *)this + 112);
  *((_QWORD *)this + 14) = 0LL;
  *((_QWORD *)this + 15) = 7LL;
  *((_WORD *)this + 48) = 0;
  v15 = *((_QWORD *)this + 15);
  if ( v4 > v15 )
  {
    if ( v4 > 0x7FFFFFFFFFFFFFFELL )
      std::string::_Xlen(v8);
    if ( (v4 | 7) <= 0x7FFFFFFFFFFFFFFELL )
    {
      v16 = v15 >> 1;
      if ( v15 <= 0x7FFFFFFFFFFFFFFELL - (v15 >> 1) )
      {
        v7 = v16 + v15;
        if ( (v4 | 7) >= v16 + v15 )
          v7 = v4 | 7;
      }
    }
    v17 = 2 * (v7 + 1);
    if ( (unsigned __int64)(v7 + 1) > 0x7FFFFFFFFFFFFFFFLL )
      v17 = -1LL;
    v18 = std::_Allocate<16,std::_Default_allocate_traits,0>(v17);
    *v14 = v4;
    *((_QWORD *)this + 15) = v7;
    memcpy_0(v18, Src, 2 * v4);
    *((_WORD *)v18 + v4) = 0;
    if ( v15 >= 8 )
      std::_Deallocate<16,0>(*v13, 2 * v15 + 2);
    *v13 = v18;
  }
  else
  {
    if ( v15 >= 8 )
      v13 = (_QWORD *)*v13;
    *v14 = v4;
    memmove_0(v13, v2, 2 * v4);
    *((_WORD *)v13 + v4) = 0;
  }
  *((_DWORD *)this + 32) = 0;
  *(_QWORD *)this = &Microsoft::Diagnostics::ETWTriggerDef::`vftable';
  return this;
}
