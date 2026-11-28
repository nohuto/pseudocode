/*
 * XREFs of ?Position@CEdgeUiInput@@UEAAJPEBUtagRECT@@W4EDGEUI_LAYOUT_REASON@@_N@Z @ 0x180027BF0
 * Callers:
 *     ?_LayoutEdgeUiInputs@CEdgeUiManager@@AEAAJW4EDGEUI_LAYOUT_REASON@@@Z @ 0x180027510 (-_LayoutEdgeUiInputs@CEdgeUiManager@@AEAAJW4EDGEUI_LAYOUT_REASON@@@Z.c)
 * Callees:
 *     ?GetCornerMetrics@CEdgeUiManager@@UEAAJPEAI000@Z @ 0x180026F60 (-GetCornerMetrics@CEdgeUiManager@@UEAAJPEAI000@Z.c)
 *     ?GetTrayStuckPlace@CEdgeUiManager@@UEAAJPEAW4EDGEUI_TRAYSTUCKPLACE@@@Z @ 0x1800271E0 (-GetTrayStuckPlace@CEdgeUiManager@@UEAAJPEAW4EDGEUI_TRAYSTUCKPLACE@@@Z.c)
 *     ?QueryInterface@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VCImmersiveShellComponentWithSite@@UIImmersiveShellHookNotification@@U?$ChainInterfaces@UIImmersiveMonitorNotificationSync@@UIImmersiveMonitorNotification@@VNil@Details@WRL@Microsoft@@V3456@V3456@V3456@V3456@V3456@V3456@V3456@@23@UIImmersiveSystemModeNotification@@UIImmersiveLayoutChanges@@UIFullScreenPositionerNotification@@UIRudeWindowManagerEvents@@U?$Implements@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UIEdgeUiManager@@UIEdgeUiManagerInternal@@UIEdgeUiInputCallback@@UITabletModeChangeListener@@@23@@Details@WRL@Microsoft@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x18002C0E0 (-QueryInterface@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$_ea_18002C0E0.c)
 *     ?IsEmpty@CRect@Geometry@@QEBA_NXZ @ 0x180053C5C (-IsEmpty@CRect@Geometry@@QEBA_NXZ.c)
 *     __security_check_cookie @ 0x180057920 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180065F90 (_guard_dispatch_icall_nop.c)
 *     ?_ComputeCornerRegion@CEdgeUiInput@@AEAAJHH_NPEAPEAUHRGN__@@@Z @ 0x180184A7C (-_ComputeCornerRegion@CEdgeUiInput@@AEAAJHH_NPEAPEAUHRGN__@@@Z.c)
 *     ?_IsTopEdge@CEdgeUiInput@@AEAA_NXZ @ 0x180184F4C (-_IsTopEdge@CEdgeUiInput@@AEAA_NXZ.c)
 */

