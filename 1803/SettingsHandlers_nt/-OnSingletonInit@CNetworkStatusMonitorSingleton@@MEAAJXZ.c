/*
 * XREFs of ?OnSingletonInit@CNetworkStatusMonitorSingleton@@MEAAJXZ @ 0x180053BC0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180006C80 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ??$MakeAndInitialize@VCNetworkStatusChangedMonitor@@V1@$$V@Details@WRL@Microsoft@@YAJPEAPEAVCNetworkStatusChangedMonitor@@@Z @ 0x180053610 (--$MakeAndInitialize@VCNetworkStatusChangedMonitor@@V1@$$V@Details@WRL@Microsoft@@YAJPEAPEAVCNet.c)
 *     MicrosoftTelemetryAssertTriggeredNoArgs @ 0x180076F58 (MicrosoftTelemetryAssertTriggeredNoArgs.c)
 *     _guard_dispatch_icall_nop @ 0x18007DA10 (_guard_dispatch_icall_nop.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18008DE14 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 */

__int64 __fastcall CNetworkStatusMonitorSingleton::OnSingletonInit(CNetworkStatusMonitorSingleton *this)
{
  CNetworkStatusChangedMonitor **v1; // rdi
  int v2; // ebx
  __int64 v3; // rdx
  CNetworkStatusChangedMonitor *v5; // rbx
  __int64 v6; // rcx
  int v7; // eax
  int v8; // [rsp+20h] [rbp-8h]
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  v1 = (CNetworkStatusChangedMonitor **)((char *)this + 168);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 21);
  v2 = Microsoft::WRL::Details::MakeAndInitialize<CNetworkStatusChangedMonitor,CNetworkStatusChangedMonitor,>(v1);
  if ( v2 < 0 )
  {
    v3 = 153LL;
LABEL_3:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v3,
      (unsigned int)"shell\\systemsettingsthreshold\\handlers\\internal\\language\\lib\\networkstatuschangedmonitor.cpp",
      (const char *)(unsigned int)v2,
      v8);
    return (unsigned int)v2;
  }
  v5 = *v1;
  if ( *((_QWORD *)*v1 + 3) )
    goto LABEL_9;
  v6 = *((_QWORD *)v5 + 2);
  if ( !v6 )
  {
    MicrosoftTelemetryAssertTriggeredNoArgs(0LL);
    v6 = *((_QWORD *)v5 + 2);
  }
  v7 = (*(__int64 (__fastcall **)(__int64, CNetworkStatusChangedMonitor *, __int64))(*(_QWORD *)v6 + 96LL))(
         v6,
         v5,
         (__int64)v5 + 24);
  v2 = v7;
  if ( v7 >= 0 )
LABEL_9:
    v2 = 0;
  else
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x34,
      (unsigned int)"shell\\systemsettingsthreshold\\handlers\\internal\\language\\lib\\networkstatuschangedmonitor.cpp",
      (const char *)(unsigned int)v7,
      v8);
  if ( v2 < 0 )
  {
    v3 = 154LL;
    goto LABEL_3;
  }
  return 0LL;
}
