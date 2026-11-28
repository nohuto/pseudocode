/*
 * XREFs of SHELL32_UpdateFilePlaceholderStates @ 0x18027AD50
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x180105D80 (__security_check_cookie.c)
 *     ?UpdateFilePlaceholderStates@FilePlaceholderHelper@Internal@Windows@@YAJPEAUIShellItem@@AEBW4PLACEHOLDER_STATES@@1@Z @ 0x180432114 (-UpdateFilePlaceholderStates@FilePlaceholderHelper@Internal@Windows@@YAJPEAUIShellItem@@AEBW4PLA.c)
 */

__int64 __fastcall SHELL32_UpdateFilePlaceholderStates(
        struct IShellItem *a1,
        int a2,
        PLACEHOLDER_STATES a3,
        const enum PLACEHOLDER_STATES *a4)
{
  PLACEHOLDER_STATES v5; // [rsp+20h] [rbp-28h] BYREF
  struct IShellItem v6; // [rsp+28h] [rbp-20h] BYREF

  LODWORD(v6.lpVtbl) = a2;
  v5 = a3;
  return Windows::Internal::FilePlaceholderHelper::UpdateFilePlaceholderStates(a1, &v6, &v5, a4);
}