int __fastcall CEdgeUiInput::Position(__int64 a1, tagRECT *a2, __int64 a3, bool a4)
{
  int v4; // eax
  int result; // eax
  tagRECT v9; // xmm0
  __int64 (__fastcall ***v10)(_QWORD, GUID *, tagRECT *); // rcx
  int v11; // eax
  __int64 (__fastcall *v12)(const RECT *, LONG *, LONG *, LONG *, unsigned int *); // r10
  int v13; // eax
  unsigned int v14; // edx
  __int64 v15; // rcx
  __int64 (__fastcall ***v16)(_QWORD, GUID *, tagRECT *); // rcx
  int v17; // eax
  __int64 (__fastcall *v18)(const RECT *, LONG *, LONG *, LONG *, unsigned int *); // r10
  int v19; // eax
  int top; // r8d
  int left; // edx
  int right; // r9d
  IUnknown *v23; // rcx
  HRESULT v24; // eax
  void *v25; // r14
  __int64 (__fastcall *v26)(CEdgeUiManager *, enum EDGEUI_TRAYSTUCKPLACE *); // rax
  int TrayStuckPlace; // eax
  __int64 (__fastcall ***v28)(_QWORD, GUID *, tagRECT *); // rcx
  int v29; // eax
  __int64 (__fastcall *v30)(const RECT *, LONG *, LONG *, LONG *, unsigned int *); // r10
  int v31; // eax
  int v32; // r9d
  int v33; // edx
  int v34; // edi
  void *v35; // rsi
  BOOL v36; // eax
  int v37; // edx
  int yBottom; // [rsp+20h] [rbp-49h]
  int yBottoma; // [rsp+20h] [rbp-49h]
  unsigned int v40; // [rsp+40h] [rbp-29h] BYREF
  unsigned int v41; // [rsp+44h] [rbp-25h] BYREF
  unsigned int v42; // [rsp+48h] [rbp-21h] BYREF
  void *ppvOut; // [rsp+50h] [rbp-19h] BYREF
  tagRECT rc; // [rsp+58h] [rbp-11h] BYREF
  RECT rc2; // [rsp+70h] [rbp+7h] BYREF
  tagRECT Rect; // [rsp+80h] [rbp+17h] BYREF

  v4 = *(_DWORD *)(a1 + 104);
  rc2 = 0LL;
  switch ( v4 )
  {
    case 0:
    case 1:
    case 6:
      goto LABEL_2;
    case 2:
      *(_DWORD *)(a1 + 136) = (a2->bottom - a2->top) / 3;
      goto LABEL_7;
    case 3:
      v23 = *(IUnknown **)(a1 - 8);
      ppvOut = 0LL;
      v24 = IUnknown_QueryService(
              v23,
              (const GUID *const)&SID_EdgeUi,
              &GUID_6e6c3c52_5a5e_4b4b_a0f8_7fe12621a93e,
              &ppvOut);
      v25 = ppvOut;
      if ( v24 >= 0 )
      {
        v26 = *(__int64 (__fastcall **)(CEdgeUiManager *, enum EDGEUI_TRAYSTUCKPLACE *))(*(_QWORD *)ppvOut + 80LL);
        if ( v26 == CEdgeUiManager::GetTrayStuckPlace )
        {
          TrayStuckPlace = CEdgeUiManager::GetTrayStuckPlace(
                             (CEdgeUiManager *)ppvOut,
                             (enum EDGEUI_TRAYSTUCKPLACE *)&v40);
        }
        else
        {
          TrayStuckPlace = v26((CEdgeUiManager *)ppvOut, (enum EDGEUI_TRAYSTUCKPLACE *)&v40);
          v25 = ppvOut;
        }
        if ( TrayStuckPlace >= 0 )
        {
          rc = *a2;
          if ( v40 == 3 )
          {
            rc.top = rc.bottom - 1;
          }
          else if ( v40 )
          {
            if ( v40 == 1 )
            {
              rc.bottom = rc.top + 1;
            }
            else if ( v40 == 2 )
            {
              rc.left = rc.right - 1;
            }
            else
            {
              SetRectEmpty(&rc);
              v25 = ppvOut;
            }
          }
          else
          {
            rc.right = rc.left + 1;
          }
          Rect = rc;
          rc2 = rc;
        }
      }
      if ( v25 )
      {
        ppvOut = 0LL;
        (*(void (__fastcall **)(void *))(*(_QWORD *)v25 + 16LL))(v25);
      }
      goto LABEL_2;
    case 4:
      v16 = *(__int64 (__fastcall ****)(_QWORD, GUID *, tagRECT *))(a1 - 8);
      *(_QWORD *)&rc.left = 0LL;
      if ( (char *)**v16 == (char *)Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,CImmersiveShellComponentWithSite,IImmersiveShellHookNotification,Microsoft::WRL::ChainInterfaces<IImmersiveMonitorNotificationSync,IImmersiveMonitorNotification,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>,IImmersiveSystemModeNotification,IImmersiveLayoutChanges,IFullScreenPositionerNotification,IRudeWindowManagerEvents,Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,IEdgeUiManager,IEdgeUiManagerInternal,IEdgeUiInputCallback,ITabletModeChangeListener>>::QueryInterface )
        v17 = Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,CImmersiveShellComponentWithSite,IImmersiveShellHookNotification,Microsoft::WRL::ChainInterfaces<IImmersiveMonitorNotificationSync,IImmersiveMonitorNotification,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>,IImmersiveSystemModeNotification,IImmersiveLayoutChanges,IFullScreenPositionerNotification,IRudeWindowManagerEvents,Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,IEdgeUiManager,IEdgeUiManagerInternal,IEdgeUiInputCallback,ITabletModeChangeListener>>::QueryInterface(
                v16,
                &GUID_bd9269d0_df79_47e0_8cd2_78762eb6d1bb,
                &rc);
      else
        v17 = (**v16)(v16, &GUID_bd9269d0_df79_47e0_8cd2_78762eb6d1bb, &rc);
      if ( v17 < 0 )
        goto LABEL_26;
      v18 = *(__int64 (__fastcall **)(const RECT *, LONG *, LONG *, LONG *, unsigned int *))(**(_QWORD **)&rc.left + 24LL);
      v19 = v18 == CEdgeUiManager::GetCornerMetrics
          ? CEdgeUiManager::GetCornerMetrics(
              *(const RECT **)&rc.left,
              (LONG *)&ppvOut,
              (LONG *)&v41,
              (LONG *)&v40,
              &v42)
          : ((__int64 (__fastcall *)(_QWORD, void **, unsigned int *, unsigned int *))v18)(
              *(_QWORD *)&rc.left,
              &ppvOut,
              &v41,
              &v40);
      if ( v19 < 0 )
        goto LABEL_26;
      top = a2->top;
      yBottom = v42 + top + v41;
      if ( a4 )
      {
        right = a2->right;
        left = right - (_DWORD)ppvOut - v40;
      }
      else
      {
        left = a2->left;
        right = v40 + a2->left + (_DWORD)ppvOut;
      }
      goto LABEL_25;
    case 5:
      v28 = *(__int64 (__fastcall ****)(_QWORD, GUID *, tagRECT *))(a1 - 8);
      *(_QWORD *)&rc.left = 0LL;
      if ( (char *)**v28 == (char *)Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,CImmersiveShellComponentWithSite,IImmersiveShellHookNotification,Microsoft::WRL::ChainInterfaces<IImmersiveMonitorNotificationSync,IImmersiveMonitorNotification,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>,IImmersiveSystemModeNotification,IImmersiveLayoutChanges,IFullScreenPositionerNotification,IRudeWindowManagerEvents,Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,IEdgeUiManager,IEdgeUiManagerInternal,IEdgeUiInputCallback,ITabletModeChangeListener>>::QueryInterface )
        v29 = Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,CImmersiveShellComponentWithSite,IImmersiveShellHookNotification,Microsoft::WRL::ChainInterfaces<IImmersiveMonitorNotificationSync,IImmersiveMonitorNotification,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>,IImmersiveSystemModeNotification,IImmersiveLayoutChanges,IFullScreenPositionerNotification,IRudeWindowManagerEvents,Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,IEdgeUiManager,IEdgeUiManagerInternal,IEdgeUiInputCallback,ITabletModeChangeListener>>::QueryInterface(
                v28,
                &GUID_bd9269d0_df79_47e0_8cd2_78762eb6d1bb,
                &rc);
      else
        v29 = (**v28)(v28, &GUID_bd9269d0_df79_47e0_8cd2_78762eb6d1bb, &rc);
      if ( v29 < 0 )
        goto LABEL_26;
      v30 = *(__int64 (__fastcall **)(const RECT *, LONG *, LONG *, LONG *, unsigned int *))(**(_QWORD **)&rc.left + 24LL);
      v31 = v30 == CEdgeUiManager::GetCornerMetrics
          ? CEdgeUiManager::GetCornerMetrics(
              *(const RECT **)&rc.left,
              (LONG *)&v42,
              (LONG *)&v40,
              (LONG *)&v41,
              (unsigned int *)&ppvOut)
          : ((__int64 (__fastcall *)(_QWORD, unsigned int *, unsigned int *, unsigned int *))v30)(
              *(_QWORD *)&rc.left,
              &v42,
              &v40,
              &v41);
      if ( v31 < 0 )
        goto LABEL_26;
      top = a2->top;
      yBottom = (_DWORD)ppvOut + top + v40;
      if ( a4 )
      {
        left = a2->left;
        right = v41 + a2->left + v42;
      }
      else
      {
        right = a2->right;
        left = right - v42 - v41;
      }
LABEL_25:
      SetRect(&rc2, left, top, right, yBottom);
LABEL_26:
      v15 = *(_QWORD *)&rc.left;
      if ( *(_QWORD *)&rc.left )
        goto LABEL_16;
      goto LABEL_2;
    case 7:
      yBottoma = a2->bottom;
      if ( a4 )
      {
        v33 = a2->left;
        v32 = a2->left + 20;
      }
      else
      {
        v32 = a2->right;
        v33 = v32 - 20;
      }
      SetRect(&rc2, v33, yBottoma - 20, v32, yBottoma);
      goto LABEL_2;
    case 8:
LABEL_7:
      SetRectEmpty(&rc2);
      v9 = *a2;
      v10 = *(__int64 (__fastcall ****)(_QWORD, GUID *, tagRECT *))(a1 - 8);
      *(_QWORD *)&rc.left = 0LL;
      Rect = v9;
      Rect.bottom = v9.top + 4;
      if ( (char *)**v10 == (char *)Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,CImmersiveShellComponentWithSite,IImmersiveShellHookNotification,Microsoft::WRL::ChainInterfaces<IImmersiveMonitorNotificationSync,IImmersiveMonitorNotification,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>,IImmersiveSystemModeNotification,IImmersiveLayoutChanges,IFullScreenPositionerNotification,IRudeWindowManagerEvents,Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,IEdgeUiManager,IEdgeUiManagerInternal,IEdgeUiInputCallback,ITabletModeChangeListener>>::QueryInterface )
        v11 = Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,CImmersiveShellComponentWithSite,IImmersiveShellHookNotification,Microsoft::WRL::ChainInterfaces<IImmersiveMonitorNotificationSync,IImmersiveMonitorNotification,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>,IImmersiveSystemModeNotification,IImmersiveLayoutChanges,IFullScreenPositionerNotification,IRudeWindowManagerEvents,Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,IEdgeUiManager,IEdgeUiManagerInternal,IEdgeUiInputCallback,ITabletModeChangeListener>>::QueryInterface(
                v10,
                &GUID_bd9269d0_df79_47e0_8cd2_78762eb6d1bb,
                &rc);
      else
        v11 = (**v10)(v10, &GUID_bd9269d0_df79_47e0_8cd2_78762eb6d1bb, &rc);
      if ( v11 >= 0 )
      {
        v12 = *(__int64 (__fastcall **)(const RECT *, LONG *, LONG *, LONG *, unsigned int *))(**(_QWORD **)&rc.left
                                                                                             + 24LL);
        v13 = v12 == CEdgeUiManager::GetCornerMetrics
            ? CEdgeUiManager::GetCornerMetrics(
                *(const RECT **)&rc.left,
                (LONG *)&ppvOut,
                (LONG *)&v41,
                (LONG *)&v40,
                &v42)
            : ((__int64 (__fastcall *)(_QWORD, void **, unsigned int *, unsigned int *))v12)(
                *(_QWORD *)&rc.left,
                &ppvOut,
                &v41,
                &v40);
        if ( v13 >= 0 )
        {
          v14 = v40 + (_DWORD)ppvOut;
          if ( a4 )
            Rect.right -= v14;
          else
            Rect.left += v14;
        }
      }
      v15 = *(_QWORD *)&rc.left;
      rc2 = Rect;
      if ( *(_QWORD *)&rc.left )
      {
LABEL_16:
        *(_QWORD *)&rc.left = 0LL;
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v15 + 16LL))(v15);
      }
