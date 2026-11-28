/*
 * XREFs of ??1SevilleTenant@Diagnostics@Microsoft@@UEAA@XZ @ 0x1801E0704
 * Callers:
 *     ??_ESevilleTenant@Diagnostics@Microsoft@@UEAAPEAXI@Z @ 0x1801E0820 (--_ESevilleTenant@Diagnostics@Microsoft@@UEAAPEAXI@Z.c)
 * Callees:
 *     ??3@YAXPEAX_K@Z @ 0x18000BCDC (--3@YAXPEAX_K@Z.c)
 *     ?Destroy@?$DestroyThreadPoolWait@$0A@@details@wil@@SAXPEAU_TP_WAIT@@@Z @ 0x180050FE0 (-Destroy@-$DestroyThreadPoolWait@$0A@@details@wil@@SAXPEAU_TP_WAIT@@@Z.c)
 *     ??1TriggerBuffer@Diagnostics@Microsoft@@QEAA@XZ @ 0x1800731E4 (--1TriggerBuffer@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??R?$default_delete@VIInspector@Diagnostics@Microsoft@@@std@@QEBAXPEAVIInspector@Diagnostics@Microsoft@@@Z @ 0x1801BC754 (--R-$default_delete@VIInspector@Diagnostics@Microsoft@@@std@@QEBAXPEAVIInspector@Diagnostics@Mic.c)
 *     ?TearDownSystems@SevilleTenant@Diagnostics@Microsoft@@AEAAXXZ @ 0x1801E1334 (-TearDownSystems@SevilleTenant@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     ??1HeartBeat@Diagnostics@Microsoft@@QEAA@XZ @ 0x1801FE948 (--1HeartBeat@Diagnostics@Microsoft@@QEAA@XZ.c)
 */

void __fastcall Microsoft::Diagnostics::SevilleTenant::~SevilleTenant(Microsoft::Diagnostics::TriggerBuffer **this)
{
  Microsoft::Diagnostics::TriggerBuffer *v2; // rcx
  Microsoft::Diagnostics::TriggerBuffer *v3; // rdx
  void *v4; // rdx
  _TP_WAIT *v5; // rcx
  Microsoft::Diagnostics::TriggerBuffer *v6; // rdi

  *this = (Microsoft::Diagnostics::TriggerBuffer *)&Microsoft::Diagnostics::SevilleTenant::`vftable';
  Microsoft::Diagnostics::SevilleTenant::TearDownSystems((Microsoft::Diagnostics::SevilleTenant *)this);
  v2 = this[100];
  if ( (unsigned __int64)v2 - 1 <= 0xFFFFFFFFFFFFFFFDuLL )
    CloseHandle(v2);
  v3 = this[99];
  if ( v3 )
    std::default_delete<Microsoft::Diagnostics::IInspector>::operator()(
      (__int64)v2,
      (__int64 (__fastcall ***)(_QWORD, __int64))v3);
  _Mtx_destroy_in_situ((_Mtx_t)(this + 89));
  v5 = this[88];
  if ( v5 )
    wil::details::DestroyThreadPoolWait<0>::Destroy(v5);
  v6 = this[87];
  if ( v6 )
  {
    Microsoft::Diagnostics::TriggerBuffer::~TriggerBuffer(this[87], v4);
    operator delete(v6);
  }
  Microsoft::Diagnostics::HeartBeat::~HeartBeat((Microsoft::Diagnostics::HeartBeat *)(this + 27));
  _Mtx_destroy_in_situ((_Mtx_t)(this + 16));
  Microsoft::Diagnostics::Tenant::~Tenant((Microsoft::Diagnostics::Tenant *)this);
}
