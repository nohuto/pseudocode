/*
 * XREFs of ?PerformDelayedInitialization@CShellSnapComponent@@UEAAJXZ @ 0x1803365E0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18001BC58 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180020E44 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180065F90 (_guard_dispatch_icall_nop.c)
 *     ??$As@UISnapAssistControllerPrivate@@@?$ComPtr@UISnapAssistController@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UISnapAssistControllerPrivate@@@WRL@Microsoft@@@Details@12@@Z @ 0x180334D20 (--$As@UISnapAssistControllerPrivate@@@-$ComPtr@UISnapAssistController@@@WRL@Microsoft@@QEBAJV-$C.c)
 *     ?InputTracker_CreateInstance@@YAJAEBU_GUID@@PEAPEAX@Z @ 0x18033AB2C (-InputTracker_CreateInstance@@YAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?SnapHotkeyHandler_CreateInstance@@YAJPEAUIPriviledgedPositioner@@PEAUISnapAssistController@@PEAUIImmersiveMonitorManager@@PEAUIApplicationViewCollection@@PEAUIImmersiveSettingsCache@@PEAUITabletModeController@@PEAUIInputTracker@@AEBU_GUID@@PEAPEAX@Z @ 0x18033BC5C (-SnapHotkeyHandler_CreateInstance@@YAJPEAUIPriviledgedPositioner@@PEAUISnapAssistController@@PEA.c)
 */

__int64 __fastcall CShellSnapComponent::PerformDelayedInitialization(CShellSnapComponent *this)
{
  HRESULT v2; // eax
  unsigned __int32 v3; // ebx
  __int64 v4; // rdx
  int v5; // eax
  HRESULT v6; // eax
  HRESULT Instance; // eax
  __int64 v8; // rdx
  struct IInputTracker **v9; // rsi
  const struct _GUID *v10; // rcx
  int v11; // eax
  __int64 v12; // rdx
  __int64 v13; // rcx
  const struct _GUID *v15; // [rsp+38h] [rbp-51h]
  __int64 v16; // [rsp+50h] [rbp-39h] BYREF
  _QWORD v17[3]; // [rsp+58h] [rbp-31h] BYREF
  _QWORD v18[14]; // [rsp+70h] [rbp-19h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+E8h] [rbp+5Fh]
  struct IPriviledgedPositioner *v20; // [rsp+F0h] [rbp+67h] BYREF
  void *v21; // [rsp+F8h] [rbp+6Fh] BYREF
  void *v22; // [rsp+100h] [rbp+77h] BYREF
  void *ppvOut; // [rsp+108h] [rbp+7Fh] BYREF

  ppvOut = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppvOut);
  v2 = IUnknown_QueryService(
         *((IUnknown **)this - 1),
         &IID_IRequestTrustedComponentForegroundControlInitialization,
         &GUID_2a239388_fc85_4077_981e_9e4205cf9451,
         &ppvOut);
  v3 = v2;
  if ( v2 >= 0 )
  {
    v2 = (*(__int64 (__fastcall **)(void *, GUID *))(*(_QWORD *)ppvOut + 24LL))(ppvOut, &CLSID_ShellSnapComponent);
    v3 = v2;
    if ( v2 < 0 )
    {
      v4 = 155LL;
      goto LABEL_7;
    }
    v2 = (*(__int64 (__fastcall **)(_QWORD, _QWORD))(**((_QWORD **)this + 23) + 24LL))(
           *((_QWORD *)this + 23),
           ((unsigned __int64)this + 88) & ((unsigned __int128)-(__int128)((unsigned __int64)this - 24) >> 64));
    v3 = v2;
    if ( v2 < 0 )
    {
      v4 = 158LL;
      goto LABEL_7;
    }
    v20 = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v20);
    v5 = (**((__int64 (__fastcall ***)(char *, GUID *, struct IPriviledgedPositioner **))this - 3))(
           (char *)this - 24,
           &GUID_02c44cbf_3831_4038_af3a_ddf1ada2f4b6,
           &v20);
    v3 = v5;
    if ( v5 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        161LL,
        (__int64)"shell\\twinui\\snapcomponent\\lib\\snapshellcomponent.cpp",
        (const char *)(unsigned int)v5);
