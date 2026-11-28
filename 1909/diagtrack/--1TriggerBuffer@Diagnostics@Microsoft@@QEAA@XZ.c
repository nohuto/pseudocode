/*
 * XREFs of ??1TriggerBuffer@Diagnostics@Microsoft@@QEAA@XZ @ 0x18007E224
 * Callers:
 *     ??1TriggerListener@Diagnostics@Microsoft@@QEAA@XZ @ 0x18007E2D8 (--1TriggerListener@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     _Microsoft::Diagnostics::MetadataEngine::MetadataEngine_::_1_::dtor$9 @ 0x1800BF973 (_Microsoft--Diagnostics--MetadataEngine--MetadataEngine_--_1_--dtor$9.c)
 *     ??1MetadataEngine@Diagnostics@Microsoft@@QEAA@XZ @ 0x1800BFAD8 (--1MetadataEngine@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     _Microsoft::Diagnostics::TriggerListener::TriggerListener_::_1_::dtor$1 @ 0x1801BC46F (_Microsoft--Diagnostics--TriggerListener--TriggerListener_--_1_--dtor$1.c)
 *     _Microsoft::Diagnostics::TriggerListener::TriggerListener_::_1_::dtor$2 @ 0x1801BC47F (_Microsoft--Diagnostics--TriggerListener--TriggerListener_--_1_--dtor$2.c)
 *     ??1?$unique_ptr@VTriggerBuffer@Diagnostics@Microsoft@@U?$default_delete@VTriggerBuffer@Diagnostics@Microsoft@@@std@@@std@@QEAA@XZ @ 0x1801E0400 (--1-$unique_ptr@VTriggerBuffer@Diagnostics@Microsoft@@U-$default_delete@VTriggerBuffer@Diagnosti.c)
 *     ??1SevilleTenant@Diagnostics@Microsoft@@UEAA@XZ @ 0x1801E0430 (--1SevilleTenant@Diagnostics@Microsoft@@UEAA@XZ.c)
 * Callees:
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z @ 0x180004FF8 (--$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z.c)
 *     ?CloseHandle@details@wil@@YAXPEAX@Z @ 0x1800129A0 (-CloseHandle@details@wil@@YAXPEAX@Z.c)
 *     ??_GTriggerBufferMonitor@Diagnostics@Microsoft@@QEAAPEAXI@Z @ 0x18007F274 (--_GTriggerBufferMonitor@Diagnostics@Microsoft@@QEAAPEAXI@Z.c)
 *     ?pop_back@?$deque@V?$shared_ptr@VITriggerInst@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@VITriggerInst@Diagnostics@Microsoft@@@std@@@2@@std@@QEAAXXZ @ 0x18008BC4C (-pop_back@-$deque@V-$shared_ptr@VITriggerInst@Diagnostics@Microsoft@@@std@@V-$allocator@V-$share.c)
 */

void __fastcall Microsoft::Diagnostics::TriggerBuffer::~TriggerBuffer(
        Microsoft::Diagnostics::TriggerBuffer *this,
        void *a2)
{
  Microsoft::Diagnostics::TriggerBufferMonitor *v3; // rcx
  wil::details *v4; // rcx
  __int64 v5; // rdi
  void *v6; // rcx
  void *v7; // rcx

  v3 = (Microsoft::Diagnostics::TriggerBufferMonitor *)*((_QWORD *)this + 17);
  if ( v3 )
    Microsoft::Diagnostics::TriggerBufferMonitor::`scalar deleting destructor'(v3, (unsigned int)a2);
  v4 = (wil::details *)*((_QWORD *)this + 16);
  if ( v4 )
    wil::details::CloseHandle(v4, a2);
  _Mtx_destroy_in_situ((Microsoft::Diagnostics::TriggerBuffer *)((char *)this + 48));
  while ( *((_QWORD *)this + 4) )
    std::deque<std::shared_ptr<Microsoft::Diagnostics::ITriggerInst>>::pop_back(this);
  v5 = *((_QWORD *)this + 2);
  while ( v5 )
  {
    --v5;
    v6 = *(void **)(*((_QWORD *)this + 1) + 8 * v5);
    if ( v6 )
      std::_Deallocate<16,0>(v6, 0x10uLL);
  }
  v7 = (void *)*((_QWORD *)this + 1);
  if ( v7 )
    std::_Deallocate<16,0>(v7, 8LL * *((_QWORD *)this + 2));
  *((_QWORD *)this + 2) = 0LL;
  *((_QWORD *)this + 1) = 0LL;
  std::_Deallocate<16,0>(*(void **)this, 0x10uLL);
  *(_QWORD *)this = 0LL;
}
