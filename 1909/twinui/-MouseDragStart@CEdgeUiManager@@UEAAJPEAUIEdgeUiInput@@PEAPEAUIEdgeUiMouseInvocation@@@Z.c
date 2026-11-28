/*
 * XREFs of ?MouseDragStart@CEdgeUiManager@@UEAAJPEAUIEdgeUiInput@@PEAPEAUIEdgeUiMouseInvocation@@@Z @ 0x1801F45F0
 * Callers:
 *     <none>
 * Callees:
 *     ?_IndexFromEdgeInput@CEdgeUiManager@@AEAA?AW4EDGEUI_INDEX@@PEAUIEdgeUiInput@@@Z @ 0x18000ED60 (-_IndexFromEdgeInput@CEdgeUiManager@@AEAA-AW4EDGEUI_INDEX@@PEAUIEdgeUiInput@@@Z.c)
 *     McTemplateU0q @ 0x180022E40 (McTemplateU0q.c)
 *     ??4?$ComPtr@UIAutoplayHandler@@@WRL@Microsoft@@QEAAAEAV012@PEAUIAutoplayHandler@@@Z @ 0x18012ADFC (--4-$ComPtr@UIAutoplayHandler@@@WRL@Microsoft@@QEAAAEAV012@PEAUIAutoplayHandler@@@Z.c)
 *     ?_AcquireMouseInvokerForEdge@CEdgeUiManager@@AEAAJW4EDGEUI_INDEX@@PEAPEAUIEdgeUiMouseInvocation@@@Z @ 0x1801F5028 (-_AcquireMouseInvokerForEdge@CEdgeUiManager@@AEAAJW4EDGEUI_INDEX@@PEAPEAUIEdgeUiMouseInvocation@.c)
 */

__int64 __fastcall CEdgeUiManager::MouseDragStart(
        CEdgeUiManager *this,
        struct IEdgeUiInput *a2,
        struct IEdgeUiMouseInvocation **a3)
{
  char *v3; // r15
  int v7; // edi
  unsigned int v8; // eax
  __int64 v9; // rbx

  *a3 = 0LL;
  v3 = (char *)this - 152;
  v7 = -2147024809;
  v8 = CEdgeUiManager::_IndexFromEdgeInput((__int64)this - 152, (__int64 (__fastcall ***)(_QWORD, GUID *, __int64 *))a2);
  v9 = (int)v8;
  if ( (v8 == 2 || v8 == 8) && !*((_BYTE *)this + 88) )
  {
    v7 = CEdgeUiManager::_AcquireMouseInvokerForEdge(v3, v8, a3);
    if ( v7 >= 0 )
    {
      Microsoft::WRL::ComPtr<IAutoplayHandler>::operator=((__int64 *)this + 40, (__int64)a2);
      if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
        McTemplateU0q(
          (__int64)MICROSOFT_TWINUI_PUBLISHER_Context,
          (__int64)&EdgeUi_Invoke_Continuous_Start,
          dword_1804F2640[v9]);
    }
  }
  return (unsigned int)v7;
}
