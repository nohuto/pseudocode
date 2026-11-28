/*
 * XREFs of ??1TraceSlot@Diagnostics@Microsoft@@UEAA@XZ @ 0x1801392D4
 * Callers:
 *     ??_GTraceSlot@Diagnostics@Microsoft@@UEAAPEAXI@Z @ 0x1801394C0 (--_GTraceSlot@Diagnostics@Microsoft@@UEAAPEAXI@Z.c)
 *     ??_GAlternativeSlot@Diagnostics@Microsoft@@UEAAPEAXI@Z @ 0x180144E10 (--_GAlternativeSlot@Diagnostics@Microsoft@@UEAAPEAXI@Z.c)
 *     _Microsoft::Diagnostics::AotSlot::AotSlot_::_1_::dtor$0 @ 0x180148876 (_Microsoft--Diagnostics--AotSlot--AotSlot_--_1_--dtor$0.c)
 *     ??1AotSlot@Diagnostics@Microsoft@@UEAA@XZ @ 0x180148928 (--1AotSlot@Diagnostics@Microsoft@@UEAA@XZ.c)
 *     _Microsoft::Diagnostics::MiniSlot::MiniSlot_::_1_::dtor$0 @ 0x18014C17D (_Microsoft--Diagnostics--MiniSlot--MiniSlot_--_1_--dtor$0.c)
 *     ??1MiniSlot@Diagnostics@Microsoft@@UEAA@XZ @ 0x18014C2BC (--1MiniSlot@Diagnostics@Microsoft@@UEAA@XZ.c)
 * Callees:
 *     ?_Deallocate@std@@YAXPEAX_K1@Z @ 0x180005D90 (-_Deallocate@std@@YAXPEAX_K1@Z.c)
 *     ?clear@?$list@U?$pair@$$CBU_GUID@@V?$vector@V?$shared_ptr@UCacheTraceInfo@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@UCacheTraceInfo@Diagnostics@Microsoft@@@std@@@2@@std@@@std@@V?$allocator@U?$pair@$$CBU_GUID@@V?$vector@V?$shared_ptr@UCacheTraceInfo@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@UCacheTraceInfo@Diagnostics@Microsoft@@@std@@@2@@std@@@std@@@2@@std@@QEAAXXZ @ 0x18013BB18 (-clear@-$list@U-$pair@$$CBU_GUID@@V-$vector@V-$shared_ptr@UCacheTraceInfo@Diagnostics@Microsoft@.c)
 *     ?clear@?$list@U?$pair@$$CB_KV?$shared_ptr@UCacheTraceInfo@Diagnostics@Microsoft@@@std@@@std@@V?$allocator@U?$pair@$$CB_KV?$shared_ptr@UCacheTraceInfo@Diagnostics@Microsoft@@@std@@@std@@@2@@std@@QEAAXXZ @ 0x18013BB5C (-clear@-$list@U-$pair@$$CB_KV-$shared_ptr@UCacheTraceInfo@Diagnostics@Microsoft@@@std@@@std@@V-$.c)
 *     ?erase@?$_Tree@V?$_Tset_traits@_KU?$less@_K@std@@V?$allocator@_K@2@$0A@@std@@@std@@QEAA?AV?$_Tree_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@_K@std@@@std@@@2@V32@0@Z @ 0x18013BBA0 (-erase@-$_Tree@V-$_Tset_traits@_KU-$less@_K@std@@V-$allocator@_K@2@$0A@@std@@@std@@QEAA-AV-$_Tre.c)
 *     ??1Tracer@Diagnostics@Microsoft@@QEAA@XZ @ 0x1801418AC (--1Tracer@Diagnostics@Microsoft@@QEAA@XZ.c)
 */

void __fastcall Microsoft::Diagnostics::TraceSlot::~TraceSlot(Microsoft::Diagnostics::TraceSlot *this)
{
  char *v2; // rcx
  char *v3; // rcx
  char *v4; // rcx
  char *v5; // rcx
  char v6; // [rsp+40h] [rbp+8h] BYREF

  *(_QWORD *)this = &Microsoft::Diagnostics::TraceSlot::`vftable';
  Microsoft::Diagnostics::Tracer::~Tracer((Microsoft::Diagnostics::TraceSlot *)((char *)this + 440));
  Microsoft::Diagnostics::Tracer::~Tracer((Microsoft::Diagnostics::TraceSlot *)((char *)this + 336));
  std::_Tree<std::_Tset_traits<unsigned __int64,std::less<unsigned __int64>,std::allocator<unsigned __int64>,0>>::erase(
    (char *)this + 320,
    &v6,
    **((_QWORD **)this + 40),
    *((_QWORD *)this + 40));
  std::_Deallocate(*((char **)this + 40), 1uLL, 0x28uLL);
  v2 = (char *)*((_QWORD *)this + 35);
  if ( v2 )
  {
    std::_Deallocate(v2, (__int64)(*((_QWORD *)this + 37) - (_QWORD)v2) >> 3, 8uLL);
    *((_QWORD *)this + 35) = 0LL;
    *((_QWORD *)this + 36) = 0LL;
    *((_QWORD *)this + 37) = 0LL;
  }
  std::list<std::pair<unsigned __int64 const,std::shared_ptr<Microsoft::Diagnostics::CacheTraceInfo>>>::clear((char *)this + 264);
  std::_Deallocate(*((char **)this + 33), 1uLL, 0x28uLL);
  v3 = (char *)*((_QWORD *)this + 27);
  if ( v3 )
  {
    std::_Deallocate(v3, (__int64)(*((_QWORD *)this + 29) - (_QWORD)v3) >> 3, 8uLL);
    *((_QWORD *)this + 27) = 0LL;
    *((_QWORD *)this + 28) = 0LL;
    *((_QWORD *)this + 29) = 0LL;
  }
  std::list<std::pair<_GUID const,std::vector<std::shared_ptr<Microsoft::Diagnostics::CacheTraceInfo>>>>::clear((char *)this + 200);
  std::_Deallocate(*((char **)this + 25), 1uLL, 0x38uLL);
  v4 = (char *)*((_QWORD *)this + 19);
  if ( v4 )
  {
    std::_Deallocate(v4, (__int64)(*((_QWORD *)this + 21) - (_QWORD)v4) >> 3, 8uLL);
    *((_QWORD *)this + 19) = 0LL;
    *((_QWORD *)this + 20) = 0LL;
    *((_QWORD *)this + 21) = 0LL;
  }
  std::list<std::pair<unsigned __int64 const,std::shared_ptr<Microsoft::Diagnostics::CacheTraceInfo>>>::clear((char *)this + 136);
  std::_Deallocate(*((char **)this + 17), 1uLL, 0x28uLL);
  v5 = (char *)*((_QWORD *)this + 11);
  if ( v5 )
  {
    std::_Deallocate(v5, (__int64)(*((_QWORD *)this + 13) - (_QWORD)v5) >> 3, 8uLL);
    *((_QWORD *)this + 11) = 0LL;
    *((_QWORD *)this + 12) = 0LL;
    *((_QWORD *)this + 13) = 0LL;
  }
  std::list<std::pair<_GUID const,std::vector<std::shared_ptr<Microsoft::Diagnostics::CacheTraceInfo>>>>::clear((char *)this + 72);
  std::_Deallocate(*((char **)this + 9), 1uLL, 0x38uLL);
  *(_QWORD *)this = &Microsoft::Diagnostics::IStringInspector::`vftable';
}
