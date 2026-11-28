/*
 * XREFs of ??0CNetworkStatusChangedMonitor@@QEAA@XZ @ 0x1800538C0
 * Callers:
 *     ??$MakeAndInitialize@VCNetworkStatusChangedMonitor@@V1@$$V@Details@WRL@Microsoft@@YAJPEAPEAVCNetworkStatusChangedMonitor@@@Z @ 0x180053610 (--$MakeAndInitialize@VCNetworkStatusChangedMonitor@@V1@$$V@Details@WRL@Microsoft@@YAJPEAPEAVCNet.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x18007DA10 (_guard_dispatch_icall_nop.c)
 */

CNetworkStatusChangedMonitor *__fastcall CNetworkStatusChangedMonitor::CNetworkStatusChangedMonitor(
        CNetworkStatusChangedMonitor *this)
{
  CNetworkStatusChangedMonitor *result; // rax

  *((_DWORD *)this + 3) = 1;
  *(_QWORD *)this = &Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Networking::Connectivity::INetworkStatusChangedEventHandler>::`vftable';
  if ( Microsoft::WRL::Details::ModuleBase::module_ )
    (*(void (__fastcall **)(struct Microsoft::WRL::Details::ModuleBase *))(*(_QWORD *)Microsoft::WRL::Details::ModuleBase::module_
                                                                         + 8LL))(Microsoft::WRL::Details::ModuleBase::module_);
  *(_QWORD *)this = &CNetworkStatusChangedMonitor::`vftable';
  result = this;
  *((_QWORD *)this + 2) = 0LL;
  *((_QWORD *)this + 3) = 0LL;
  *((_WORD *)this + 16) = 1;
  *((_BYTE *)this + 34) = 0;
  return result;
}
