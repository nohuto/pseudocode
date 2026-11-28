/*
 * XREFs of ??0ETWTriggerDef@Diagnostics@Microsoft@@QEAA@XZ @ 0x1800D8398
 * Callers:
 *     ??$make_shared@VETWTriggerDef@Diagnostics@Microsoft@@$$V@std@@YA?AV?$shared_ptr@VETWTriggerDef@Diagnostics@Microsoft@@@0@XZ @ 0x1800D8210 (--$make_shared@VETWTriggerDef@Diagnostics@Microsoft@@$$V@std@@YA-AV-$shared_ptr@VETWTriggerDef@D.c)
 *     ??0ETWTriggerInst@Diagnostics@Microsoft@@QEAA@XZ @ 0x1800D828C (--0ETWTriggerInst@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??$make_shared@VETWTriggerInst@Diagnostics@Microsoft@@$$V@std@@YA?AV?$shared_ptr@VETWTriggerInst@Diagnostics@Microsoft@@@0@XZ @ 0x1800D82E4 (--$make_shared@VETWTriggerInst@Diagnostics@Microsoft@@$$V@std@@YA-AV-$shared_ptr@VETWTriggerInst.c)
 *     ?GetAgentScenarioTriggers@AgentETWConsumer@Diagnostics@Microsoft@@AEAAJAEBVJsonBuilder@@@Z @ 0x18022B934 (-GetAgentScenarioTriggers@AgentETWConsumer@Diagnostics@Microsoft@@AEAAJAEBVJsonBuilder@@@Z.c)
 * Callees:
 *     ??$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z @ 0x18006D0B0 (--$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z.c)
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z @ 0x180074150 (--$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z.c)
 *     ?_Xlen@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@CAXXZ @ 0x180162FA8 (-_Xlen@-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@CAXXZ.c)
 *     memcpy_0 @ 0x1802A89A7 (memcpy_0.c)
 *     memmove_0 @ 0x1802A89B3 (memmove_0.c)
 */

