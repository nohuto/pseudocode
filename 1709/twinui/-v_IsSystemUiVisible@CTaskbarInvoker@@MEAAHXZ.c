/*
 * XREFs of ?v_IsSystemUiVisible@CTaskbarInvoker@@MEAAHXZ @ 0x180236B10
 * Callers:
 *     <none>
 * Callees:
 *     ?GetTrayWindowForMonitor@TaskbarHelpers@@YAPEAUHWND__@@PEAUIUnknown@@PEAUIImmersiveMonitor@@@Z @ 0x18001699C (-GetTrayWindowForMonitor@TaskbarHelpers@@YAPEAUHWND__@@PEAUIUnknown@@PEAUIImmersiveMonitor@@@Z.c)
 */

__int64 __fastcall CTaskbarInvoker::v_IsSystemUiVisible(CTaskbarInvoker *this, IImmersiveMonitor *a2)
{
  HWND TrayWindowForMonitor; // rax
  unsigned int v3; // ebx

  TrayWindowForMonitor = TaskbarHelpers::GetTrayWindowForMonitor(this->_spunkSite.ptr_, a2);
  v3 = 0;
  if ( TrayWindowForMonitor )
    return SendMessageW(TrayWindowForMonitor, 0x5BFu, 0LL, 0LL) != 0;
  return v3;
}
