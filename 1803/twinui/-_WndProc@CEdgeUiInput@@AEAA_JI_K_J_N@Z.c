/*
 * XREFs of ?_WndProc@CEdgeUiInput@@AEAA_JI_K_J_N@Z @ 0x180027FF0
 * Callers:
 *     ?s_WndProc@CEdgeUiInput@@CA_JPEAUHWND__@@I_K_J@Z @ 0x180027B80 (-s_WndProc@CEdgeUiInput@@CA_JPEAUHWND__@@I_K_J@Z.c)
 *     ?ForwardMessage@CEdgeUiInput@@UEAA_JI_K_J@Z @ 0x1801844F0 (-ForwardMessage@CEdgeUiInput@@UEAA_JI_K_J@Z.c)
 * Callees:
 *     ?_OnMouseLeave@CEdgeUiInput@@AEAAXXZ @ 0x1800125EC (-_OnMouseLeave@CEdgeUiInput@@AEAAXXZ.c)
 *     ?_IsPointInWindow@CEdgeUiInput@@AEAA_NUtagPOINT@@@Z @ 0x1800126D4 (-_IsPointInWindow@CEdgeUiInput@@AEAA_NUtagPOINT@@@Z.c)
 *     ?ObservedMouseMove@CEdgeInvoker@@UEAAJUtagPOINT@@0@Z @ 0x180013E00 (-ObservedMouseMove@CEdgeInvoker@@UEAAJUtagPOINT@@0@Z.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18001BC58 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     _guard_dispatch_icall_nop @ 0x180065F90 (_guard_dispatch_icall_nop.c)
 *     ?_SetInputObservation@CEdgeUiInput@@AEAAX_N@Z @ 0x180094704 (-_SetInputObservation@CEdgeUiInput@@AEAAX_N@Z.c)
 *     ?_GetCornerOrEdge@CEdgeUiInput@@AEAA?AW4EDGEUI_CORNEROREDGE@@_N@Z @ 0x1800947B0 (-_GetCornerOrEdge@CEdgeUiInput@@AEAA-AW4EDGEUI_CORNEROREDGE@@_N@Z.c)
 *     ??$As@UIEdgeUiInputCallback@@@?$ComPtr@UIUnknown@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIEdgeUiInputCallback@@@WRL@Microsoft@@@Details@12@@Z @ 0x180095948 (--$As@UIEdgeUiInputCallback@@@-$ComPtr@UIUnknown@@@WRL@Microsoft@@QEBAJV-$ComPtrRef@V-$ComPtr@UI.c)
 *     ?_CancelMouseDrag@CEdgeUiInput@@AEAAJXZ @ 0x1801849A4 (-_CancelMouseDrag@CEdgeUiInput@@AEAAJXZ.c)
 *     ?_CancelTouchDrag@CEdgeUiInput@@AEAAJXZ @ 0x180184A00 (-_CancelTouchDrag@CEdgeUiInput@@AEAAJXZ.c)
 *     ?_IsCurrentInputFromMouseOrPen@CEdgeUiInput@@AEAAHXZ @ 0x180184E94 (-_IsCurrentInputFromMouseOrPen@CEdgeUiInput@@AEAAHXZ.c)
 *     ?_IsPointerForEdgeInputRegisteredDevice@CEdgeUiInput@@AEAAHI@Z @ 0x180184EC8 (-_IsPointerForEdgeInputRegisteredDevice@CEdgeUiInput@@AEAAHI@Z.c)
 *     ?_OnMouseDown@CEdgeUiInput@@AEAAXUtagPOINT@@_N@Z @ 0x180184F64 (-_OnMouseDown@CEdgeUiInput@@AEAAXUtagPOINT@@_N@Z.c)
 *     ?_OnMouseHover@CEdgeUiInput@@AEAAXUtagPOINT@@@Z @ 0x180185068 (-_OnMouseHover@CEdgeUiInput@@AEAAXUtagPOINT@@@Z.c)
 *     ?_OnMouseMove@CEdgeUiInput@@AEAAXUtagPOINT@@_N1@Z @ 0x180185150 (-_OnMouseMove@CEdgeUiInput@@AEAAXUtagPOINT@@_N1@Z.c)
 *     ?_OnMouseUp@CEdgeUiInput@@AEAAXUtagPOINT@@@Z @ 0x180185360 (-_OnMouseUp@CEdgeUiInput@@AEAAXUtagPOINT@@@Z.c)
 *     ?_OnPointerDown@CEdgeUiInput@@AEAAXIUtagPOINT@@_N@Z @ 0x18018542C (-_OnPointerDown@CEdgeUiInput@@AEAAXIUtagPOINT@@_N@Z.c)
 *     ?_OnPointerUp@CEdgeUiInput@@AEAAXIUtagPOINT@@@Z @ 0x18018564C (-_OnPointerUp@CEdgeUiInput@@AEAAXIUtagPOINT@@@Z.c)
 *     ?_OnPointerUpdate@CEdgeUiInput@@AEAAXIUtagPOINT@@@Z @ 0x180185744 (-_OnPointerUpdate@CEdgeUiInput@@AEAAXIUtagPOINT@@@Z.c)
 *     ?_SetTemporaryDisableTimer@CEdgeUiInput@@AEAAX_NI@Z @ 0x180185980 (-_SetTemporaryDisableTimer@CEdgeUiInput@@AEAAX_NI@Z.c)
 */

