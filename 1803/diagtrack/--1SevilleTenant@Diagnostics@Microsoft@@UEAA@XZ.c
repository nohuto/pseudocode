/*
 * XREFs of ??1SevilleTenant@Diagnostics@Microsoft@@UEAA@XZ @ 0x180180FD0
 * Callers:
 *     ??_ESevilleTenant@Diagnostics@Microsoft@@UEAAPEAXI@Z @ 0x180181130 (--_ESevilleTenant@Diagnostics@Microsoft@@UEAAPEAXI@Z.c)
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x18000B828 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ?Destroy@?$DestroyThreadPoolWait@$0A@@details@wil@@SAXPEAU_TP_WAIT@@@Z @ 0x18004D540 (-Destroy@-$DestroyThreadPoolWait@$0A@@details@wil@@SAXPEAU_TP_WAIT@@@Z.c)
 *     ??1TriggerBuffer@Diagnostics@Microsoft@@QEAA@XZ @ 0x180071EBC (--1TriggerBuffer@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?TearDownSystems@SevilleTenant@Diagnostics@Microsoft@@AEAAXXZ @ 0x180181BA4 (-TearDownSystems@SevilleTenant@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     ??1HeartBeat@Diagnostics@Microsoft@@QEAA@XZ @ 0x1801999CC (--1HeartBeat@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??R?$default_delete@VEtmWorkItem@EventTranscriptManager@Diagnostics@Microsoft@@@std@@QEBAXPEAVEtmWorkItem@EventTranscriptManager@Diagnostics@Microsoft@@@Z @ 0x1801CF008 (--R-$default_delete@VEtmWorkItem@EventTranscriptManager@Diagnostics@Microsoft@@@std@@QEBAXPEAVEt.c)
 */

void __fastcall Microsoft::Diagnostics::SevilleTenant::~SevilleTenant(Microsoft::Diagnostics::TriggerBuffer **this)
{
  Microsoft::Diagnostics::TriggerBuffer *v2; // rcx
  void *v3; // rdx
  _TP_WAIT *v4; // rcx
  Microsoft::Diagnostics::TriggerBuffer *v5; // rdi

  *this = (Microsoft::Diagnostics::TriggerBuffer *)&Microsoft::Diagnostics::SevilleTenant::`vftable';
  Microsoft::Diagnostics::SevilleTenant::TearDownSystems((Microsoft::Diagnostics::SevilleTenant *)this);
  v2 = this[91];
  if ( (unsigned __int64)v2 - 1 <= 0xFFFFFFFFFFFFFFFDuLL )
    CloseHandle(v2);
  if ( this[90] )
    std::default_delete<Microsoft::Diagnostics::EventTranscriptManager::EtmWorkItem>::operator()(v2);
  _Mtx_destroy_in_situ((_Mtx_t)(this + 80));
  v4 = this[79];
  if ( v4 )
    wil::details::DestroyThreadPoolWait<0>::Destroy(v4);
  v5 = this[78];
  if ( v5 )
  {
    Microsoft::Diagnostics::TriggerBuffer::~TriggerBuffer(this[78], v3);
    operator delete(v5);
  }
  Microsoft::Diagnostics::HeartBeat::~HeartBeat((Microsoft::Diagnostics::HeartBeat *)(this + 26));
  _Mtx_destroy_in_situ((_Mtx_t)(this + 15));
  Microsoft::Diagnostics::Tenant::~Tenant((Microsoft::Diagnostics::Tenant *)this);
}
