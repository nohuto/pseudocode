/*
 * XREFs of ??0TraceManager@Diagnostics@Microsoft@@QEAA@XZ @ 0x180138D58
 * Callers:
 *     ?InitializeHost@LifetimeManager@Diagnostics@Microsoft@@QEAAJXZ @ 0x180076380 (-InitializeHost@LifetimeManager@Diagnostics@Microsoft@@QEAAJXZ.c)
 * Callees:
 *     ??2@YAPEAX_K@Z @ 0x18000B328 (--2@YAPEAX_K@Z.c)
 *     ?_Buynode0@?$_List_alloc@U?$_List_base_types@U?$pair@$$CB_KV?$shared_ptr@UCacheTraceInfo@Diagnostics@Microsoft@@@std@@@std@@V?$allocator@U?$pair@$$CB_KV?$shared_ptr@UCacheTraceInfo@Diagnostics@Microsoft@@@std@@@std@@@2@@std@@@std@@QEAAPEAU?$_List_node@U?$pair@$$CB_KV?$shared_ptr@UCacheTraceInfo@Diagnostics@Microsoft@@@std@@@std@@PEAX@2@PEAU32@0@Z @ 0x1800D61E4 (-_Buynode0@-$_List_alloc@U-$_List_base_types@U-$pair@$$CB_KV-$shared_ptr@UCacheTraceInfo@Diagnos.c)
 *     ??0TraceSlot@Diagnostics@Microsoft@@QEAA@VTraceSlotType@12@_N1@Z @ 0x18013DCD4 (--0TraceSlot@Diagnostics@Microsoft@@QEAA@VTraceSlotType@12@_N1@Z.c)
 *     ??0AlternativeSlot@Diagnostics@Microsoft@@QEAA@XZ @ 0x180144A38 (--0AlternativeSlot@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??0AotSlot@Diagnostics@Microsoft@@QEAA@XZ @ 0x180148728 (--0AotSlot@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??0MiniSlot@Diagnostics@Microsoft@@QEAA@XZ @ 0x18014C038 (--0MiniSlot@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?_Init@?$_Hash@V?$_Uset_traits@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$_Uhash_compare@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@U?$hash@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@U?$equal_to@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@2@V?$allocator@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@$0A@@std@@@std@@IEAAX_K@Z @ 0x180176554 (-_Init@-$_Hash@V-$_Uset_traits@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@V-$.c)
 */

// Hidden C++ exception states: #wind=12
Microsoft::Diagnostics::TraceManager *__fastcall Microsoft::Diagnostics::TraceManager::TraceManager(
        Microsoft::Diagnostics::TraceManager *this)
{
  Microsoft::Diagnostics::AlternativeSlot *v2; // rax
  Microsoft::Diagnostics::AotSlot *v3; // rax
  Microsoft::Diagnostics::MiniSlot *v4; // rax
  _QWORD *v5; // rbx
  __int64 v6; // r8
  __int64 v7; // rdx
  __int64 v8; // rcx

  *(_QWORD *)this = &Microsoft::Diagnostics::TraceManager::`vftable';
  *((_BYTE *)this + 8) = 0;
  v2 = (Microsoft::Diagnostics::AlternativeSlot *)operator new(0x250uLL);
  *((_QWORD *)this + 2) = Microsoft::Diagnostics::AlternativeSlot::AlternativeSlot(v2);
  v3 = (Microsoft::Diagnostics::AotSlot *)operator new(0x570uLL);
  *((_QWORD *)this + 3) = Microsoft::Diagnostics::AotSlot::AotSlot(v3);
  v4 = (Microsoft::Diagnostics::MiniSlot *)operator new(0x378uLL);
  *((_QWORD *)this + 4) = Microsoft::Diagnostics::MiniSlot::MiniSlot(v4);
  v5 = operator new(0x230uLL);
  LOBYTE(v6) = 1;
  LOBYTE(v7) = 3;
  Microsoft::Diagnostics::TraceSlot::TraceSlot(v5, v7, v6, 0LL, -2LL);
  *v5 = &Microsoft::Diagnostics::SelfDiagSlot::`vftable';
  *((_QWORD *)this + 5) = v5;
  _Mtx_init_in_situ((Microsoft::Diagnostics::TraceManager *)((char *)this + 48), 258);
  *((_DWORD *)this + 32) = 0;
  *((_QWORD *)this + 17) = 0LL;
  *((_QWORD *)this + 18) = 0LL;
  *((_QWORD *)this + 17) = std::_List_alloc<std::_List_base_types<std::pair<unsigned __int64 const,std::shared_ptr<Microsoft::Diagnostics::CacheTraceInfo>>>>::_Buynode0(
                             v8,
                             0LL,
                             0LL);
  *((_QWORD *)this + 19) = 0LL;
  *((_QWORD *)this + 20) = 0LL;
  *((_QWORD *)this + 21) = 0LL;
  *((_DWORD *)this + 32) = 1065353216;
  std::_Hash<std::_Uset_traits<std::wstring,std::_Uhash_compare<std::wstring,std::hash<std::wstring>,std::equal_to<std::wstring>>,std::allocator<std::wstring>,0>>::_Init(
    (char *)this + 128,
    8LL);
  _Mtx_init_in_situ((Microsoft::Diagnostics::TraceManager *)((char *)this + 192), 258);
  *((_QWORD *)this + 34) = 0LL;
  *((_QWORD *)this + 35) = 0LL;
  *((_QWORD *)this + 36) = 0LL;
  *((_QWORD *)this + 37) = 0LL;
  *((_QWORD *)this + 38) = 0LL;
  return this;
}
