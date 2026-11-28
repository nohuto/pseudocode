/*
 * XREFs of s_GetTargetTypeForOperationItem @ 0x1801937F4
 * Callers:
 *     ?PrepareTaggingInfoForApp@CAppTransitionTargetManager@@UEAAJPEAUIAppLayoutOperationItem@@PEAUITemporaryAppVisual@@PEAUIImmersiveApplicationManagerSafeForSyncCallouts@@@Z @ 0x180192720 (-PrepareTaggingInfoForApp@CAppTransitionTargetManager@@UEAAJPEAUIAppLayoutOperationItem@@PEAUITe.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall s_GetTargetTypeForOperationItem(AppTransitionType atType, IAppLayoutOperationItem *pOpItem, bool a3)
{
  unsigned int v4; // edi
  APP_LAYOUT_ANIMATION_TYPE v5; // eax
  int v6; // ebx
  int v7; // ebx

  v4 = -1;
  v5 = pOpItem->GetAnimationType(pOpItem);
  switch ( v5 )
  {
    case ALAT_EVICT_DESKTOP_STYLE_CLOSE:
      return 3;
    case ALAT_EVICT_DESKTOP_STYLE_MINIMIZE:
      return 4;
    case ALAT_INCOMING_DESKTOP_STYLE_RESTORE:
      return 5;
  }
  if ( atType == Launcher )
    return 1;
  v6 = atType - 1;
  if ( !v6 )
    return 2;
  v7 = v6 - 1;
  if ( !v7 )
    return 1;
  if ( v7 == 1 )
    return 2;
  return v4;
}
