/*
 * XREFs of ?OnNavigateAway@CCommandModuleInner@@UEAAJXZ @ 0x18006BBB0
 * Callers:
 *     ?DUI_SendNavigateAwayToUnknown@@YAXPEAUIUnknown@@_J@Z @ 0x18006B330 (-DUI_SendNavigateAwayToUnknown@@YAXPEAUIUnknown@@_J@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CCommandModuleInner::OnNavigateAway(CCommandModuleInner *this)
{
  *((_DWORD *)this + 34) = -1;
  return 0LL;
}