LABEL_29:
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v20);
      goto LABEL_30;
    }
    v22 = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v22);
    v6 = IUnknown_QueryService(
           *((IUnknown **)this - 1),
           (const GUID *const)&SID_VirtualDesktopManager,
           &GUID_f31574d6_b682_4cdc_bd56_1827860abec6,
           &v22);
    v3 = v6;
    if ( v6 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        164LL,
        (__int64)"shell\\twinui\\snapcomponent\\lib\\snapshellcomponent.cpp",
        (const char *)(unsigned int)v6);
LABEL_28:
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v22);
      goto LABEL_29;
    }
    v21 = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v21);
    Instance = IUnknown_QueryService(
                 *((IUnknown **)this - 1),
                 &GUID_af6eec2f_c097_4f4a_b536_3cb918550cb3,
                 &GUID_af6eec2f_c097_4f4a_b536_3cb918550cb3,
                 &v21);
    v3 = Instance;
    if ( Instance < 0 )
    {
      v8 = 167LL;
LABEL_16:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        v8,
        (__int64)"shell\\twinui\\snapcomponent\\lib\\snapshellcomponent.cpp",
        (const char *)(unsigned int)Instance);
LABEL_27:
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v21);
      goto LABEL_28;
    }
    v9 = (struct IInputTracker **)((char *)this + 168);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 21);
    Instance = InputTracker_CreateInstance(v10, (void **)this + 21);
    v3 = Instance;
    if ( Instance < 0 )
    {
      v8 = 169LL;
      goto LABEL_16;
    }
    v16 = 0LL;
    v11 = Microsoft::WRL::ComPtr<ISnapAssistController>::As<ISnapAssistControllerPrivate>((_QWORD *)this + 17, &v16);
    v3 = v11;
    if ( v11 >= 0 )
    {
      v18[0] = *((_QWORD *)this + 18);
      v18[1] = *((_QWORD *)this + 13);
      v18[2] = *((_QWORD *)this + 14);
      v18[3] = v21;
      v18[4] = v20;
      v18[5] = v22;
      v18[6] = *((_QWORD *)this + 19);
      v18[7] = *v9;
      v18[8] = *((_QWORD *)this + 22);
      v18[9] = *((_QWORD *)this + 20);
      v11 = (*(__int64 (__fastcall **)(__int64, _QWORD *))(*(_QWORD *)v16 + 24LL))(v16, v18);
      v3 = v11;
      if ( v11 >= 0 )
      {
        v13 = *((_QWORD *)this + 24);
        v17[0] = *((_QWORD *)this + 14);
        v17[1] = *((_QWORD *)this + 13);
        v11 = (*(__int64 (__fastcall **)(__int64, _QWORD *))(*(_QWORD *)v13 + 32LL))(v13, v17);
        v3 = v11;
        if ( v11 >= 0 )
        {
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 16);
          v11 = SnapHotkeyHandler_CreateInstance(
                  v20,
                  *((struct ISnapAssistController **)this + 17),
                  *((struct IImmersiveMonitorManager **)this + 13),
                  *((struct IApplicationViewCollection **)this + 14),
                  *((struct IImmersiveSettingsCache **)this + 19),
                  *((struct ITabletModeController **)this + 20),
                  *v9,
                  v15,
                  (void **)this + 16);
          v3 = v11;
          if ( v11 >= 0 )
          {
LABEL_26:
            Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v16);
            goto LABEL_27;
          }
          v12 = 202LL;
        }
        else
        {
          v12 = 193LL;
        }
      }
      else
      {
        v12 = 186LL;
      }
    }
    else
    {
      v12 = 172LL;
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v12,
      (__int64)"shell\\twinui\\snapcomponent\\lib\\snapshellcomponent.cpp",
      (const char *)(unsigned int)v11);
    goto LABEL_26;
  }
  v4 = 151LL;
LABEL_7:
  wil::details::in1diag3::Return_Hr(
    retaddr,
    v4,
    (__int64)"shell\\twinui\\snapcomponent\\lib\\snapshellcomponent.cpp",
    (const char *)(unsigned int)v2);
LABEL_30:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppvOut);
  return v3;
}
