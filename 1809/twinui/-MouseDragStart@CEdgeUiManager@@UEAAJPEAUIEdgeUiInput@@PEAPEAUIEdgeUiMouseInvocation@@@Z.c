/*
 * XREFs of ?MouseDragStart@CEdgeUiManager@@UEAAJPEAUIEdgeUiInput@@PEAPEAUIEdgeUiMouseInvocation@@@Z @ 0x1801DD3A0
 * Callers:
 *     <none>
 * Callees:
 *     ??4?$ComPtr@UIStream@@@WRL@Microsoft@@QEAAAEAV012@PEAUIStream@@@Z @ 0x1800145F8 (--4-$ComPtr@UIStream@@@WRL@Microsoft@@QEAAAEAV012@PEAUIStream@@@Z.c)
 *     McTemplateU0q @ 0x18002F3A0 (McTemplateU0q.c)
 *     ?_AcquireMouseInvokerForEdge@CEdgeUiManager@@AEAAJW4EDGEUI_INDEX@@PEAPEAUIEdgeUiMouseInvocation@@@Z @ 0x1801DDDDC (-_AcquireMouseInvokerForEdge@CEdgeUiManager@@AEAAJW4EDGEUI_INDEX@@PEAPEAUIEdgeUiMouseInvocation@.c)
 *     ?_IndexFromEdgeInput@CEdgeUiManager@@AEAA?AW4EDGEUI_INDEX@@PEAUIEdgeUiInput@@@Z @ 0x1801DDFD4 (-_IndexFromEdgeInput@CEdgeUiManager@@AEAA-AW4EDGEUI_INDEX@@PEAUIEdgeUiInput@@@Z.c)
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
  v8 = CEdgeUiManager::_IndexFromEdgeInput((char *)this - 152);
  v9 = (int)v8;
  if ( (v8 == 2 || v8 == 8) && !*((_BYTE *)this + 88) )
  {
    v7 = CEdgeUiManager::_AcquireMouseInvokerForEdge(v3, v8, a3);
    if ( v7 >= 0 )
    {
      Microsoft::WRL::ComPtr<IStream>::operator=((__int64 *)this + 40, (__int64)a2);
      if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
        McTemplateU0q(
          (__int64)MICROSOFT_TWINUI_PUBLISHER_Context,
          (__int64)&EdgeUi_Invoke_Continuous_Start,
          dword_1804D5750[v9]);
    }
  }
  return (unsigned int)v7;
}
