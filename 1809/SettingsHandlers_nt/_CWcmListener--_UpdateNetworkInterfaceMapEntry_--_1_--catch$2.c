/*
 * XREFs of _CWcmListener::_UpdateNetworkInterfaceMapEntry_::_1_::catch$2 @ 0x18022F04A
 * Callers:
 *     <none>
 * Callees:
 *     ?ResultFromCaughtException@wil@@YAJXZ @ 0x180096B30 (-ResultFromCaughtException@wil@@YAJXZ.c)
 *     WPP_SF_D @ 0x1802115F8 (WPP_SF_D.c)
 */

// positive sp value has been detected, the output may be wrong!
void *CWcmListener::_UpdateNetworkInterfaceMapEntry_::_1_::catch_2()
{
  int v0; // r9d

  if ( (_UNKNOWN *)WPP_GLOBAL_Control != &WPP_GLOBAL_Control && (*(_BYTE *)(WPP_GLOBAL_Control + 28LL) & 4) != 0 )
  {
    v0 = wil::ResultFromCaughtException((wil *)&WPP_GLOBAL_Control);
    WPP_SF_D(*(_QWORD *)(WPP_GLOBAL_Control + 16LL), 0x3Cu, &WPP_95456f6d014030f212baf7d12175a183_Traceguids, v0);
  }
  return &loc_18022ED4D;
}
