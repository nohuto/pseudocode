/*
 * XREFs of ?HandleNotification@InstalledVoicesCollection@Speech@SystemSettings@@UEAAXUAddVoicesNotificationData@23@@Z @ 0x1800CCFB0
 * Callers:
 *     <none>
 * Callees:
 *     ?RefreshSettingsCollection@InstalledVoicesCollection@Speech@SystemSettings@@AEAAJXZ @ 0x1800CD09C (-RefreshSettingsCollection@InstalledVoicesCollection@Speech@SystemSettings@@AEAAJXZ.c)
 *     __security_check_cookie @ 0x180236BA0 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall SystemSettings::Speech::InstalledVoicesCollection::HandleNotification(__int64 a1, __int64 a2)
{
  if ( !*(_DWORD *)a2 )
    SystemSettings::Speech::InstalledVoicesCollection::RefreshSettingsCollection((SystemSettings::Speech::InstalledVoicesCollection *)(a1 - 224));
  if ( *(_QWORD *)(a2 + 32) >= 8uLL )
    operator delete(*(void **)(a2 + 8));
  *(_QWORD *)(a2 + 32) = 7LL;
  *(_QWORD *)(a2 + 24) = 0LL;
  *(_WORD *)(a2 + 8) = 0;
}
