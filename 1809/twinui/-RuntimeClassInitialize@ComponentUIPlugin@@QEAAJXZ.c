/*
 * XREFs of ?RuntimeClassInitialize@ComponentUIPlugin@@QEAAJXZ @ 0x180069E80
 * Callers:
 *     ??$MakeAndInitialize@VComponentUIPlugin@@UIUnknown@@$$V@Details@WRL@Microsoft@@YAJPEAPEAUIUnknown@@@Z @ 0x180069DD4 (--$MakeAndInitialize@VComponentUIPlugin@@UIUnknown@@$$V@Details@WRL@Microsoft@@YAJPEAPEAUIUnknow.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180025178 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?RegisterServiceInformation@CImmersiveShellComponent@@QEAAJPEBUISC_SERVICE@1@I@Z @ 0x18002AFCC (-RegisterServiceInformation@CImmersiveShellComponent@@QEAAJPEBUISC_SERVICE@1@I@Z.c)
 *     ?StopWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ @ 0x180048864 (-StopWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ.c)
 *     ?ClearMessage@StoredCallContextInfo@details@wil@@QEAAXXZ @ 0x1800497C4 (-ClearMessage@StoredCallContextInfo@details@wil@@QEAAXXZ.c)
 *     ?WatchCurrentThread@CUITelemetry@@SA?AVActivityThreadWatcher@wil@@PEBD@Z @ 0x18006A090 (-WatchCurrentThread@CUITelemetry@@SA-AVActivityThreadWatcher@wil@@PEBD@Z.c)
 *     __security_check_cookie @ 0x18009C4C0 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall ComponentUIPlugin::RuntimeClassInitialize(ComponentUIPlugin *this)
{
  int v2; // eax
  unsigned int v3; // ebx
  LPVOID v5[4]; // [rsp+30h] [rbp-88h] BYREF
  _BYTE v6[24]; // [rsp+50h] [rbp-68h] BYREF
  int v7; // [rsp+68h] [rbp-50h]
  GUID v8; // [rsp+80h] [rbp-38h] BYREF
  __int64 v9; // [rsp+90h] [rbp-28h]
  __int64 v10; // [rsp+98h] [rbp-20h]
  wil::details::in1diag3 *retaddr; // [rsp+B8h] [rbp+0h]

  CUITelemetry::WatchCurrentThread(v5, "ComponentUIPlugin::RuntimeClassInitialize");
  v8 = GUID_e7154d59_82aa_44ce_ae21_21f7230a0436;
  v9 = 0LL;
  v10 = 0LL;
  v2 = CImmersiveShellComponent::RegisterServiceInformation(
         (ComponentUIPlugin *)((char *)this + 40),
         (__int64)&v8,
         1uLL);
  v3 = v2;
  if ( v2 < 0 )
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x99,
      (__int64)"shell\\twinui\\componentuiplugin\\lib\\componentuiplugin.cpp",
      (const char *)(unsigned int)v2);
  else
    v3 = 0;
  if ( v7 )
    wil::details::ThreadFailureCallbackHolder::StopWatching((wil::details::ThreadFailureCallbackHolder *)v6);
  wil::details::StoredCallContextInfo::ClearMessage(v5);
  return v3;
}
