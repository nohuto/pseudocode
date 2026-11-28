/*
 * XREFs of ?IsExpectedCreateHandlerResult@@YA_NJ@Z @ 0x1800FF934
 * Callers:
 *     ?GetOverlayIconInformation@CFSIconOverlayManager@@CAJPEBV?$CDSA@U_GUID@@@@PEAV?$CDSA@UFSIconOverlay@@@@PEAU_DCA@@_N@Z @ 0x18007E3AC (-GetOverlayIconInformation@CFSIconOverlayManager@@CAJPEBV-$CDSA@U_GUID@@@@PEAV-$CDSA@UFSIconOver.c)
 *     ?CreateAndCacheIconOverlay@@YAJPEAV?$CDSA@UFSIconOverlay@@@@PEAU_DCA@@_NHPEBU_GUID@@@Z @ 0x18007E4F8 (-CreateAndCacheIconOverlay@@YAJPEAV-$CDSA@UFSIconOverlay@@@@PEAU_DCA@@_NHPEBU_GUID@@@Z.c)
 * Callees:
 *     ?_EnsureRuntimeBrokerPID@CallerIdentity@@YAXXZ @ 0x18052A290 (-_EnsureRuntimeBrokerPID@CallerIdentity@@YAXXZ.c)
 */

bool __fastcall IsExpectedCreateHandlerResult(CallerIdentity *a1)
{
  __int64 v1; // rdi
  int v2; // esi
  bool v3; // bl
  unsigned __int16 *v4; // rcx
  bool v5; // zf

  v1 = 0LL;
  v2 = (int)a1;
  v3 = 0;
  if ( (_DWORD)a1 == -2144926975 )
  {
    CallerIdentity::_EnsureRuntimeBrokerPID(a1);
    v3 = GetCurrentProcessId() == CallerIdentity::g_dwRuntimeBrokerProcessId;
  }
  v4 = word_1805D2FF8;
  do
  {
    v5 = v2 == *(_DWORD *)v4;
    v4 += 2;
    if ( v5 )
      v3 = 1;
    ++v1;
  }
  while ( v1 != (L"ControlPanelCategoryModuleInner" >= word_1805D2FF8 ? 6 : 0) );
  return v3;
}
