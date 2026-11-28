/*
 * XREFs of ?Initialize@VirtualDesktopGestureContext@@QEAAJXZ @ 0x18038FBC4
 * Callers:
 *     ?StartSwipe@VirtualDesktopGestureHandler@@UEAAJHHIUTOUCHPAD_GESTURE_CONTEXT@@@Z @ 0x180390D10 (-StartSwipe@VirtualDesktopGestureHandler@@UEAAJHHIUTOUCHPAD_GESTURE_CONTEXT@@@Z.c)
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ @ 0x18001BC38 (-InternalAddRef@-$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18001BC58 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180020E44 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x180023C64 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIUnknown@@@Details@WRL@Microsoft@@UEAAKXZ @ 0x18002EA20 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIUnknown@@@Detai.c)
 *     ?GetCurrentObject@Iterator@?$ObjectArrayAdapter@UIImmersiveMonitor@@@@AEAAXXZ @ 0x180051AE8 (-GetCurrentObject@Iterator@-$ObjectArrayAdapter@UIImmersiveMonitor@@@@AEAAXXZ.c)
 *     ??0Iterator@?$ObjectArrayAdapter@UIImmersiveMonitor@@@@QEAA@QEAV1@I@Z @ 0x1800573BC (--0Iterator@-$ObjectArrayAdapter@UIImmersiveMonitor@@@@QEAA@QEAV1@I@Z.c)
 *     __security_check_cookie @ 0x180057920 (__security_check_cookie.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18005F938 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180065F90 (_guard_dispatch_icall_nop.c)
 *     ??0?$ObjectArrayAdapter@UIImmersiveMonitor@@@@QEAA@PEAUIObjectArray@@@Z @ 0x1800977C8 (--0-$ObjectArrayAdapter@UIImmersiveMonitor@@@@QEAA@PEAUIObjectArray@@@Z.c)
 *     ??$Make@VVirtualDesktopGestureWindow@@PEAUIVirtualDesktopManagerInternal@@PEAUISwitchThumbnailDeviceManager@@PEAUIApplicationViewCollection@@PEAUIImmersiveSettingsCache@@AEAUCRect@Geometry@@AEAPEAUHMONITOR__@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@VVirtualDesktopGestureWindow@@@12@$$QEAPEAUIVirtualDesktopManagerInternal@@$$QEAPEAUISwitchThumbnailDeviceManager@@$$QEAPEAUIApplicationViewCollection@@$$QEAPEAUIImmersiveSettingsCache@@AEAUCRect@Geometry@@AEAPEAUHMONITOR__@@@Z @ 0x18038D940 (--$Make@VVirtualDesktopGestureWindow@@PEAUIVirtualDesktopManagerInternal@@PEAUISwitchThumbnailDe.c)
 *     ?Initialize@VirtualDesktopGestureWindow@@QEAAJXZ @ 0x18038FFFC (-Initialize@VirtualDesktopGestureWindow@@QEAAJXZ.c)
 *     ?_EnsureCapacity@?$CTSimpleArray@PEAUIGestureClient@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@PEAUIGestureClient@@@@V?$CSimpleArrayStandardCompareHelper@PEAUIGestureClient@@@@V?$CSimpleArrayStandardMergeHelper@PEAUIGestureClient@@@@@@QEAAJ_K0@Z @ 0x1803C1650 (-_EnsureCapacity@-$CTSimpleArray@PEAUIGestureClient@@$0PPPPPPPO@V-$CTPolicyCoTaskMem@PEAUIGestur.c)
 */

