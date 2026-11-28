/*
 * XREFs of ??1TriggerBuffer@Diagnostics@Microsoft@@QEAA@XZ @ 0x18017AA6C
 * Callers:
 *     ??_GTriggerListener@Diagnostics@Microsoft@@QEAAPEAXI@Z @ 0x18017B650 (--_GTriggerListener@Diagnostics@Microsoft@@QEAAPEAXI@Z.c)
 *     ??1MetadataEngine@Diagnostics@Microsoft@@QEAA@XZ @ 0x1801AC910 (--1MetadataEngine@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??1?$unique_ptr@VTriggerBuffer@Diagnostics@Microsoft@@U?$default_delete@VTriggerBuffer@Diagnostics@Microsoft@@@std@@@std@@QEAA@XZ @ 0x18023E03C (--1-$unique_ptr@VTriggerBuffer@Diagnostics@Microsoft@@U-$default_delete@VTriggerBuffer@Diagnosti.c)
 *     _Microsoft::Diagnostics::MetadataEngine::MetadataEngine_::_1_::dtor$9 @ 0x1802BD441 (_Microsoft--Diagnostics--MetadataEngine--MetadataEngine_--_1_--dtor$9.c)
 *     _Microsoft::Diagnostics::TriggerListener::TriggerListener_::_1_::dtor$1 @ 0x1802C51DF (_Microsoft--Diagnostics--TriggerListener--TriggerListener_--_1_--dtor$1.c)
 *     _Microsoft::Diagnostics::TriggerListener::TriggerListener_::_1_::dtor$2 @ 0x1802C51F5 (_Microsoft--Diagnostics--TriggerListener--TriggerListener_--_1_--dtor$2.c)
 * Callees:
 *     ??1?$unique_storage@U?$resource_policy@PEAXP6AXPEAX@Z$1?CloseHandle@details@wil@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAXPEAX$0A@$$T@details@wil@@@details@wil@@IEAA@XZ @ 0x180114720 (--1-$unique_storage@U-$resource_policy@PEAXP6AXPEAX@Z$1-CloseHandle@details@wil@@YAX0@ZU-$integr.c)
 *     ??1?$unique_ptr@VTriggerBufferMonitor@Diagnostics@Microsoft@@U?$default_delete@VTriggerBufferMonitor@Diagnostics@Microsoft@@@std@@@std@@QEAA@XZ @ 0x18017A5C0 (--1-$unique_ptr@VTriggerBufferMonitor@Diagnostics@Microsoft@@U-$default_delete@VTriggerBufferMon.c)
 */

void __fastcall Microsoft::Diagnostics::TriggerBuffer::~TriggerBuffer(Microsoft::Diagnostics::TriggerBuffer *this)
{
  void *v2; // rdx

  std::unique_ptr<Microsoft::Diagnostics::TriggerBufferMonitor>::~unique_ptr<Microsoft::Diagnostics::TriggerBufferMonitor>((_QWORD *)this + 17);
  wil::details::unique_storage<wil::details::resource_policy<void *,void (*)(void *),&void wil::details::CloseHandle(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<void *,void (*)(void *),&void wil::details::CloseHandle(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>(
    (wil::details **)this + 16,
    v2);
  _Mtx_destroy_in_situ((Microsoft::Diagnostics::TriggerBuffer *)((char *)this + 48));
  std::deque<std::shared_ptr<Microsoft::Diagnostics::ITriggerInst>>::~deque<std::shared_ptr<Microsoft::Diagnostics::ITriggerInst>>((__int64)this);
}
