/*
 * XREFs of ?FailFastInLoaderCallout@details@wil@@YAXXZ @ 0x180091070
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180081C00 (_guard_dispatch_icall_nop.c)
 *     ?wil_details_GetNtDllModuleHandle@@YAPEAUHINSTANCE__@@XZ @ 0x180094758 (-wil_details_GetNtDllModuleHandle@@YAPEAUHINSTANCE__@@XZ.c)
 */

void __fastcall wil::details::FailFastInLoaderCallout(wil::details *this)
{
  HMODULE NtDllModuleHandle; // rax
  void (*ProcAddress)(void); // rax

  NtDllModuleHandle = wil_details_GetNtDllModuleHandle();
  ProcAddress = (void (*)(void))GetProcAddress(NtDllModuleHandle, "LdrFastFailInLoaderCallout");
  if ( ProcAddress )
    ProcAddress();
}
