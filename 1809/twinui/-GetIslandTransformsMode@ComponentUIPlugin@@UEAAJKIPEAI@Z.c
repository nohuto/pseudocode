/*
 * XREFs of ?GetIslandTransformsMode@ComponentUIPlugin@@UEAAJKIPEAI@Z @ 0x180180740
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIPackagePolicyStatics@StateRepository@Internal@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180008AC0 (-InternalRelease@-$ComPtr@UIPackagePolicyStatics@StateRepository@Internal@Windows@@@WRL@Microsof.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180025178 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z @ 0x180046358 (-CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z.c)
 *     ?StopWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ @ 0x180048864 (-StopWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ.c)
 *     ?ClearMessage@StoredCallContextInfo@details@wil@@QEAAXXZ @ 0x1800497C4 (-ClearMessage@StoredCallContextInfo@details@wil@@QEAAXXZ.c)
 *     __security_check_cookie @ 0x18009C4C0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800B1CC0 (_guard_dispatch_icall_nop.c)
 *     ??$As@UIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@@?$ComPtr@UIInspectable@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@@WRL@Microsoft@@@Details@12@@Z @ 0x18017EDFC (--$As@UIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@@-$ComPtr@UIInspectable@@@WRL@Mic.c)
 *     ?WatchCurrentThread@CUITelemetry@@SA?AVActivityThreadWatcher@wil@@PEBD0ZZ @ 0x18018421C (-WatchCurrentThread@CUITelemetry@@SA-AVActivityThreadWatcher@wil@@PEBD0ZZ.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall ComponentUIPlugin::GetIslandTransformsMode(
        ComponentUIPlugin *this,
        unsigned int a2,
        unsigned int a3,
        unsigned int *a4)
{
  int v8; // eax
  unsigned int v9; // ebx
  __int64 v11; // rbx
  int v12; // eax
  int v13; // eax
  __int64 v14; // rbx
  bool v15; // al
  _BYTE v16[8]; // [rsp+30h] [rbp-69h] BYREF
  __int64 v17; // [rsp+38h] [rbp-61h] BYREF
  unsigned int v18; // [rsp+40h] [rbp-59h] BYREF
  __int64 v19[2]; // [rsp+48h] [rbp-51h] BYREF
  LPVOID v20[4]; // [rsp+58h] [rbp-41h] BYREF
  _BYTE v21[24]; // [rsp+78h] [rbp-21h] BYREF
  int v22; // [rsp+90h] [rbp-9h]
  HSTRING_HEADER hstringHeader; // [rsp+A0h] [rbp+7h] BYREF
  __int64 v24; // [rsp+B8h] [rbp+1Fh]
  wil::details::in1diag3 *retaddr; // [rsp+F8h] [rbp+5Fh]

  v19[1] = -2LL;
  CUITelemetry::WatchCurrentThread(
    v20,
    "ComponentUIPlugin::GetIslandTransformsEnabled",
    "HostPid:%I32X componentVid:%I32X",
    a2,
    a3);
  if ( v22 )
    wil::details::ThreadFailureCallbackHolder::StopWatching((wil::details::ThreadFailureCallbackHolder *)v21);
  wil::details::StoredCallContextInfo::ClearMessage(v20);
  *a4 = 0;
  v16[0] = 0;
  v8 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, _QWORD, _BYTE *))(**((_QWORD **)this + 16) + 128LL))(
         *((_QWORD *)this + 16),
         a2,
         a3,
         v16);
  v9 = v8;
  if ( v8 >= 0 )
  {
    if ( !v16[0] )
      return 2147942405LL;
    v17 = 0LL;
    v11 = *((_QWORD *)this + 16);
    Microsoft::WRL::ComPtr<Windows::Internal::StateRepository::IPackagePolicyStatics>::InternalRelease(&v17);
    v12 = (*(__int64 (__fastcall **)(__int64, _QWORD, __int64 *))(*(_QWORD *)v11 + 88LL))(v11, a3, &v17);
    v9 = v12;
    if ( v12 >= 0 )
    {
      v19[0] = 0LL;
      v13 = Microsoft::WRL::ComPtr<IInspectable>::As<Windows::Internal::Shell::ViewManagerInterop::IViewWrapper>(
              &v17,
              v19);
      v9 = v13;
      if ( v13 >= 0 )
      {
        v14 = v19[0];
        v24 = 0LL;
        Microsoft::WRL::Wrappers::HStringReference::CreateReference(
          &hstringHeader,
          L"IslandTansformsMode",
          0x14u,
          0x13u);
        v15 = (*(int (__fastcall **)(__int64, __int64, unsigned int *))(*(_QWORD *)v14 + 416LL))(v14, v24, &v18) >= 0;
        v24 = 0LL;
        if ( v15 )
          *a4 = v18;
        v9 = 0;
      }
      else
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x1B3,
          (__int64)"shell\\twinui\\componentuiplugin\\lib\\componentuiplugin.cpp",
          (const char *)(unsigned int)v13);
      }
      Microsoft::WRL::ComPtr<Windows::Internal::StateRepository::IPackagePolicyStatics>::InternalRelease(v19);
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x1B0,
        (__int64)"shell\\twinui\\componentuiplugin\\lib\\componentuiplugin.cpp",
        (const char *)(unsigned int)v12);
    }
    Microsoft::WRL::ComPtr<Windows::Internal::StateRepository::IPackagePolicyStatics>::InternalRelease(&v17);
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x1AC,
      (__int64)"shell\\twinui\\componentuiplugin\\lib\\componentuiplugin.cpp",
      (const char *)(unsigned int)v8);
  }
  return v9;
}
