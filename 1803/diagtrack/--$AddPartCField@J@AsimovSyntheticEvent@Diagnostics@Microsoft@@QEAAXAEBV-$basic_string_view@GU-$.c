/*
 * XREFs of ??$AddPartCField@J@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEBV?$basic_string_view@GU?$char_traits@G@utl@@@utl@@AEBJ@Z @ 0x18003C5B8
 * Callers:
 *     _Microsoft::Diagnostics::SqliteEventStore::SqliteEventStore_::_1_::catch$15 @ 0x18003CFFE (_Microsoft--Diagnostics--SqliteEventStore--SqliteEventStore_--_1_--catch$15.c)
 *     ?InitializeHost@LifetimeManager@Diagnostics@Microsoft@@QEAAJXZ @ 0x180076380 (-InitializeHost@LifetimeManager@Diagnostics@Microsoft@@QEAAJXZ.c)
 *     ?DisplayToastNotificationOnAuthorizationChange@ToastNotification@Diagnostics@Microsoft@@SAJAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x1800C343C (-DisplayToastNotificationOnAuthorizationChange@ToastNotification@Diagnostics@Microsoft@@SAJAEBV-.c)
 * Callees:
 *     <none>
 */

_OWORD *__fastcall Microsoft::Diagnostics::AsimovSyntheticEvent::AddPartCField<long>(
        __int64 a1,
        __int128 *a2,
        __int64 a3)
{
  return Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<long>(a1, a1 + 672, a2, a3);
}
