/*
 * XREFs of ?CloseProcessInformation@details@wil@@YAXPEAU_PROCESS_INFORMATION@@@Z @ 0x1800F24EC
 * Callers:
 *     _CreatePseudoConsole @ 0x1800F2838 (_CreatePseudoConsole.c)
 * Callees:
 *     ?CloseHandle@details@wil@@YAXPEAX@Z @ 0x1800C1A24 (-CloseHandle@details@wil@@YAXPEAX@Z.c)
 */

void __fastcall wil::details::CloseProcessInformation(wil::details **this, struct _PROCESS_INFORMATION *a2)
{
  wil::details *v3; // rcx
  wil::details *v4; // rcx

  v3 = *this;
  if ( v3 )
    wil::details::CloseHandle(v3, a2);
  v4 = this[1];
  if ( v4 )
    wil::details::CloseHandle(v4, a2);
}