LABEL_2:
      if ( GetWindowRect(*(HWND *)(a1 + 112), &Rect) && EqualRect(&Rect, &rc2) )
        return 0;
      SetWindowRgn(*(HWND *)(a1 + 112), 0LL, 0);
      SetWindowPos(*(HWND *)(a1 + 112), 0LL, rc2.left, rc2.top, rc2.right - rc2.left, rc2.bottom - rc2.top, 0x14u);
      if ( Geometry::CRect::IsEmpty((Geometry::CRect *)&rc2) || (unsigned int)(*(_DWORD *)(a1 + 104) - 4) > 3 )
      {
        if ( CEdgeUiInput::_IsTopEdge((CEdgeUiInput *)(a1 - 24)) )
        {
          v36 = IsRectEmpty(&rc2);
          v37 = 4;
          if ( v36 )
            v37 = 0;
          ShowWindow(*(HWND *)(a1 + 112), v37);
        }
        return 0;
      }
      else
      {
        result = CEdgeUiInput::_ComputeCornerRegion(
                   (CEdgeUiInput *)(a1 - 24),
                   rc2.right - rc2.left,
                   rc2.bottom - rc2.top,
                   a4,
                   (HRGN *)&rc);
        v34 = result;
        if ( result >= 0 )
        {
          v35 = *(void **)&rc.left;
          if ( !SetWindowRgn(*(HWND *)(a1 + 112), *(HRGN *)&rc.left, 0) )
            DeleteObject(v35);
          return v34;
        }
      }
      return result;
    default:
      SetRectEmpty(&rc2);
      return -2147418113;
  }
}
