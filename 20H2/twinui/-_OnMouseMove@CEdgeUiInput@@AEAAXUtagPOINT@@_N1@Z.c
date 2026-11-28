/*
 * XREFs of ?_OnMouseMove@CEdgeUiInput@@AEAAXUtagPOINT@@_N1@Z @ 0x1801DBA58
 * Callers:
 *     ?_WndProc@CEdgeUiInput@@AEAA_JI_K_J_N@Z @ 0x180069230 (-_WndProc@CEdgeUiInput@@AEAA_JI_K_J_N@Z.c)
 *     ?DragEnter@CEdgeUiInput@@UEAAJPEAUIDataObject@@KU_POINTL@@PEAK@Z @ 0x1801DB230 (-DragEnter@CEdgeUiInput@@UEAAJPEAUIDataObject@@KU_POINTL@@PEAK@Z.c)
 *     ?DragOver@CEdgeUiInput@@UEAAJKU_POINTL@@PEAK@Z @ 0x1801DB290 (-DragOver@CEdgeUiInput@@UEAAJKU_POINTL@@PEAK@Z.c)
 *     ?_OnMouseDown@CEdgeUiInput@@AEAAXUtagPOINT@@_N@Z @ 0x1801DB854 (-_OnMouseDown@CEdgeUiInput@@AEAAXUtagPOINT@@_N@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180011814 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?_MouseMoveToCornerOrEdge@CEdgeUiInput@@AEAAJW4EDGEUI_CORNEROREDGE@@UtagPOINT@@_N22@Z @ 0x18001CCC4 (-_MouseMoveToCornerOrEdge@CEdgeUiInput@@AEAAJW4EDGEUI_CORNEROREDGE@@UtagPOINT@@_N22@Z.c)
 *     ??$As@UIEdgeUiInputCallback@@@?$ComPtr@UIUnknown@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIEdgeUiInputCallback@@@WRL@Microsoft@@@Details@12@@Z @ 0x18008B3C0 (--$As@UIEdgeUiInputCallback@@@-$ComPtr@UIUnknown@@@WRL@Microsoft@@QEBAJV-$ComPtrRef@V-$ComPtr@UI.c)
 *     _guard_dispatch_icall_nop @ 0x1800CB930 (_guard_dispatch_icall_nop.c)
 *     ?_CancelMouseDrag@CEdgeUiInput@@AEAAJXZ @ 0x1801DB608 (-_CancelMouseDrag@CEdgeUiInput@@AEAAJXZ.c)
 *     ?_GetCornerOrEdge@CEdgeUiInput@@AEAA?AW4EDGEUI_CORNEROREDGE@@_N@Z @ 0x1801DB748 (-_GetCornerOrEdge@CEdgeUiInput@@AEAA-AW4EDGEUI_CORNEROREDGE@@_N@Z.c)
 */

void __fastcall CEdgeUiInput::_OnMouseMove(CEdgeUiInput *this, struct tagPOINT a2)
{
  __int64 *v4; // rsi
  __int64 v5; // rbx
  HWND v6; // rcx
  HWND v7; // rcx
  unsigned int CornerOrEdge; // eax
  char v9; // r9
  char v10; // r10
  HWND v11; // rax
  tagPOINT Point; // [rsp+30h] [rbp-20h] BYREF
  tagTRACKMOUSEEVENT EventTrack; // [rsp+38h] [rbp-18h] BYREF
  __int64 v14; // [rsp+70h] [rbp+20h] BYREF
  struct tagPOINT v15; // [rsp+78h] [rbp+28h]

  v15 = a2;
  if ( *((_BYTE *)this + 144) )
  {
    v4 = (__int64 *)((char *)this + 104);
    if ( *((_QWORD *)this + 13) )
    {
      v7 = (HWND)*((_QWORD *)this + 17);
      Point = a2;
      ClientToScreen(v7, &Point);
      if ( *v4 && (*(unsigned int (__fastcall **)(__int64, tagPOINT))(*(_QWORD *)*v4 + 80LL))(*v4, Point) )
      {
        CEdgeUiInput::_CancelMouseDrag(this);
        v14 = 0LL;
        if ( (int)Microsoft::WRL::ComPtr<IUnknown>::As<IEdgeUiInputCallback>((_QWORD *)this + 2, &v14) >= 0 )
          goto LABEL_13;
        goto LABEL_14;
      }
    }
    else if ( (int)abs32(*((_DWORD *)this + 46) - a2.x) > GetSystemMetrics(68)
           || (int)abs32(*((_DWORD *)this + 47) - v15.y) > GetSystemMetrics(69) )
    {
      v14 = 0LL;
      *((struct tagPOINT *)this + 23) = a2;
      if ( (int)Microsoft::WRL::ComPtr<IUnknown>::As<IEdgeUiInputCallback>((_QWORD *)this + 2, &v14) >= 0 )
      {
        v5 = v14;
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(v4);
        if ( (*(int (__fastcall **)(__int64, char *, __int64 *))(*(_QWORD *)v5 + 88LL))(v5, (char *)this + 24, v4) < 0 )
        {
          CEdgeUiInput::_CancelMouseDrag(this);
        }
        else
        {
          v6 = (HWND)*((_QWORD *)this + 17);
          Point = (tagPOINT)*((_QWORD *)this + 23);
          ClientToScreen(v6, &Point);
          if ( (*(unsigned int (__fastcall **)(__int64, tagPOINT))(*(_QWORD *)*v4 + 72LL))(*v4, Point) )
          {
            CEdgeUiInput::_CancelMouseDrag(this);
LABEL_13:
            (*(void (__fastcall **)(__int64, char *))(*(_QWORD *)v14 + 96LL))(v14, (char *)this + 24);
          }
        }
      }
LABEL_14:
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v14);
    }
  }
  else
  {
    CornerOrEdge = CEdgeUiInput::_GetCornerOrEdge((__int64)this, 1);
    if ( CornerOrEdge == -1 )
    {
      if ( *((_DWORD *)this + 32) == 8 && !*((_BYTE *)this + 148) )
      {
        v11 = (HWND)*((_QWORD *)this + 17);
        EventTrack.dwHoverTime = 0;
        EventTrack.hwndTrack = v11;
        EventTrack.cbSize = 24;
        EventTrack.dwFlags = 2;
        *((_BYTE *)this + 148) = TrackMouseEvent(&EventTrack);
      }
    }
    else
    {
      CEdgeUiInput::_MouseMoveToCornerOrEdge((__int64)this, CornerOrEdge, a2, v10, 0, v9);
    }
  }
}
