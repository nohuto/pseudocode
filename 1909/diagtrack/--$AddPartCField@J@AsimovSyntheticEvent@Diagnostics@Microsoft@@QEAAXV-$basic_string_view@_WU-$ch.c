/*
 * XREFs of ??$AddPartCField@J@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEBJ@Z @ 0x180065248
 * Callers:
 *     ?DisplayToastNotificationOnAuthorizationChange@ToastNotification@Diagnostics@Microsoft@@SAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x1800E5D78 (-DisplayToastNotificationOnAuthorizationChange@ToastNotification@Diagnostics@Microsoft@@SAJV-$ba.c)
 * Callees:
 *     ??$AddField@J@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEBJ@Z @ 0x18004AFB4 (--$AddField@J@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V-$basic_s.c)
 */

_OWORD *__fastcall Microsoft::Diagnostics::AsimovSyntheticEvent::AddPartCField<long>(
        __int64 a1,
        __m128i *a2,
        __int64 a3)
{
  __m128i v4; // [rsp+20h] [rbp-18h] BYREF

  v4 = *a2;
  return Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<long>(a1, a1 + 984, &v4, a3);
}
