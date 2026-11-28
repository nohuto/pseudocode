/*
 * XREFs of _CWcmListener::_EnqueueWnfNotificationForWcmInterfaceChange_::_1_::catch$3 @ 0x18022DAD4
 * Callers:
 *     <none>
 * Callees:
 *     ?ResultFromCaughtException@wil@@YAJXZ @ 0x180090D68 (-ResultFromCaughtException@wil@@YAJXZ.c)
 *     WPP_SF_D @ 0x18020FBBC (WPP_SF_D.c)
 */

// positive sp value has been detected, the output may be wrong!
void *__fastcall CWcmListener::_EnqueueWnfNotificationForWcmInterfaceChange_::_1_::catch_3(wil *a1)
{
  int v1; // eax

  v1 = wil::ResultFromCaughtException(a1);
  if ( (_UNKNOWN *)WPP_GLOBAL_Control != &WPP_GLOBAL_Control && (*(_BYTE *)(WPP_GLOBAL_Control + 28LL) & 4) != 0 )
    WPP_SF_D(*(_QWORD *)(WPP_GLOBAL_Control + 16LL), 0x50u, &WPP_7fb2939d006b3d247fcedf25c215d122_Traceguids, v1);
  return &loc_18022DA53;
}