// Hidden C++ exception states: #wind=25
__int64 __fastcall VirtualDesktopGestureContext::Initialize(VirtualDesktopGestureContext *this)
{
  __int64 v2; // rbx
  int v3; // eax
  unsigned int v4; // edi
  char v5; // r14
  __int64 v6; // rbx
  int v7; // eax
  int v8; // eax
  int v9; // eax
  const char *v10; // r9
  volatile int *v11; // rdx
  int v12; // eax
  VirtualDesktopGestureWindow **v13; // r8
  VirtualDesktopGestureWindow *v14; // rcx
  volatile int *v15; // rdx
  __int64 v16; // r9
  __int64 v17; // rdx
  VirtualDesktopGestureWindow *v18; // rcx
  __int64 v19; // rdx
  __int64 v20; // rbx
  __int64 v21; // rsi
  VirtualDesktopGestureWindow *v23[2]; // [rsp+48h] [rbp-C0h] BYREF
  __int64 v24; // [rsp+58h] [rbp-B0h] BYREF
  __int64 v25; // [rsp+60h] [rbp-A8h] BYREF
  __int64 v26; // [rsp+68h] [rbp-A0h] BYREF
  __int64 v27; // [rsp+70h] [rbp-98h] BYREF
  int v28; // [rsp+78h] [rbp-90h]
  unsigned int v29; // [rsp+80h] [rbp-88h] BYREF
  __int64 v30[2]; // [rsp+88h] [rbp-80h] BYREF
  HMONITOR v31; // [rsp+98h] [rbp-70h] BYREF
  int v32[2]; // [rsp+A0h] [rbp-68h] BYREF
  struct IApplicationViewCollection *v33; // [rsp+A8h] [rbp-60h] BYREF
  struct ISwitchThumbnailDeviceManager *v34; // [rsp+B0h] [rbp-58h] BYREF
  struct IVirtualDesktopManagerInternal *v35[2]; // [rsp+B8h] [rbp-50h] BYREF
  char v36; // [rsp+C8h] [rbp-40h]
  int v37; // [rsp+D0h] [rbp-38h] BYREF
  __int64 v38[3]; // [rsp+D8h] [rbp-30h] BYREF
  struct tagRECT v39; // [rsp+F0h] [rbp-18h] BYREF
  __int64 v40; // [rsp+100h] [rbp-8h] BYREF
  __int64 v41; // [rsp+108h] [rbp+0h]
  __int64 v42; // [rsp+110h] [rbp+8h]
  wil::details::in1diag3 *retaddr; // [rsp+140h] [rbp+38h]

  v38[2] = -2LL;
  v24 = 0LL;
  v2 = *((_QWORD *)this + 4);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v24);
  v3 = (*(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v2 + 112LL))(v2, &v24);
  v4 = v3;
  if ( v3 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      474LL,
      (__int64)"shell\\twinui\\virtualdesktops\\lib\\virtualdesktopgesturehandler.cpp",
      (const char *)(unsigned int)v3);
    goto LABEL_39;
  }
  v35[1] = this;
  v5 = 1;
  v36 = 1;
  v41 = 0LL;
  v42 = 0LL;
  v40 = 0LL;
  if ( (unsigned int)GetPrecisionTouchPadConfiguration(&v40) )
    *((_BYTE *)this + 66) = (unsigned __int8)(BYTE4(v41) & 8) >> 3;
  ObjectArrayAdapter<IImmersiveMonitor>::ObjectArrayAdapter<IImmersiveMonitor>((__int64)&v27, v24);
  ObjectArrayAdapter<IImmersiveMonitor>::Iterator::Iterator((__int64)&v29, (__int64)&v27, 0);
  ObjectArrayAdapter<IImmersiveMonitor>::Iterator::Iterator((__int64)&v37, (__int64)&v27, v28);
  while ( 1 )
  {
    if ( v29 == v37 && v30[1] == v38[1] )
    {
      Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(v38);
      Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(v30);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v27);
      v5 = 0;
      v36 = 0;
      v4 = 0;
      goto LABEL_35;
    }
    v6 = v30[0];
    v26 = v30[0];
    Microsoft::WRL::ComPtr<IInspectable>::InternalAddRef(&v26);
    v7 = (*(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v6 + 48LL))(v6, &v25);
    if ( v7 < 0 )
    {
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        494LL,
        (__int64)"shell\\twinui\\virtualdesktops\\lib\\virtualdesktopgesturehandler.cpp",
        (const char *)(unsigned int)v7);
      goto LABEL_23;
    }
    if ( (_DWORD)v25 )
      break;
