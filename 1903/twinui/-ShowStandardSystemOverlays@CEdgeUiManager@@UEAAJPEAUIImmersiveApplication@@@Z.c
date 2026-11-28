/*
 * XREFs of ?ShowStandardSystemOverlays@CEdgeUiManager@@UEAAJPEAUIImmersiveApplication@@@Z @ 0x1801F5D10
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800564AC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CEdgeUiManager::ShowStandardSystemOverlays(CEdgeUiManager *this, IImmersiveApplication *pApp)
{
  HRESULT v4; // ebx
  unsigned int v5; // edx
  void *retaddr; // [rsp+28h] [rbp+0h]

  v4 = (*(__int64 (__fastcall **)(_QWORD))(**(_QWORD **)&this->_dwTabletModeRegistrationCookie + 80LL))(*(_QWORD *)&this->_dwTabletModeRegistrationCookie);
  if ( v4 < 0 )
  {
    v5 = 1471;
LABEL_5:
    wil::details::in1diag3::Return_Hr(retaddr, v5, "shell\\twinui\\edgeui\\lib\\edgeuimanager.cpp", v4);
    return (unsigned int)v4;
  }
  v4 = (*(__int64 (__fastcall **)(__int64, IImmersiveApplication *))(*(_QWORD *)this->_gamingOverlayDisplayFullscreenToken.value
                                                                   + 80LL))(
         this->_gamingOverlayDisplayFullscreenToken.value,
         pApp);
  if ( v4 < 0 )
  {
    v5 = 1472;
    goto LABEL_5;
  }
  return (unsigned int)v4;
}
