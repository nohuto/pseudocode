/*
 * XREFs of ?v_HitCornerOrEdge@CTaskbarInvoker@@MEAAJUtagPOINT@@_N@Z @ 0x180013110
 * Callers:
 *     ?HitCornerOrEdge@CEdgeInvoker@@UEAAJW4EDGEUI_CORNEROREDGE@@UtagPOINT@@PEAW4EDGEUI_INPUTNOTIFICATION@@H@Z @ 0x180013E20 (-HitCornerOrEdge@CEdgeInvoker@@UEAAJW4EDGEUI_CORNEROREDGE@@UtagPOINT@@PEAW4EDGEUI_INPUTNOTIFICAT.c)
 * Callees:
 *     ?GetTrayWindowForMonitor@TaskbarHelpers@@YAPEAUHWND__@@PEAUIUnknown@@PEAUIImmersiveMonitor@@@Z @ 0x1800131CC (-GetTrayWindowForMonitor@TaskbarHelpers@@YAPEAUHWND__@@PEAUIUnknown@@PEAUIImmersiveMonitor@@@Z.c)
 *     ?GetTrayStuckPlace@CEdgeUiManager@@UEAAJPEAW4EDGEUI_TRAYSTUCKPLACE@@@Z @ 0x1800271E0 (-GetTrayStuckPlace@CEdgeUiManager@@UEAAJPEAW4EDGEUI_TRAYSTUCKPLACE@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180065F90 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CTaskbarInvoker::v_HitCornerOrEdge(IUnknown **this, struct tagPOINT a2, char a3)
{
  struct IUnknown *v5; // rdx
  struct IImmersiveMonitor *v6; // r8
  enum EDGEUI_TRAYSTUCKPLACE *v7; // rdx
  __int64 (__fastcall *v8)(CEdgeUiManager *__hidden, enum EDGEUI_TRAYSTUCKPLACE *); // rax
  HWND TrayWindowForMonitor; // rax
  void *v10; // rcx
  void *ppvOut; // [rsp+30h] [rbp+8h] BYREF
  int v13; // [rsp+40h] [rbp+18h] BYREF

  ppvOut = 0LL;
  if ( IUnknown_QueryService(
         this[2],
         (const GUID *const)&SID_EdgeUi,
         &GUID_6e6c3c52_5a5e_4b4b_a0f8_7fe12621a93e,
         &ppvOut) >= 0 )
  {
    v7 = (enum EDGEUI_TRAYSTUCKPLACE *)(this + 15);
    v8 = *(__int64 (__fastcall **)(CEdgeUiManager *__hidden, enum EDGEUI_TRAYSTUCKPLACE *))(*(_QWORD *)ppvOut + 80LL);
    if ( v8 == CEdgeUiManager::GetTrayStuckPlace )
      CEdgeUiManager::GetTrayStuckPlace((CEdgeUiManager *)ppvOut, v7);
    else
      v8((CEdgeUiManager *)ppvOut, v7);
  }
  if ( a3 )
  {
    TrayWindowForMonitor = TaskbarHelpers::GetTrayWindowForMonitor((TaskbarHelpers *)this[2], v5, v6);
    if ( TrayWindowForMonitor )
    {
      if ( (unsigned int)GetWindowBand(TrayWindowForMonitor, &v13) && v13 != 1 )
      {
        *((_BYTE *)this + 72) = 1;
        *((_BYTE *)this + 109) = 1;
      }
    }
  }
  v10 = ppvOut;
  if ( ppvOut )
  {
    ppvOut = 0LL;
    (*(void (__fastcall **)(void *))(*(_QWORD *)v10 + 16LL))(v10);
  }
  return 0LL;
}
