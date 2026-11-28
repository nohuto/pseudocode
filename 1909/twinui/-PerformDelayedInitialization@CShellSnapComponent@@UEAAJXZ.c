/*
 * XREFs of ?PerformDelayedInitialization@CShellSnapComponent@@UEAAJXZ @ 0x1800145C0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007A34 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x180009100 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?SnapHotkeyHandler_CreateInstance@@YAJPEAUIPriviledgedPositioner@@PEAUISnapAssistController@@PEAUIImmersiveMonitorManager@@PEAUIApplicationViewCollection@@PEAUIImmersiveSettingsCache@@PEAUITabletModeController@@PEAUIInputTracker@@AEBU_GUID@@PEAPEAX@Z @ 0x180014040 (-SnapHotkeyHandler_CreateInstance@@YAJPEAUIPriviledgedPositioner@@PEAUISnapAssistController@@PEA.c)
 *     ?InputTracker_CreateInstance@@YAJAEBU_GUID@@PEAPEAX@Z @ 0x1800140F4 (-InputTracker_CreateInstance@@YAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18003C1A0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$As@UISnapAssistControllerPrivate@@@?$ComPtr@UISnapAssistController@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UISnapAssistControllerPrivate@@@WRL@Microsoft@@@Details@12@@Z @ 0x18005223C (--$As@UISnapAssistControllerPrivate@@@-$ComPtr@UISnapAssistController@@@WRL@Microsoft@@QEBAJV-$C.c)
 *     _guard_dispatch_icall_nop @ 0x1800CC530 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CShellSnapComponent::PerformDelayedInitialization(CShellSnapComponent *this)
{
  HRESULT v2; // eax
  unsigned __int32 v3; // ebx
  int v4; // eax
  HRESULT v5; // eax
  HRESULT Instance; // eax
  struct IInputTracker **v7; // rsi
  const struct _GUID *v8; // rcx
  int v9; // eax
  __int64 v10; // rcx
  __int64 v11; // rcx
  __int64 v13; // rdx
  __int64 v14; // rdx
  __int64 v15; // rdx
  int v16; // [rsp+20h] [rbp-69h]
  const struct _GUID *v17; // [rsp+38h] [rbp-51h]
  __int64 v18; // [rsp+50h] [rbp-39h] BYREF
  _QWORD v19[3]; // [rsp+58h] [rbp-31h] BYREF
  _QWORD v20[14]; // [rsp+70h] [rbp-19h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+E8h] [rbp+5Fh]
  struct IPriviledgedPositioner *v22; // [rsp+F0h] [rbp+67h] BYREF
  void *v23; // [rsp+F8h] [rbp+6Fh] BYREF
  void *v24; // [rsp+100h] [rbp+77h] BYREF
  void *ppvOut; // [rsp+108h] [rbp+7Fh] BYREF

  ppvOut = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppvOut);
  v2 = IUnknown_QueryService(
         *((IUnknown **)this - 1),
         &IID_IRequestTrustedComponentForegroundControlInitialization,
         &GUID_2a239388_fc85_4077_981e_9e4205cf9451,
         &ppvOut);
  v3 = v2;
  if ( v2 < 0 )
  {
    v13 = 157LL;
LABEL_24:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v13,
      (unsigned int)"shell\\twinui\\snapcomponent\\lib\\snapshellcomponent.cpp",
      (const char *)(unsigned int)v2,
      v16);
    goto LABEL_20;
  }
  v2 = (*(__int64 (__fastcall **)(void *, GUID *))(*(_QWORD *)ppvOut + 24LL))(ppvOut, &CLSID_ShellSnapComponent);
  v3 = v2;
  if ( v2 < 0 )
  {
    v13 = 161LL;
    goto LABEL_24;
  }
  v2 = (*(__int64 (__fastcall **)(_QWORD, _QWORD))(**((_QWORD **)this + 23) + 24LL))(
         *((_QWORD *)this + 23),
         ((unsigned __int64)this + 88) & ((unsigned __int128)-(__int128)((unsigned __int64)this - 24) >> 64));
  v3 = v2;
  if ( v2 < 0 )
  {
    v13 = 164LL;
    goto LABEL_24;
  }
  v22 = 0LL;
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)&v22);
  v4 = (**((__int64 (__fastcall ***)(char *, GUID *, struct IPriviledgedPositioner **))this - 3))(
         (char *)this - 24,
         &GUID_02c44cbf_3831_4038_af3a_ddf1ada2f4b6,
         &v22);
  v3 = v4;
  if ( v4 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0xA7,
      (unsigned int)"shell\\twinui\\snapcomponent\\lib\\snapshellcomponent.cpp",
      (const char *)(unsigned int)v4,
      v16);
    goto LABEL_19;
  }
  v24 = 0LL;
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)&v24);
  v5 = IUnknown_QueryService(
         *((IUnknown **)this - 1),
         (const GUID *const)&SID_VirtualDesktopManager,
         &GUID_f31574d6_b682_4cdc_bd56_1827860abec6,
         &v24);
  v3 = v5;
  if ( v5 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0xAA,
      (unsigned int)"shell\\twinui\\snapcomponent\\lib\\snapshellcomponent.cpp",
      (const char *)(unsigned int)v5,
      v16);
    goto LABEL_18;
  }
  v23 = 0LL;
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)&v23);
  Instance = IUnknown_QueryService(
               *((IUnknown **)this - 1),
               &GUID_af6eec2f_c097_4f4a_b536_3cb918550cb3,
               &GUID_af6eec2f_c097_4f4a_b536_3cb918550cb3,
               &v23);
  v3 = Instance;
  if ( Instance < 0 )
  {
    v14 = 173LL;
LABEL_29:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v14,
      (unsigned int)"shell\\twinui\\snapcomponent\\lib\\snapshellcomponent.cpp",
      (const char *)(unsigned int)Instance,
      v16);
    goto LABEL_17;
  }
  v7 = (struct IInputTracker **)((char *)this + 168);
  v8 = (const struct _GUID *)*((_QWORD *)this + 21);
  if ( v8 )
  {
    *v7 = 0LL;
    (*(void (__fastcall **)(const struct _GUID *))(*(_QWORD *)&v8->Data1 + 16LL))(v8);
  }
  Instance = InputTracker_CreateInstance(v8, (void **)this + 21);
  v3 = Instance;
  if ( Instance < 0 )
  {
    v14 = 175LL;
    goto LABEL_29;
  }
  v18 = 0LL;
  v9 = Microsoft::WRL::ComPtr<ISnapAssistController>::As<ISnapAssistControllerPrivate>((char *)this + 136, &v18);
  v3 = v9;
  if ( v9 < 0 )
  {
    v15 = 178LL;
  }
  else
  {
    v20[0] = *((_QWORD *)this + 18);
    v20[1] = *((_QWORD *)this + 13);
    v20[2] = *((_QWORD *)this + 14);
    v20[3] = v23;
    v20[4] = v22;
    v20[5] = v24;
    v20[6] = *((_QWORD *)this + 19);
    v20[7] = *v7;
    v20[8] = *((_QWORD *)this + 22);
    v20[9] = *((_QWORD *)this + 20);
    v9 = (*(__int64 (__fastcall **)(__int64, _QWORD *))(*(_QWORD *)v18 + 24LL))(v18, v20);
    v3 = v9;
    if ( v9 < 0 )
    {
      v15 = 192LL;
    }
    else
    {
      v10 = *((_QWORD *)this + 24);
      v19[0] = *((_QWORD *)this + 14);
      v19[1] = *((_QWORD *)this + 13);
      v9 = (*(__int64 (__fastcall **)(__int64, _QWORD *))(*(_QWORD *)v10 + 32LL))(v10, v19);
      v3 = v9;
      if ( v9 < 0 )
      {
        v15 = 199LL;
      }
      else
      {
        v11 = *((_QWORD *)this + 16);
        if ( v11 )
        {
          *((_QWORD *)this + 16) = 0LL;
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v11 + 16LL))(v11);
        }
        v9 = SnapHotkeyHandler_CreateInstance(
               v22,
               *((struct ISnapAssistController **)this + 17),
               *((struct IImmersiveMonitorManager **)this + 13),
               *((struct IApplicationViewCollection **)this + 14),
               *((struct IImmersiveSettingsCache **)this + 19),
               *((struct ITabletModeController **)this + 20),
               *v7,
               v17,
               (void **)this + 16);
        v3 = v9;
        if ( v9 >= 0 )
          goto LABEL_16;
        v15 = 208LL;
      }
    }
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)v15,
    (unsigned int)"shell\\twinui\\snapcomponent\\lib\\snapshellcomponent.cpp",
    (const char *)(unsigned int)v9,
    v16);
LABEL_16:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v18);
LABEL_17:
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)&v23);
LABEL_18:
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)&v24);
LABEL_19:
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)&v22);
LABEL_20:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppvOut);
  return v3;
}
