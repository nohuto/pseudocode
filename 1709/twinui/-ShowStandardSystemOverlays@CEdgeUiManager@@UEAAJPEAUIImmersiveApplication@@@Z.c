/*
 * XREFs of ?ShowStandardSystemOverlays@CEdgeUiManager@@UEAAJPEAUIImmersiveApplication@@@Z @ 0x180233770
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007BF14 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007BF84 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CEdgeUiManager::ShowStandardSystemOverlays(CEdgeUiManager *this, IImmersiveApplication *pApp)
{
  HRESULT v4; // eax
  unsigned int v5; // ebx
  HRESULT v6; // eax
  void *retaddr; // [rsp+28h] [rbp+0h]

  v4 = (*(__int64 (__fastcall **)(_QWORD))(**(_QWORD **)&this->_dwMobodyLayoutChangedCookie + 80LL))(*(_QWORD *)&this->_dwMobodyLayoutChangedCookie);
  v5 = v4;
  if ( v4 >= 0 )
  {
    v6 = (*(__int64 (__fastcall **)(_QWORD, IImmersiveApplication *))(**(_QWORD **)&this->_dwFullScreenPositionerNotificationCookie
                                                                    + 80LL))(
           *(_QWORD *)&this->_dwFullScreenPositionerNotificationCookie,
           pApp);
    v5 = v6;
    if ( v6 < 0 )
      wil::details::in1diag3::Return_Hr(retaddr, 0x5A1u, "shell\\twinui\\edgeui\\lib\\edgeuimanager.cpp", v6);
  }
  else
  {
    wil::details::in1diag3::Return_Hr_NoOriginate(retaddr, 0x5A0u, "shell\\twinui\\edgeui\\lib\\edgeuimanager.cpp", v4);
  }
  return v5;
}
