/*
 * XREFs of ?TouchExtendedSwipeStart@CEdgeUiManager@@UEAAJPEAUIEdgeUiInput@@PEAPEAUIEdgeUiTouchInvocation@@PEAH@Z @ 0x1801D6D90
 * Callers:
 *     <none>
 * Callees:
 *     ?_AcquireInvokerForComponent@CEdgeUiManager@@AEAAJW4EDGEUI_COMPONENT@@AEBU_GUID@@PEAPEAX@Z @ 0x18000D794 (-_AcquireInvokerForComponent@CEdgeUiManager@@AEAAJW4EDGEUI_COMPONENT@@AEBU_GUID@@PEAPEAX@Z.c)
 *     ?_IndexFromEdgeInput@CEdgeUiManager@@AEAA?AW4EDGEUI_INDEX@@PEAUIEdgeUiInput@@@Z @ 0x180019520 (-_IndexFromEdgeInput@CEdgeUiManager@@AEAA-AW4EDGEUI_INDEX@@PEAUIEdgeUiInput@@@Z.c)
 *     McTemplateU0q_EventWriteTransfer @ 0x1801158A4 (McTemplateU0q_EventWriteTransfer.c)
 */

__int64 __fastcall CEdgeUiManager::TouchExtendedSwipeStart(
        CEdgeUiManager *this,
        struct IEdgeUiInput *a2,
        struct IEdgeUiTouchInvocation **a3,
        int *a4)
{
  char *v4; // rbp
  int v6; // ebx
  int v7; // eax
  __int64 v8; // rdi

  *a3 = 0LL;
  v4 = (char *)this - 152;
  *a4 = 0;
  v6 = -2147024809;
  v7 = CEdgeUiManager::_IndexFromEdgeInput((__int64)this - 152, (__int64 (__fastcall ***)(_QWORD, GUID *, __int64 *))a2);
  v8 = v7;
  if ( v7 == 2 || v7 == 8 )
  {
    v6 = CEdgeUiManager::_AcquireInvokerForComponent((__int64)v4, 5, &GUID_7e567aed_92f2_4ad4_be89_4be989ec6cef, a3);
    if ( v6 >= 0 && (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
      McTemplateU0q_EventWriteTransfer(
        &MICROSOFT_TWINUI_PUBLISHER_Context,
        &EdgeUi_Invoke_Continuous_ExtendedStart,
        dword_1804F3A98[v8]);
  }
  return (unsigned int)v6;
}
