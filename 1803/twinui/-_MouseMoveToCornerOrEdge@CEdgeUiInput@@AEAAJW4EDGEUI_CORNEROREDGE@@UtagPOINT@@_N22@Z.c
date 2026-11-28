/*
 * XREFs of ?_MouseMoveToCornerOrEdge@CEdgeUiInput@@AEAAJW4EDGEUI_CORNEROREDGE@@UtagPOINT@@_N22@Z @ 0x180012A0C
 * Callers:
 *     ?SimulateEdgeInput@CEdgeUiInput@@UEAAJPEAUIImmersiveApplication@@@Z @ 0x1800127C0 (-SimulateEdgeInput@CEdgeUiInput@@UEAAJPEAUIImmersiveApplication@@@Z.c)
 *     ?_OnMouseDown@CEdgeUiInput@@AEAAXUtagPOINT@@_N@Z @ 0x180184F64 (-_OnMouseDown@CEdgeUiInput@@AEAAXUtagPOINT@@_N@Z.c)
 *     ?_OnMouseMove@CEdgeUiInput@@AEAAXUtagPOINT@@_N1@Z @ 0x180185150 (-_OnMouseMove@CEdgeUiInput@@AEAAXUtagPOINT@@_N1@Z.c)
 * Callees:
 *     ?InputObserveStart@CEdgeUiManager@@UEAAJPEAUIEdgeUiInput@@@Z @ 0x180011660 (-InputObserveStart@CEdgeUiManager@@UEAAJPEAUIEdgeUiInput@@@Z.c)
 *     ?MouseHitCornerOrEdge@CEdgeUiManager@@UEAAJPEAUIEdgeUiInput@@_N1UtagPOINT@@PEA_NPEAPEAUIEdgeUiMouseInvocation@@@Z @ 0x180011930 (-MouseHitCornerOrEdge@CEdgeUiManager@@UEAAJPEAUIEdgeUiInput@@_N1UtagPOINT@@PEA_NPEAPEAUIEdgeUiMo.c)
 *     ?_RegisterRawInput@CEdgeUiInput@@AEAAX_N@Z @ 0x180012500 (-_RegisterRawInput@CEdgeUiInput@@AEAAX_N@Z.c)
 *     ?HitCornerOrEdge@CEdgeInvoker@@UEAAJW4EDGEUI_CORNEROREDGE@@UtagPOINT@@PEAW4EDGEUI_INPUTNOTIFICATION@@H@Z @ 0x180013E20 (-HitCornerOrEdge@CEdgeInvoker@@UEAAJW4EDGEUI_CORNEROREDGE@@UtagPOINT@@PEAW4EDGEUI_INPUTNOTIFICAT.c)
 *     ?QueryInterface@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VCImmersiveShellComponentWithSite@@UIImmersiveShellHookNotification@@U?$ChainInterfaces@UIImmersiveMonitorNotificationSync@@UIImmersiveMonitorNotification@@VNil@Details@WRL@Microsoft@@V3456@V3456@V3456@V3456@V3456@V3456@V3456@@23@UIImmersiveSystemModeNotification@@UIImmersiveLayoutChanges@@UIFullScreenPositionerNotification@@UIRudeWindowManagerEvents@@U?$Implements@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UIEdgeUiManager@@UIEdgeUiManagerInternal@@UIEdgeUiInputCallback@@UITabletModeChangeListener@@@23@@Details@WRL@Microsoft@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x18002C0E0 (-QueryInterface@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$_ea_18002C0E0.c)
 *     _guard_dispatch_icall_nop @ 0x180065F90 (_guard_dispatch_icall_nop.c)
 *     ?_SetInputObservation@CEdgeUiInput@@AEAAX_N@Z @ 0x180094704 (-_SetInputObservation@CEdgeUiInput@@AEAAX_N@Z.c)
 */

