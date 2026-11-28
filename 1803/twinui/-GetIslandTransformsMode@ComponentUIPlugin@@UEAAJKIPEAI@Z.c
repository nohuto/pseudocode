/*
 * XREFs of ?GetIslandTransformsMode@ComponentUIPlugin@@UEAAJKIPEAI@Z @ 0x18000D920
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIInspectable@@@WRL@Microsoft@@IEAAKXZ @ 0x18000C580 (-InternalRelease@-$ComPtr@UIInspectable@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??$As@UIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@@?$ComPtr@UIInspectable@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@@WRL@Microsoft@@@Details@12@@Z @ 0x18000C600 (--$As@UIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@@-$ComPtr@UIInspectable@@@WRL@Mic.c)
 *     ?_IsHostProcessOwnerOfComponent@ComponentUIPlugin@@AEAAJKIPEAE@Z @ 0x18000D438 (-_IsHostProcessOwnerOfComponent@ComponentUIPlugin@@AEAAJKIPEAE@Z.c)
 *     ??1ActivityThreadWatcher@wil@@QEAA@XZ @ 0x18001A7FC (--1ActivityThreadWatcher@wil@@QEAA@XZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180020E44 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?WatchCurrentThread@CUITelemetry@@SA?AVActivityThreadWatcher@wil@@PEBD0ZZ @ 0x1800211B0 (-WatchCurrentThread@CUITelemetry@@SA-AVActivityThreadWatcher@wil@@PEBD0ZZ.c)
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x180023C64 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z @ 0x18003C2C0 (-CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z.c)
 *     __security_check_cookie @ 0x180057920 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180065F90 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall ComponentUIPlugin::GetIslandTransformsMode(
        ComponentUIPlugin *this,
        unsigned int a2,
        unsigned int a3,
        unsigned int *a4)
{
  unsigned int IsHostProcessOwnerOfComponent; // ebx
  __int64 v9; // rbx
  int v10; // eax
  int v11; // eax
  __int64 v12; // rbx
  bool v13; // al
  __int64 v15; // rdx
  unsigned __int8 v17[8]; // [rsp+30h] [rbp-69h] BYREF
  __int64 v18; // [rsp+38h] [rbp-61h] BYREF
  unsigned int v19; // [rsp+40h] [rbp-59h] BYREF
  _QWORD v20[2]; // [rsp+48h] [rbp-51h] BYREF
  _BYTE v21[72]; // [rsp+58h] [rbp-41h] BYREF
  HSTRING_HEADER hstringHeader; // [rsp+A0h] [rbp+7h] BYREF
  __int64 v23; // [rsp+B8h] [rbp+1Fh]
  wil::details::in1diag3 *retaddr; // [rsp+F8h] [rbp+5Fh]

  v20[1] = -2LL;
  CUITelemetry::WatchCurrentThread(
    v21,
    "ComponentUIPlugin::GetIslandTransformsEnabled",
    "HostPid:%I32X componentVid:%I32X",
    a2);
  wil::ActivityThreadWatcher::~ActivityThreadWatcher((wil::ActivityThreadWatcher *)v21);
  *a4 = 0;
  v17[0] = 0;
  IsHostProcessOwnerOfComponent = ComponentUIPlugin::_IsHostProcessOwnerOfComponent(
                                    (ComponentUIPlugin *)((char *)this - 128),
                                    a2,
                                    a3,
                                    v17);
  if ( (IsHostProcessOwnerOfComponent & 0x80000000) != 0 )
  {
    v15 = 427LL;
LABEL_13:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v15,
      (unsigned int)"shell\\twinui\\componentuiplugin\\lib\\componentuiplugin.cpp",
      (const char *)IsHostProcessOwnerOfComponent,
      a3);
    return IsHostProcessOwnerOfComponent;
  }
  if ( !v17[0] )
  {
    IsHostProcessOwnerOfComponent = -2147024891;
    v15 = 428LL;
    goto LABEL_13;
  }
  v18 = 0LL;
  v9 = *((_QWORD *)this + 16);
  Microsoft::WRL::ComPtr<IInspectable>::InternalRelease(&v18);
  v10 = (*(__int64 (__fastcall **)(__int64, _QWORD, __int64 *))(*(_QWORD *)v9 + 88LL))(v9, a3, &v18);
  IsHostProcessOwnerOfComponent = v10;
  if ( v10 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x1AF,
      (unsigned int)"shell\\twinui\\componentuiplugin\\lib\\componentuiplugin.cpp",
      (const char *)(unsigned int)v10,
      a3);
  }
  else
  {
    v20[0] = 0LL;
    v11 = Microsoft::WRL::ComPtr<IInspectable>::As<Windows::Internal::Shell::ViewManagerInterop::IViewWrapper>(
            &v18,
            (__int64)v20);
    IsHostProcessOwnerOfComponent = v11;
    if ( v11 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x1B2,
        (unsigned int)"shell\\twinui\\componentuiplugin\\lib\\componentuiplugin.cpp",
        (const char *)(unsigned int)v11,
        a3);
    }
    else
    {
      v12 = v20[0];
      v23 = 0LL;
      Microsoft::WRL::Wrappers::HStringReference::CreateReference(&hstringHeader, L"IslandTansformsMode", 0x14u, 0x13u);
      v13 = (*(int (__fastcall **)(__int64, __int64, unsigned int *))(*(_QWORD *)v12 + 360LL))(v12, v23, &v19) >= 0;
      v23 = 0LL;
      if ( v13 )
        *a4 = v19;
      IsHostProcessOwnerOfComponent = 0;
    }
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(v20);
  }
  Microsoft::WRL::ComPtr<IInspectable>::InternalRelease(&v18);
  return IsHostProcessOwnerOfComponent;
}
