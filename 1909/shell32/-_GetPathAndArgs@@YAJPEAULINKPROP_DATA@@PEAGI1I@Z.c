/*
 * XREFs of ?_GetPathAndArgs@@YAJPEAULINKPROP_DATA@@PEAGI1I@Z @ 0x180464E80
 * Callers:
 *     ?_DoPickIcon@@YAHPEAULINKPROP_DATA@@@Z @ 0x180464B64 (-_DoPickIcon@@YAHPEAULINKPROP_DATA@@@Z.c)
 *     ?_GetTargetOfLink@@YAHPEAULINKPROP_DATA@@PEAGI@Z @ 0x180464ED4 (-_GetTargetOfLink@@YAHPEAULINKPROP_DATA@@PEAGI@Z.c)
 *     ?_ValidateLink@@YAHPEAULINKPROP_DATA@@@Z @ 0x180466370 (-_ValidateLink@@YAHPEAULINKPROP_DATA@@@Z.c)
 *     _SaveLinkWithElevation @ 0x180466A28 (_SaveLinkWithElevation.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall _GetPathAndArgs(HWND *a1, unsigned __int16 *a2, __int64 a3, char *a4, unsigned int a5)
{
  GetDlgItemTextW(a1[2], 13058, a2, 260);
  return PathSeperateArgs(a2, a4, a5, 0LL);
}
