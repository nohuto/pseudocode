/*
 * XREFs of ?ShutdownConnection@Agent@Diagnostics@Microsoft@@QEAAXXZ @ 0x1800D07A4
 * Callers:
 *     ?UninitializeComponent@LifetimeManager@Diagnostics@Microsoft@@QEAAJXZ @ 0x180092DAC (-UninitializeComponent@LifetimeManager@Diagnostics@Microsoft@@QEAAJXZ.c)
 *     ??1Agent@Diagnostics@Microsoft@@UEAA@XZ @ 0x1800CE788 (--1Agent@Diagnostics@Microsoft@@UEAA@XZ.c)
 * Callees:
 *     ?WaitOrTimeout@Os@Utils@Diagnostics@Microsoft@@SA_NPEAXK@Z @ 0x180044F64 (-WaitOrTimeout@Os@Utils@Diagnostics@Microsoft@@SA_NPEAXK@Z.c)
 *     ?reset@?$unique_storage@U?$handle_null_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@QEAAXPEAX@Z @ 0x180045AC4 (-reset@-$unique_storage@U-$handle_null_resource_policy@P6AHPEAX@Z$1-CloseHandle@@YAH0@Z@details@.c)
 *     ?SetEvent@details@wil@@YAXPEAX@Z @ 0x18006D938 (-SetEvent@details@wil@@YAXPEAX@Z.c)
 *     ?DrainMessages@AgentTriggerBuffer@Diagnostics@Microsoft@@QEAAXXZ @ 0x1800EF9D4 (-DrainMessages@AgentTriggerBuffer@Diagnostics@Microsoft@@QEAAXXZ.c)
 */

void __fastcall Microsoft::Diagnostics::Agent::ShutdownConnection(Microsoft::Diagnostics::Agent *this)
{
  void *v2; // rdx
  wil::details *v3; // rcx
  char *v4; // rcx

  Microsoft::Diagnostics::AgentTriggerBuffer::DrainMessages((Microsoft::Diagnostics::Agent *)((char *)this + 160));
  v3 = (wil::details *)*((_QWORD *)this + 14);
  if ( v3 )
    wil::details::SetEvent(v3, v2);
  v4 = (char *)*((_QWORD *)this + 19);
  if ( (unsigned __int64)(v4 - 1) <= 0xFFFFFFFFFFFFFFFDuLL )
  {
    Microsoft::Diagnostics::Utils::Os::WaitOrTimeout(v4, 0xFFFFFFFF);
    wil::details::unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>::reset(
      (void **)this + 19,
      0LL);
  }
  WaitForThreadpoolIoCallbacks(*(PTP_IO *)(*((_QWORD *)this + 18) + 256LL), 0);
}
