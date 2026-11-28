/*
 * XREFs of ??1SevilleTenant@Diagnostics@Microsoft@@UEAA@XZ @ 0x1801D63E0
 * Callers:
 *     ??_ESevilleTenant@Diagnostics@Microsoft@@UEAAPEAXI@Z @ 0x1801D6540 (--_ESevilleTenant@Diagnostics@Microsoft@@UEAAPEAXI@Z.c)
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x18000BDBC (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ?Destroy@?$DestroyThreadPoolWait@$0A@@details@wil@@SAXPEAU_TP_WAIT@@@Z @ 0x180060120 (-Destroy@-$DestroyThreadPoolWait@$0A@@details@wil@@SAXPEAU_TP_WAIT@@@Z.c)
 *     ??1TriggerBuffer@Diagnostics@Microsoft@@QEAA@XZ @ 0x18008956C (--1TriggerBuffer@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??R?$default_delete@VIInspector@Diagnostics@Microsoft@@@std@@QEBAXPEAVIInspector@Diagnostics@Microsoft@@@Z @ 0x1801B44D0 (--R-$default_delete@VIInspector@Diagnostics@Microsoft@@@std@@QEBAXPEAVIInspector@Diagnostics@Mic.c)
 *     ?TearDownSystems@SevilleTenant@Diagnostics@Microsoft@@AEAAXXZ @ 0x1801D6FFC (-TearDownSystems@SevilleTenant@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     ??1HeartBeat@Diagnostics@Microsoft@@QEAA@XZ @ 0x1801F514C (--1HeartBeat@Diagnostics@Microsoft@@QEAA@XZ.c)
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
  v2 = this[93];
  if ( (unsigned __int64)v2 - 1 <= 0xFFFFFFFFFFFFFFFDuLL )
    CloseHandle(v2);
  v3 = this[92];
  if ( v3 )
    std::default_delete<Microsoft::Diagnostics::IInspector>::operator()(
      (__int64)v2,
      (__int64 (__fastcall ***)(_QWORD, __int64))v3);
  _Mtx_destroy_in_situ((_Mtx_t)(this + 82));
  v5 = this[81];
  if ( v5 )
    wil::details::DestroyThreadPoolWait<0>::Destroy(v5);
  v6 = this[80];
  if ( v6 )
  {
    Microsoft::Diagnostics::TriggerBuffer::~TriggerBuffer(this[80], v4);
    operator delete(v6, (const struct std::nothrow_t *)0xA0);
  }
  Microsoft::Diagnostics::HeartBeat::~HeartBeat((Microsoft::Diagnostics::HeartBeat *)(this + 26));
  _Mtx_destroy_in_situ((_Mtx_t)(this + 15));
  Microsoft::Diagnostics::Tenant::~Tenant((Microsoft::Diagnostics::Tenant *)this);
}