LABEL_23:
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(&v26);
    ++v29;
    ObjectArrayAdapter<IImmersiveMonitor>::Iterator::GetCurrentObject(&v29);
  }
  *(_QWORD *)&v39.left = 0LL;
  *(_QWORD *)&v39.right = 0LL;
  v8 = (*(__int64 (__fastcall **)(__int64, struct tagRECT *))(*(_QWORD *)v6 + 72LL))(v6, &v39);
  v4 = v8;
  if ( v8 < 0 )
  {
    v19 = 497LL;
    goto LABEL_33;
  }
  v8 = (*(__int64 (__fastcall **)(__int64, HMONITOR *))(*(_QWORD *)v6 + 40LL))(v6, &v31);
  v4 = v8;
  if ( v8 < 0 )
  {
    v19 = 500LL;
LABEL_33:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v19,
      (__int64)"shell\\twinui\\virtualdesktops\\lib\\virtualdesktopgesturehandler.cpp",
      (const char *)(unsigned int)v8);
    goto LABEL_34;
  }
  *(_QWORD *)v32 = *((_QWORD *)this + 5);
  v33 = (struct IApplicationViewCollection *)*((_QWORD *)this + 2);
  v34 = (struct ISwitchThumbnailDeviceManager *)*((_QWORD *)this + 1);
  v35[0] = *(struct IVirtualDesktopManagerInternal **)this;
  Microsoft::WRL::Details::Make<VirtualDesktopGestureWindow,IVirtualDesktopManagerInternal *,ISwitchThumbnailDeviceManager *,IApplicationViewCollection *,IImmersiveSettingsCache *,Geometry::CRect &,HMONITOR__ * &>(
    v23,
    v35,
    &v34,
    &v33,
    (struct IImmersiveSettingsCache **)v32,
    &v39,
    &v31);
  if ( !v23[0] )
  {
    v4 = -2147024882;
    v16 = 2147942414LL;
    v17 = 503LL;
    goto LABEL_28;
  }
  v9 = VirtualDesktopGestureWindow::Initialize(v23[0]);
  v4 = v9;
  if ( v9 >= 0 )
  {
    v10 = 0LL;
    v11 = (volatile int *)*((_QWORD *)this + 10);
    if ( v11 != *((volatile int **)this + 12)
      || (v12 = CTSimpleArray<IGestureClient *,4294967294,CTPolicyCoTaskMem<IGestureClient *>,CSimpleArrayStandardCompareHelper<IGestureClient *>,CSimpleArrayStandardMergeHelper<IGestureClient *>>::_EnsureCapacity(
                  (char *)this + 72,
                  (char *)v11 + 1),
          v10 = (const char *)(unsigned int)v12,
          v12 >= 0) )
    {
      v13 = (VirtualDesktopGestureWindow **)(*((_QWORD *)this + 9) + 8 * (*((_QWORD *)this + 10))++);
      if ( v13 )
      {
        *v13 = 0LL;
        if ( v13 != v23 )
        {
          *v13 = v23[0];
          v23[0] = 0LL;
        }
      }
    }
    if ( (int)v10 < 0 )
    {
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        505LL,
        (__int64)"shell\\twinui\\virtualdesktops\\lib\\virtualdesktopgesturehandler.cpp",
        v10);
      DestroyWindow(*((HWND *)v23[0] + 1));
      v4 = -2147024882;
      goto LABEL_29;
    }
    v14 = v23[0];
    if ( v23[0] )
    {
      v23[0] = 0LL;
      Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IUnknown>::Release(
        (__int64)v14 + 16,
        v11);
    }
    goto LABEL_23;
  }
  v16 = (unsigned int)v9;
  v17 = 504LL;
LABEL_28:
  wil::details::in1diag3::Return_Hr(
    retaddr,
    v17,
    (__int64)"shell\\twinui\\virtualdesktops\\lib\\virtualdesktopgesturehandler.cpp",
    (const char *)v16);
LABEL_29:
  v18 = v23[0];
  if ( v23[0] )
  {
    v23[0] = 0LL;
    Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IUnknown>::Release(
      (__int64)v18 + 16,
      v15);
  }
LABEL_34:
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(&v26);
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(v38);
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(v30);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v27);
LABEL_35:
  if ( v5 )
  {
    v36 = 0;
    v20 = *((_QWORD *)this + 9);
    v21 = v20 + 8LL * *((_QWORD *)this + 10);
    while ( v20 != v21 )
    {
      DestroyWindow(*(HWND *)(*(_QWORD *)v20 + 8LL));
      v20 += 8LL;
    }
  }
LABEL_39:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v24);
  return v4;
}
