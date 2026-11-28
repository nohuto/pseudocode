/*
 * XREFs of ?GetHostViewInstanceId@ComponentUIPlugin@@UEAAJIPEAI@Z @ 0x180180630
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180025178 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?StopWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ @ 0x180048864 (-StopWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ.c)
 *     ?ClearMessage@StoredCallContextInfo@details@wil@@QEAAXXZ @ 0x1800497C4 (-ClearMessage@StoredCallContextInfo@details@wil@@QEAAXXZ.c)
 *     __security_check_cookie @ 0x18009C4C0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800B1CC0 (_guard_dispatch_icall_nop.c)
 *     ?WatchCurrentThread@CUITelemetry@@SA?AVActivityThreadWatcher@wil@@PEBD0ZZ @ 0x18018421C (-WatchCurrentThread@CUITelemetry@@SA-AVActivityThreadWatcher@wil@@PEBD0ZZ.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall ComponentUIPlugin::GetHostViewInstanceId(ComponentUIPlugin *this, unsigned int a2, unsigned int *a3)
{
  int v6; // eax
  unsigned int v7; // ebx
  __int64 v8; // r9
  __int64 v9; // rdx
  LPVOID v11[4]; // [rsp+40h] [rbp-88h] BYREF
  _BYTE v12[24]; // [rsp+60h] [rbp-68h] BYREF
  int v13; // [rsp+78h] [rbp-50h]
  int v14; // [rsp+90h] [rbp-38h] BYREF
  unsigned int v15; // [rsp+94h] [rbp-34h]
  wil::details::in1diag3 *retaddr; // [rsp+C8h] [rbp+0h]

  CUITelemetry::WatchCurrentThread(v11, "ComponentUIPlugin::GetHostViewInstanceId", "componentVid:%I32X", a2);
  v6 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, _QWORD, int *))(**((_QWORD **)this + 18) + 72LL))(
         *((_QWORD *)this + 18),
         a2,
         0LL,
         &v14);
  v7 = v6;
  if ( v6 < 0 )
  {
    v8 = (unsigned int)v6;
    v9 = 304LL;
LABEL_5:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v9,
      (__int64)"shell\\twinui\\componentuiplugin\\lib\\componentuiplugin.cpp",
      (const char *)v8);
    goto LABEL_9;
  }
  if ( v14 )
  {
    v7 = -2147418113;
    v8 = 2147549183LL;
    v9 = 305LL;
    goto LABEL_5;
  }
  if ( v15 )
  {
    *a3 = v15;
    v7 = 0;
  }
  else
  {
    v7 = -2147023728;
  }
LABEL_9:
  if ( v13 )
    wil::details::ThreadFailureCallbackHolder::StopWatching((wil::details::ThreadFailureCallbackHolder *)v12);
  wil::details::StoredCallContextInfo::ClearMessage(v11);
  return v7;
}
