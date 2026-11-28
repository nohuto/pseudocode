/*
 * XREFs of ??1TraceManager@Diagnostics@Microsoft@@UEAA@XZ @ 0x1801391CC
 * Callers:
 *     ??_GTraceManager@Diagnostics@Microsoft@@UEAAPEAXI@Z @ 0x180139500 (--_GTraceManager@Diagnostics@Microsoft@@UEAAPEAXI@Z.c)
 * Callees:
 *     ?_Deallocate@std@@YAXPEAX_K1@Z @ 0x180005D90 (-_Deallocate@std@@YAXPEAX_K1@Z.c)
 *     ??_M@YAXPEAX_K1P6AX0@Z@Z @ 0x18000B364 (--_M@YAXPEAX_K1P6AX0@Z@Z.c)
 *     ?OnServiceShutdown@TraceManager@Diagnostics@Microsoft@@QEAAXXZ @ 0x18013A80C (-OnServiceShutdown@TraceManager@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ?_Freenode@?$_List_buy@U?$pair@$$CB_KV?$weak_ptr@$$CBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@std@@@std@@V?$allocator@U?$pair@$$CB_KV?$weak_ptr@$$CBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@std@@@std@@@2@@std@@QEAAXPEAU?$_List_node@U?$pair@$$CB_KV?$weak_ptr@$$CBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@std@@@std@@PEAX@2@@Z @ 0x18013BACC (-_Freenode@-$_List_buy@U-$pair@$$CB_KV-$weak_ptr@$$CBV-$basic_string@DU-$char_traits@D@std@@V-$a.c)
 */

void __fastcall Microsoft::Diagnostics::TraceManager::~TraceManager(Microsoft::Diagnostics::TraceManager *this)
{
  char *v2; // rcx
  char **v3; // rax
  char *v4; // rdx
  char *v5; // rcx
  char *v6; // rbx

  *(_QWORD *)this = &Microsoft::Diagnostics::TraceManager::`vftable';
  Microsoft::Diagnostics::TraceManager::OnServiceShutdown(this);
  _Mtx_destroy_in_situ((Microsoft::Diagnostics::TraceManager *)((char *)this + 192));
  v2 = (char *)*((_QWORD *)this + 19);
  if ( v2 )
  {
    std::_Deallocate(v2, (__int64)(*((_QWORD *)this + 21) - (_QWORD)v2) >> 3, 8uLL);
    *((_QWORD *)this + 19) = 0LL;
    *((_QWORD *)this + 20) = 0LL;
    *((_QWORD *)this + 21) = 0LL;
  }
  v3 = (char **)*((_QWORD *)this + 17);
  v4 = *v3;
  *v3 = (char *)v3;
  *(_QWORD *)(*((_QWORD *)this + 17) + 8LL) = *((_QWORD *)this + 17);
  *((_QWORD *)this + 18) = 0LL;
  v5 = (char *)*((_QWORD *)this + 17);
  if ( v4 != v5 )
  {
    do
    {
      v6 = *(char **)v4;
      std::_List_buy<std::pair<unsigned __int64 const,std::weak_ptr<std::string const>>>::_Freenode(v5);
      v4 = v6;
      v5 = (char *)*((_QWORD *)this + 17);
    }
    while ( v6 != v5 );
  }
  std::_Deallocate(v5, 1uLL, 0x28uLL);
  _Mtx_destroy_in_situ((Microsoft::Diagnostics::TraceManager *)((char *)this + 48));
  `eh vector destructor iterator'(
    (char *)this + 16,
    8LL,
    4LL,
    std::unique_ptr<Microsoft::Diagnostics::EventTranscriptManager::InsertEventRecordWorkItem>::~unique_ptr<Microsoft::Diagnostics::EventTranscriptManager::InsertEventRecordWorkItem>);
  *(_QWORD *)this = &Microsoft::Diagnostics::IStringInspector::`vftable';
}
