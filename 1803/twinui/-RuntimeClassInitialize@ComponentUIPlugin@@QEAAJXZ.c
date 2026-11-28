/*
 * XREFs of ?RuntimeClassInitialize@ComponentUIPlugin@@QEAAJXZ @ 0x180130530
 * Callers:
 *     ??$MakeAndInitialize@VComponentUIPlugin@@UIUnknown@@$$V@Details@WRL@Microsoft@@YAJPEAPEAUIUnknown@@@Z @ 0x18012DF64 (--$MakeAndInitialize@VComponentUIPlugin@@UIUnknown@@$$V@Details@WRL@Microsoft@@YAJPEAPEAUIUnknow.c)
 * Callees:
 *     ??1ActivityThreadWatcher@wil@@QEAA@XZ @ 0x18001A7FC (--1ActivityThreadWatcher@wil@@QEAA@XZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180020E44 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x180057920 (__security_check_cookie.c)
 *     ?RegisterServiceInformation@CImmersiveShellComponent@@QEAAJPEBUISC_SERVICE@1@I@Z @ 0x18009CF50 (-RegisterServiceInformation@CImmersiveShellComponent@@QEAAJPEBUISC_SERVICE@1@I@Z.c)
 *     ?WatchCurrentThread@CUITelemetry@@SA?AVActivityThreadWatcher@wil@@PEBD@Z @ 0x1801327B0 (-WatchCurrentThread@CUITelemetry@@SA-AVActivityThreadWatcher@wil@@PEBD@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall ComponentUIPlugin::RuntimeClassInitialize(ComponentUIPlugin *this)
{
  int v2; // eax
  unsigned int v3; // ebx
  LPVOID v5[10]; // [rsp+30h] [rbp-88h] BYREF
  GUID v6; // [rsp+80h] [rbp-38h] BYREF
  __int64 v7; // [rsp+90h] [rbp-28h]
  __int64 v8; // [rsp+98h] [rbp-20h]
  wil::details::in1diag3 *retaddr; // [rsp+B8h] [rbp+0h]

  CUITelemetry::WatchCurrentThread(v5, "ComponentUIPlugin::RuntimeClassInitialize");
  v6 = GUID_e7154d59_82aa_44ce_ae21_21f7230a0436;
  v7 = 0LL;
  v8 = 0LL;
  v2 = CImmersiveShellComponent::RegisterServiceInformation(
         (ComponentUIPlugin *)((char *)this + 40),
         (const struct CImmersiveShellComponent::ISC_SERVICE *)&v6,
         1LL);
  v3 = v2;
  if ( v2 >= 0 )
    v3 = 0;
  else
    wil::details::in1diag3::Return_Hr(
      retaddr,
      153LL,
      (__int64)"shell\\twinui\\componentuiplugin\\lib\\componentuiplugin.cpp",
      (const char *)(unsigned int)v2);
  wil::ActivityThreadWatcher::~ActivityThreadWatcher(v5);
  return v3;
}