// Hidden C++ exception states: #wind=1
Microsoft::Diagnostics::ETWTriggerDef *__fastcall Microsoft::Diagnostics::ETWTriggerDef::ETWTriggerDef(
        Microsoft::Diagnostics::ETWTriggerDef *this,
        __int64 a2)
{
  void **v3; // r12
  void **v4; // r13
  unsigned __int64 v5; // r15
  char *v6; // rdi
  unsigned __int64 v7; // rbp
  __int64 v8; // rsi
  __int64 v9; // rdx
  __int64 v10; // rcx
  __int64 v11; // r8
  __int64 v12; // r9
  __int64 v13; // rdx
  __int64 v14; // rbx
  size_t v15; // rcx
  _QWORD *v16; // r12
  char *v17; // rdi
  unsigned __int64 *v18; // rbx
  unsigned __int64 v19; // rbp
  unsigned __int64 v20; // rdx
  size_t v21; // rcx
  _QWORD *v22; // r12
  void **Src; // [rsp+68h] [rbp+10h]

  v3 = &qword_180383BB0;
  v4 = &qword_180383BB0;
  if ( (unsigned __int64)qword_180383BC8 >= 8 )
    v4 = (void **)qword_180383BB0;
  v5 = qword_180383BC0;
  if ( (unsigned __int64)qword_180383BC8 >= 8 )
    v3 = (void **)qword_180383BB0;
  Src = v3;
  *((_QWORD *)this + 1) = 0LL;
  *(_QWORD *)this = &Microsoft::Diagnostics::ITriggerDef::`vftable';
  v6 = (char *)this + 16;
  *((_QWORD *)this + 4) = 0LL;
  *((_QWORD *)this + 5) = 7LL;
  *((_WORD *)this + 8) = 0;
  v7 = *((_QWORD *)this + 5);
  v8 = 0x7FFFFFFFFFFFFFFELL;
  if ( v5 <= v7 )
  {
    if ( v7 >= 8 )
      v6 = *(char **)v6;
    *((_QWORD *)this + 4) = v5;
    memmove_0(v6, v4, 2 * v5);
    *(_WORD *)&v6[2 * v5] = 0;
  }
  else
  {
    if ( v5 > 0x7FFFFFFFFFFFFFFELL )
      std::string::_Xlen(0LL, a2, -1LL, 0x7FFFFFFFFFFFFFFFLL);
    if ( (v5 | 7) > 0x7FFFFFFFFFFFFFFELL || (v13 = v7 >> 1, v7 > 0x7FFFFFFFFFFFFFFELL - (v7 >> 1)) )
    {
      v14 = 0x7FFFFFFFFFFFFFFELL;
    }
    else
    {
      v14 = v13 + v7;
      if ( (v5 | 7) >= v13 + v7 )
        v14 = v5 | 7;
    }
    v15 = 2 * (v14 + 1);
    if ( (unsigned __int64)(v14 + 1) > 0x7FFFFFFFFFFFFFFFLL )
      v15 = -1LL;
    v16 = std::_Allocate<16,std::_Default_allocate_traits,0>(v15);
    *((_QWORD *)this + 4) = v5;
    *((_QWORD *)this + 5) = v14;
    memcpy_0(v16, v4, 2 * v5);
    *((_WORD *)v16 + v5) = 0;
    if ( v7 >= 8 )
      std::_Deallocate<16,0>(*(char **)v6, (const struct std::nothrow_t *)(2 * v7 + 2));
    *(_QWORD *)v6 = v16;
    v3 = Src;
  }
  *((_BYTE *)this + 48) = 0;
  *(_QWORD *)this = &Microsoft::Diagnostics::ETWTriggerDef::`vftable';
  *(GUID *)((char *)this + 56) = GUID_NULL;
  *((_QWORD *)this + 9) = 0LL;
  *((_QWORD *)this + 10) = 0LL;
  *((_WORD *)this + 44) = 511;
  v17 = (char *)this + 96;
  v18 = (unsigned __int64 *)((char *)this + 112);
  *((_QWORD *)this + 14) = 0LL;
  *((_QWORD *)this + 15) = 7LL;
  *((_WORD *)this + 48) = 0;
  v19 = *((_QWORD *)this + 15);
  if ( v5 > v19 )
  {
    if ( v5 > 0x7FFFFFFFFFFFFFFELL )
      std::string::_Xlen(v10, v9, v11, v12);
    if ( (v5 | 7) <= 0x7FFFFFFFFFFFFFFELL )
    {
      v20 = v19 >> 1;
      if ( v19 <= 0x7FFFFFFFFFFFFFFELL - (v19 >> 1) )
      {
        v8 = v20 + v19;
        if ( (v5 | 7) >= v20 + v19 )
          v8 = v5 | 7;
      }
    }
    v21 = 2 * (v8 + 1);
    if ( (unsigned __int64)(v8 + 1) > 0x7FFFFFFFFFFFFFFFLL )
      v21 = -1LL;
    v22 = std::_Allocate<16,std::_Default_allocate_traits,0>(v21);
    *v18 = v5;
    *((_QWORD *)this + 15) = v8;
    memcpy_0(v22, Src, 2 * v5);
    *((_WORD *)v22 + v5) = 0;
    if ( v19 >= 8 )
      std::_Deallocate<16,0>(*(char **)v17, (const struct std::nothrow_t *)(2 * v19 + 2));
    *(_QWORD *)v17 = v22;
  }
  else
  {
    if ( v19 >= 8 )
      v17 = *(char **)v17;
    *v18 = v5;
    memmove_0(v17, v3, 2 * v5);
    *(_WORD *)&v17[2 * v5] = 0;
  }
  *((_DWORD *)this + 32) = 0;
  *(_QWORD *)this = &Microsoft::Diagnostics::ETWTriggerDef::`vftable';
  return this;
}
