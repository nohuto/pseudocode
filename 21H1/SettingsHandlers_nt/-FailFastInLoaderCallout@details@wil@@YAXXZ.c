/*
 * XREFs of ?FailFastInLoaderCallout@details@wil@@YAXXZ @ 0x18000EEE0
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x18023A190 (_guard_dispatch_icall_nop.c)
 */

void __fastcall wil::details::FailFastInLoaderCallout(wil::details *this)
{
  HMODULE ModuleHandleW; // rax
  void (*ProcAddress)(void); // rax

  ModuleHandleW = g_wil_details_ntdllModuleHandle;
  if ( !g_wil_details_ntdllModuleHandle )
  {
    ModuleHandleW = GetModuleHandleW(L"ntdll.dll");
    g_wil_details_ntdllModuleHandle = ModuleHandleW;
  }
  ProcAddress = (void (*)(void))GetProcAddress(ModuleHandleW, "LdrFastFailInLoaderCallout");
  if ( ProcAddress )
    ProcAddress();
}
