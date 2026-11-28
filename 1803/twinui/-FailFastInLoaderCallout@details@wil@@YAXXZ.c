/*
 * XREFs of ?FailFastInLoaderCallout@details@wil@@YAXXZ @ 0x1800988C0
 * Callers:
 *     <none>
 * Callees:
 *     ?wil_details_GetNtDllModuleHandle@@YAPEAUHINSTANCE__@@XZ @ 0x18003AAF8 (-wil_details_GetNtDllModuleHandle@@YAPEAUHINSTANCE__@@XZ.c)
 *     _guard_dispatch_icall_nop @ 0x180065F90 (_guard_dispatch_icall_nop.c)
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
