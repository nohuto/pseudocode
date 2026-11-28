/*
 * XREFs of _CWcmListener::_AddNetworkInterfaceMapEntry_::_1_::catch$10 @ 0x1801FF6D9
 * Callers:
 *     <none>
 * Callees:
 *     ?ResultFromCaughtException@wil@@YAJXZ @ 0x1800B0BE0 (-ResultFromCaughtException@wil@@YAJXZ.c)
 *     WPP_SF_D @ 0x1801E4C18 (WPP_SF_D.c)
 */

// positive sp value has been detected, the output may be wrong!
void *__fastcall CWcmListener::_AddNetworkInterfaceMapEntry_::_1_::catch_10(wil *a1, __int64 a2)
{
  int v3; // eax

  v3 = wil::ResultFromCaughtException(a1);
  *(_DWORD *)(a2 + 48) = v3;
  if ( (_UNKNOWN *)WPP_GLOBAL_Control != &WPP_GLOBAL_Control && (*(_BYTE *)(WPP_GLOBAL_Control + 28LL) & 1) != 0 )
    WPP_SF_D(*(_QWORD *)(WPP_GLOBAL_Control + 16LL), 0x1Cu, &WPP_95456f6d014030f212baf7d12175a183_Traceguids, v3);
  return &loc_1801FF5F9;
}
