/*
 * XREFs of ?_OnMouseDown@CEdgeUiInput@@AEAAXUtagPOINT@@_N@Z @ 0x180184F64
 * Callers:
 *     ?_WndProc@CEdgeUiInput@@AEAA_JI_K_J_N@Z @ 0x180027FF0 (-_WndProc@CEdgeUiInput@@AEAA_JI_K_J_N@Z.c)
 * Callees:
 *     ?_OnMouseLeave@CEdgeUiInput@@AEAAXXZ @ 0x1800125EC (-_OnMouseLeave@CEdgeUiInput@@AEAAXXZ.c)
 *     ?_MouseMoveToCornerOrEdge@CEdgeUiInput@@AEAAJW4EDGEUI_CORNEROREDGE@@UtagPOINT@@_N22@Z @ 0x180012A0C (-_MouseMoveToCornerOrEdge@CEdgeUiInput@@AEAAJW4EDGEUI_CORNEROREDGE@@UtagPOINT@@_N22@Z.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18001BC58 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     _guard_dispatch_icall_nop @ 0x180065F90 (_guard_dispatch_icall_nop.c)
 *     ?_SetInputObservation@CEdgeUiInput@@AEAAX_N@Z @ 0x180094704 (-_SetInputObservation@CEdgeUiInput@@AEAAX_N@Z.c)
 *     ?_GetCornerOrEdge@CEdgeUiInput@@AEAA?AW4EDGEUI_CORNEROREDGE@@_N@Z @ 0x1800947B0 (-_GetCornerOrEdge@CEdgeUiInput@@AEAA-AW4EDGEUI_CORNEROREDGE@@_N@Z.c)
 *     ??$As@UIEdgeUiInputCallback@@@?$ComPtr@UIUnknown@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIEdgeUiInputCallback@@@WRL@Microsoft@@@Details@12@@Z @ 0x180095948 (--$As@UIEdgeUiInputCallback@@@-$ComPtr@UIUnknown@@@WRL@Microsoft@@QEBAJV-$ComPtrRef@V-$ComPtr@UI.c)
 *     ?_IsTopEdge@CEdgeUiInput@@AEAA_NXZ @ 0x180184F4C (-_IsTopEdge@CEdgeUiInput@@AEAA_NXZ.c)
 *     ?_OnMouseMove@CEdgeUiInput@@AEAAXUtagPOINT@@_N1@Z @ 0x180185150 (-_OnMouseMove@CEdgeUiInput@@AEAAXUtagPOINT@@_N1@Z.c)
 */

void __fastcall CEdgeUiInput::_OnMouseDown(CEdgeUiInput *this, struct tagPOINT a2, bool a3)
{
  CEdgeUiInput *v6; // rcx
  CEdgeUiInput *v7; // rcx
  HWND v8; // rcx
  unsigned int CornerOrEdge; // eax
  char v10; // dl
  __int64 v11; // [rsp+40h] [rbp+8h] BYREF

  if ( !*((_WORD *)this + 72) )
  {
    if ( *((_QWORD *)this + 13) && CEdgeUiInput::_IsTopEdge(this) )
      CEdgeUiInput::_OnMouseLeave(v6);
    if ( a3 )
    {
      v11 = 0LL;
      if ( (int)Microsoft::WRL::ComPtr<IUnknown>::As<IEdgeUiInputCallback>((_QWORD *)this + 2, &v11) >= 0 )
      {
        (*(void (__fastcall **)(__int64, char *))(*(_QWORD *)v11 + 80LL))(v11, (char *)this + 24);
        CEdgeUiInput::_SetInputObservation((HWND *)this, 0);
      }
      CornerOrEdge = CEdgeUiInput::_GetCornerOrEdge((__int64)this, 1);
      CEdgeUiInput::_MouseMoveToCornerOrEdge((__int64)this, CornerOrEdge, a2, v10, v10, a3);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v11);
    }
    else if ( CEdgeUiInput::_IsTopEdge(this) )
    {
      v8 = (HWND)*((_QWORD *)this + 17);
      *((_BYTE *)this + 144) = 1;
      SetCapture(v8);
      *((struct tagPOINT *)this + 23) = a2;
    }
    else
    {
      *((_BYTE *)this + 147) = 0;
      CEdgeUiInput::_OnMouseMove(v7, a2, 1, 0);
    }
  }
}