__int64 __fastcall CEdgeUiInput::_MouseMoveToCornerOrEdge(
        __int64 a1,
        unsigned int a2,
        tagPOINT a3,
        char a4,
        bool a5,
        bool a6)
{
  unsigned int v9; // esi
  bool v10; // r14
  __int64 (__fastcall ***v11)(_QWORD, GUID *, CEdgeUiManager **); // rcx
  __int64 (__fastcall *v12)(_QWORD, GUID *, CEdgeUiManager **); // rax
  int v13; // eax
  __int64 v14; // r8
  __int64 v15; // r9
  bool v16; // r12
  __int64 (__fastcall *v17)(CEdgeUiManager *, struct IEdgeUiInput *, bool, char, struct tagPOINT, bool *, struct IEdgeUiMouseInvocation **); // rax
  int v18; // eax
  HWND v19; // rcx
  __int64 (__fastcall *v20)(struct IEdgeUiMouseInvocation *, _QWORD, tagPOINT, int *, bool); // rax
  int v21; // eax
  struct IEdgeUiMouseInvocation *v22; // rcx
  struct IEdgeUiMouseInvocation *v23; // rbx
  __int64 (__fastcall *v24)(CEdgeUiManager *, struct IUnknown *); // rax
  struct IUnknown *v25; // rdx
  int v26; // eax
  struct IEdgeUiMouseInvocation *v27; // rcx
  CEdgeUiManager *v28; // rcx
  int v30; // [rsp+40h] [rbp-40h] BYREF
  CEdgeUiManager *v31; // [rsp+48h] [rbp-38h] BYREF
  struct IEdgeUiMouseInvocation *v32; // [rsp+50h] [rbp-30h] BYREF
  tagPOINT Point; // [rsp+58h] [rbp-28h] BYREF
  tagTRACKMOUSEEVENT EventTrack; // [rsp+60h] [rbp-20h] BYREF
  bool v35; // [rsp+C0h] [rbp+40h] BYREF
  char v36; // [rsp+D8h] [rbp+58h]

  v36 = a4;
  v9 = 0;
  v10 = 0;
  if ( *(_BYTE *)(a1 + 147) )
    goto LABEL_30;
  v11 = *(__int64 (__fastcall ****)(_QWORD, GUID *, CEdgeUiManager **))(a1 + 16);
  v31 = 0LL;
  v12 = **v11;
  if ( (char *)v12 == (char *)Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,CImmersiveShellComponentWithSite,IImmersiveShellHookNotification,Microsoft::WRL::ChainInterfaces<IImmersiveMonitorNotificationSync,IImmersiveMonitorNotification,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>,IImmersiveSystemModeNotification,IImmersiveLayoutChanges,IFullScreenPositionerNotification,IRudeWindowManagerEvents,Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,IEdgeUiManager,IEdgeUiManagerInternal,IEdgeUiInputCallback,ITabletModeChangeListener>>::QueryInterface )
    v13 = Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,CImmersiveShellComponentWithSite,IImmersiveShellHookNotification,Microsoft::WRL::ChainInterfaces<IImmersiveMonitorNotificationSync,IImmersiveMonitorNotification,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>,IImmersiveSystemModeNotification,IImmersiveLayoutChanges,IFullScreenPositionerNotification,IRudeWindowManagerEvents,Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,IEdgeUiManager,IEdgeUiManagerInternal,IEdgeUiInputCallback,ITabletModeChangeListener>>::QueryInterface(
            v11,
            &GUID_bd9269d0_df79_47e0_8cd2_78762eb6d1bb,
            &v31);
  else
    v13 = v12(v11, &GUID_bd9269d0_df79_47e0_8cd2_78762eb6d1bb, &v31);
  v9 = v13;
  if ( v13 >= 0 )
  {
    LOBYTE(v14) = a6;
    v32 = 0LL;
    v16 = a5;
    LOBYTE(v15) = a5;
    v17 = *(__int64 (__fastcall **)(CEdgeUiManager *, struct IEdgeUiInput *, bool, char, struct tagPOINT, bool *, struct IEdgeUiMouseInvocation **))(*(_QWORD *)v31 + 56LL);
    if ( v17 == CEdgeUiManager::MouseHitCornerOrEdge )
      v18 = CEdgeUiManager::MouseHitCornerOrEdge(v31, (struct IEdgeUiInput *)(a1 + 24), a6, a5, a3, &v35, &v32);
    else
      v18 = ((__int64 (__fastcall *)(_QWORD, _QWORD, _QWORD, _QWORD, _QWORD, _QWORD, _QWORD))v17)(
              v31,
              (struct IEdgeUiInput *)(a1 + 24),
              v14,
              v15,
              a3,
              &v35,
              &v32);
    v9 = v18;
    if ( v18 >= 0 )
    {
      if ( v35 )
      {
        *(_BYTE *)(a1 + 152) = 1;
      }
      else
      {
        v19 = *(HWND *)(a1 + 136);
        Point = a3;
        ClientToScreen(v19, &Point);
        v30 = 0;
        if ( v36 )
        {
          v20 = *(__int64 (__fastcall **)(struct IEdgeUiMouseInvocation *, _QWORD, tagPOINT, int *, bool))(*(_QWORD *)v32 + 24LL);
          v21 = (char *)v20 == (char *)CEdgeInvoker::HitCornerOrEdge
              ? ((__int64 (__fastcall *)(_QWORD, _QWORD, _QWORD, _QWORD, _DWORD))CEdgeInvoker::HitCornerOrEdge)(
                  v32,
                  a2,
                  Point,
                  &v30,
                  v16)
              : ((__int64 (__fastcall *)(_QWORD, _QWORD, _QWORD, _QWORD, _DWORD))v20)(v32, a2, Point, &v30, v16);
          v9 = v21;
          if ( v21 >= 0 )
          {
            v22 = *(struct IEdgeUiMouseInvocation **)(a1 + 104);
            v23 = v32;
            if ( v22 != v32 )
            {
              if ( v32 )
              {
                (*(void (__fastcall **)(struct IEdgeUiMouseInvocation *))(*(_QWORD *)v32 + 8LL))(v32);
                v22 = *(struct IEdgeUiMouseInvocation **)(a1 + 104);
              }
              *(_QWORD *)(a1 + 104) = v23;
              if ( v22 )
                (*(void (__fastcall **)(struct IEdgeUiMouseInvocation *))(*(_QWORD *)v22 + 16LL))(v22);
            }
            if ( (v30 & 1) != 0 )
            {
              v24 = *(__int64 (__fastcall **)(CEdgeUiManager *, struct IUnknown *))(*(_QWORD *)v31 + 72LL);
              v25 = (struct IUnknown *)(a1 + 24);
              v26 = v24 == CEdgeUiManager::InputObserveStart
                  ? CEdgeUiManager::InputObserveStart(v31, v25)
                  : v24(v31, v25);
              if ( v26 >= 0 )
              {
                CEdgeUiInput::_RegisterRawInput((CEdgeUiInput *)a1, 1);
                if ( !*(_QWORD *)(a1 + 168) )
                  *(_QWORD *)(a1 + 168) = SetTimer(*(HWND *)(a1 + 136), 1uLL, 0xC8u, 0LL);
                *(_BYTE *)(a1 + 150) = 0;
                *(_DWORD *)(a1 + 196) = 0x80000000;
                *(_DWORD *)(a1 + 192) = 0x80000000;
                GetAsyncKeyState(1);
                GetAsyncKeyState(2);
                GetAsyncKeyState(4);
              }
            }
            v10 = (v30 & 2) != 0;
            *(_BYTE *)(a1 + 147) = 1;
LABEL_26:
            v27 = v32;
            if ( v32 )
            {
              v32 = 0LL;
              (*(void (__fastcall **)(struct IEdgeUiMouseInvocation *))(*(_QWORD *)v27 + 16LL))(v27);
            }
            goto LABEL_28;
          }
        }
      }
    }
    if ( *(_BYTE *)(a1 + 152)
      || (*(int (__fastcall **)(CEdgeUiManager *, __int64))(*(_QWORD *)v31 + 72LL))(v31, a1 + 24) >= 0 )
    {
      v9 = 0;
      CEdgeUiInput::_SetInputObservation((CEdgeUiInput *)a1, 1);
      *(_BYTE *)(a1 + 150) = 1;
    }
    goto LABEL_26;
  }
LABEL_28:
  v28 = v31;
  if ( v31 )
  {
    v31 = 0LL;
    (*(void (__fastcall **)(CEdgeUiManager *))(*(_QWORD *)v28 + 16LL))(v28);
  }
LABEL_30:
  if ( *(_BYTE *)(a1 + 147) && !*(_BYTE *)(a1 + 148) )
  {
    EventTrack.hwndTrack = *(HWND *)(a1 + 136);
    EventTrack.cbSize = 24;
    EventTrack.dwFlags = 2;
    EventTrack.dwHoverTime = 0;
    if ( v10 )
    {
      EventTrack.dwFlags = 3;
      EventTrack.dwHoverTime = 150;
    }
    *(_BYTE *)(a1 + 148) = TrackMouseEvent(&EventTrack);
  }
  return v9;
}