LRESULT __fastcall CEdgeUiInput::_WndProc(
        CEdgeUiInput *this,
        UINT Msg,
        WPARAM wParam,
        unsigned __int64 lpString1,
        bool a5)
{
  __int64 v5; // rdi
  bool v10; // r12
  tagPOINT v11; // rdx
  bool v12; // al
  CEdgeInvoker *v13; // rcx
  void (*v15)(void); // rax
  HWND v16; // rcx
  bool v17; // bl
  __int64 v18; // rcx
  int v19; // eax
  unsigned __int64 v20; // r15
  HWND v21; // rcx
  char v22; // bl
  unsigned int v23; // r8d
  bool v24; // dl
  void *ppvOut; // [rsp+30h] [rbp-10h] BYREF
  tagPOINT Point; // [rsp+38h] [rbp-8h] BYREF

  v5 = 0LL;
  if ( Msg == 275 )
  {
    if ( wParam == *((_QWORD *)this + 21) )
    {
      v10 = (GetAsyncKeyState(1) & 1) != 0 || (GetAsyncKeyState(2) & 1) != 0 || (GetAsyncKeyState(4) & 1) != 0;
      if ( GetPhysicalCursorPos(&Point) )
      {
        v11 = Point;
        ppvOut = 0LL;
        v12 = *((_DWORD *)this + 48) != Point.x || *((_DWORD *)this + 49) != Point.y;
        v13 = (CEdgeInvoker *)*((_QWORD *)this + 13);
        *((tagPOINT *)this + 24) = Point;
        if ( v13 )
        {
          if ( v10 )
          {
            (*(void (__fastcall **)(CEdgeInvoker *))(*(_QWORD *)v13 + 48LL))(v13);
          }
          else if ( v12 || HIDWORD(ppvOut) )
          {
            v15 = *(void (**)(void))(*(_QWORD *)v13 + 40LL);
            if ( (char *)v15 == (char *)CEdgeInvoker::ObservedMouseMove )
              CEdgeInvoker::ObservedMouseMove(v13, v11, 0LL);
            else
              v15();
          }
        }
        else if ( *((_BYTE *)this + 150) && v12 && !*((_BYTE *)this + 152) && !CEdgeUiInput::_IsPointInWindow(this, v11) )
        {
          ppvOut = 0LL;
          if ( (int)Microsoft::WRL::ComPtr<IUnknown>::As<IEdgeUiInputCallback>((char *)this + 16, &ppvOut) >= 0 )
          {
            (*(void (__fastcall **)(void *, char *))(*(_QWORD *)ppvOut + 80LL))(ppvOut, (char *)this + 24);
            CEdgeUiInput::_SetInputObservation(this, 0);
          }
LABEL_39:
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppvOut);
        }
      }
    }
    else if ( wParam == *((_QWORD *)this + 22) )
    {
      v23 = 0;
      v24 = 0;
LABEL_108:
      CEdgeUiInput::_SetTemporaryDisableTimer(this, v24, v23);
    }
    goto LABEL_15;
  }
  if ( Msg < 0x22 || Msg >= 0x113 )
  {
    if ( Msg > 0x200 )
    {
      switch ( Msg )
      {
        case 0x201u:
          LODWORD(ppvOut) = (__int16)lpString1;
          HIDWORD(ppvOut) = SWORD1(lpString1);
          if ( (unsigned int)CEdgeUiInput::_IsCurrentInputFromMouseOrPen(this) )
          {
            if ( a5 && *((_DWORD *)this + 32) <= 1u )
            {
              CEdgeUiInput::_OnPointerDown(this, 1u, (struct tagPOINT)ppvOut, 1);
              ppvOut = 0LL;
              if ( (int)Microsoft::WRL::ComPtr<IUnknown>::As<IEdgeUiInputCallback>((char *)this + 16, &ppvOut) >= 0 )
LABEL_83:
                (*(void (__fastcall **)(void *, char *))(*(_QWORD *)ppvOut + 48LL))(ppvOut, (char *)this + 24);
LABEL_84:
              CEdgeUiInput::_CancelTouchDrag(this);
              Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppvOut);
            }
            else
            {
              CEdgeUiInput::_OnMouseDown(this, (struct tagPOINT)ppvOut, a5);
            }
          }
          else
          {
            CEdgeUiInput::_OnMouseMove(this, (struct tagPOINT)ppvOut, 0, a5);
          }
          break;
        case 0x202u:
          if ( (unsigned int)CEdgeUiInput::_IsCurrentInputFromMouseOrPen(this) )
          {
            LODWORD(ppvOut) = (__int16)lpString1;
            HIDWORD(ppvOut) = SWORD1(lpString1);
            CEdgeUiInput::_OnMouseUp(this, (struct tagPOINT)ppvOut);
          }
          return v5;
        case 0x215u:
          if ( *((_BYTE *)this + 144) )
          {
            if ( *((_QWORD *)this + 13) )
            {
              ppvOut = 0LL;
              if ( (int)Microsoft::WRL::ComPtr<IUnknown>::As<IEdgeUiInputCallback>((char *)this + 16, &ppvOut) >= 0 )
                (*(void (__fastcall **)(void *, char *))(*(_QWORD *)ppvOut + 96LL))(ppvOut, (char *)this + 24);
              Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppvOut);
            }
            CEdgeUiInput::_CancelMouseDrag(this);
          }
          return v5;
        case 0x23Du:
          v23 = (unsigned __int16)lpString1;
          v24 = 1;
          goto LABEL_108;
        case 0x241u:
        case 0x242u:
        case 0x243u:
        case 0x249u:
        case 0x24Au:
        case 0x24Bu:
        case 0x24Du:
        case 0x24Eu:
        case 0x24Fu:
          if ( !CEdgeUiInput::_IsPointerForEdgeInputRegisteredDevice(this, (unsigned __int16)wParam) )
            goto LABEL_15;
          return v5;
        case 0x245u:
          if ( !CEdgeUiInput::_IsPointerForEdgeInputRegisteredDevice(this, (unsigned __int16)wParam)
            || (unsigned int)CEdgeUiInput::_GetCornerOrEdge(this, 0LL) != -1 )
          {
            goto LABEL_15;
          }
          v19 = (__int16)lpString1;
          v20 = lpString1 >> 16;
          HIDWORD(ppvOut) = (__int16)v20;
          LODWORD(ppvOut) = v19;
          if ( *((_DWORD *)this + 48) != v19 || *((_DWORD *)this + 49) != (__int16)v20 )
          {
            v21 = (HWND)*((_QWORD *)this + 17);
            *((_QWORD *)this + 24) = ppvOut;
            ScreenToClient(v21, (LPPOINT)&ppvOut);
            v22 = *((_BYTE *)this + 146);
            CEdgeUiInput::_OnPointerUpdate(this, (unsigned __int16)wParam, (struct tagPOINT)ppvOut);
            if ( *((_DWORD *)this + 32) == 2 && !v22 && *((_BYTE *)this + 146) && *((_QWORD *)this + 11) )
              goto LABEL_59;
          }
          return v5;
        case 0x246u:
          if ( !CEdgeUiInput::_IsPointerForEdgeInputRegisteredDevice(this, (unsigned __int16)wParam)
            || (unsigned int)CEdgeUiInput::_GetCornerOrEdge(this, 0LL) != -1 )
          {
            goto LABEL_15;
          }
          v17 = a5;
          LODWORD(ppvOut) = (__int16)lpString1;
          HIDWORD(ppvOut) = SWORD1(lpString1);
          *((_DWORD *)this + 49) = 0x80000000;
          *((_DWORD *)this + 48) = 0x80000000;
          if ( !a5 )
          {
            v18 = *((_QWORD *)this + 14);
            if ( v18 )
              v17 = (*(unsigned __int8 (__fastcall **)(__int64, void *))(*(_QWORD *)v18 + 40LL))(v18, ppvOut) != 0;
          }
          ScreenToClient(*((HWND *)this + 17), (LPPOINT)&ppvOut);
          CEdgeUiInput::_OnPointerDown(this, (unsigned __int16)wParam, (struct tagPOINT)ppvOut, v17);
          if ( *((_BYTE *)this + 145) && *((_QWORD *)this + 11) && *((_DWORD *)this + 32) <= 1u )
LABEL_59:
            DwmShowContact((unsigned __int16)wParam, 0LL);
          return v5;
        case 0x247u:
          if ( !CEdgeUiInput::_IsPointerForEdgeInputRegisteredDevice(this, (unsigned __int16)wParam)
            || (unsigned int)CEdgeUiInput::_GetCornerOrEdge(this, 0LL) != -1 )
          {
            goto LABEL_15;
          }
          v16 = (HWND)*((_QWORD *)this + 17);
          LODWORD(ppvOut) = (__int16)lpString1;
          HIDWORD(ppvOut) = SWORD1(lpString1);
          ScreenToClient(v16, (LPPOINT)&ppvOut);
          CEdgeUiInput::_OnPointerUp(this, (unsigned __int16)wParam, (struct tagPOINT)ppvOut);
          return v5;
        case 0x24Cu:
          if ( !*((_BYTE *)this + 145) )
            return v5;
          ppvOut = 0LL;
          if ( (int)Microsoft::WRL::ComPtr<IUnknown>::As<IEdgeUiInputCallback>((char *)this + 16, &ppvOut) >= 0 )
            goto LABEL_83;
          goto LABEL_84;
        case 0x2A1u:
          LODWORD(ppvOut) = (__int16)lpString1;
          HIDWORD(ppvOut) = SWORD1(lpString1);
          CEdgeUiInput::_OnMouseHover(this, (struct tagPOINT)ppvOut);
          goto LABEL_15;
        case 0x2A3u:
          CEdgeUiInput::_OnMouseLeave(this);
          goto LABEL_15;
        case 0x2CCu:
          return 65537LL;
        default:
          goto LABEL_20;
      }
    }
    else
    {
      if ( Msg != 512 )
      {
        switch ( Msg )
        {
          case 1u:
            SetPropW(*((HWND *)this + 17), L"UIA_WindowVisibilityOverridden", HANDLE_FLAG_PROTECT_FROM_CLOSE);
            RegisterDragDrop(*((HWND *)this + 17), (LPDROPTARGET)this + 5);
            goto LABEL_15;
          case 2u:
            if ( *((_QWORD *)this + 21) )
              CEdgeUiInput::_SetInputObservation(this, 0);
            RevokeDragDrop(*((HWND *)this + 17));
            goto LABEL_15;
          case 5u:
            if ( IsIconic(*((HWND *)this + 17)) )
              ShowWindow(*((HWND *)this + 17), 4);
            goto LABEL_15;
          case 0x14u:
            return 1LL;
          case 0x1Au:
            if ( *((_DWORD *)this + 32)
              || !lpString1
              || CompareStringOrdinal((LPCWCH)lpString1, -1, L"SettingsCacheChangeMessage", -1, 1) != 2 )
            {
              goto LABEL_15;
            }
            ppvOut = 0LL;
            Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppvOut);
            if ( IUnknown_QueryService(
                   *((IUnknown **)this + 2),
                   (const GUID *const)&SID_EdgeUi,
                   &GUID_6e6c3c52_5a5e_4b4b_a0f8_7fe12621a93e,
                   &ppvOut) >= 0 )
              (*(void (__fastcall **)(void *, _QWORD))(*(_QWORD *)ppvOut + 40LL))(ppvOut, 0LL);
            goto LABEL_39;
          case 0x21u:
            return 3LL;
          default:
            goto LABEL_20;
        }
      }
      if ( (unsigned int)CEdgeUiInput::_IsCurrentInputFromMouseOrPen(this)
        && (*((_BYTE *)this + 144) || (wParam & 0x13) == 0) )
      {
        LODWORD(ppvOut) = (__int16)lpString1;
        HIDWORD(ppvOut) = SWORD1(lpString1);
        CEdgeUiInput::_OnMouseMove(this, (struct tagPOINT)ppvOut, 1, a5);
      }
    }
  }
  else
  {
LABEL_20:
    if ( Msg != CEdgeUiInput::s_WM_MouseLeftChildEdgy )
    {
LABEL_15:
      if ( !a5 )
        return DefWindowProcW(*((HWND *)this + 17), Msg, wParam, lpString1);
      return v5;
    }
    GetPhysicalCursorPos((LPPOINT)&ppvOut);
    if ( *((HWND *)this + 17) != WindowFromPhysicalPoint((POINT)ppvOut) && GetCapture() != *((HWND *)this + 17) )
      CEdgeUiInput::_OnMouseLeave(this);
  }
  return v5;
}
