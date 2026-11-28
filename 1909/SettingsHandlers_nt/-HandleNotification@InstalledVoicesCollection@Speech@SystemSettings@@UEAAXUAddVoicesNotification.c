/*
 * XREFs of ?HandleNotification@InstalledVoicesCollection@Speech@SystemSettings@@UEAAXUAddVoicesNotificationData@23@@Z @ 0x1800574C0
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@XZ @ 0x180013380 (--1-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@XZ.c)
 *     __security_check_cookie @ 0x180019660 (__security_check_cookie.c)
 *     ?RefreshSettingsCollection@InstalledVoicesCollection@Speech@SystemSettings@@AEAAJXZ @ 0x180057528 (-RefreshSettingsCollection@InstalledVoicesCollection@Speech@SystemSettings@@AEAAJXZ.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall SystemSettings::Speech::InstalledVoicesCollection::HandleNotification(__int64 a1, __int64 a2)
{
  if ( !*(_DWORD *)a2 )
    SystemSettings::Speech::InstalledVoicesCollection::RefreshSettingsCollection((SystemSettings::Speech::InstalledVoicesCollection *)(a1 - 224));
  std::wstring::~wstring((void **)(a2 + 8));
}
