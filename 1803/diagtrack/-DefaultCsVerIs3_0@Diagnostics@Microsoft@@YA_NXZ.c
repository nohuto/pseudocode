/*
 * XREFs of ?DefaultCsVerIs3_0@Diagnostics@Microsoft@@YA_NXZ @ 0x18000E038
 * Callers:
 *     ??0LifetimeManager@Diagnostics@Microsoft@@QEAA@XZ @ 0x180003020 (--0LifetimeManager@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?GetIsCs3_0@AsimovEndpointConfig@Diagnostics@Microsoft@@QEBA_NVUploadEndpointType@23@@Z @ 0x18005AED8 (-GetIsCs3_0@AsimovEndpointConfig@Diagnostics@Microsoft@@QEBA_NVUploadEndpointType@23@@Z.c)
 *     ?CommonSchemaVersionIs3_0@LifetimeManager@Diagnostics@Microsoft@@CA_NAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x1800736D0 (-CommonSchemaVersionIs3_0@LifetimeManager@Diagnostics@Microsoft@@CA_NAEBV-$basic_string@GU-$char.c)
 *     ?InitializeHost@LifetimeManager@Diagnostics@Microsoft@@QEAAJXZ @ 0x180076380 (-InitializeHost@LifetimeManager@Diagnostics@Microsoft@@QEAAJXZ.c)
 *     ?NotifyReceivers@SettingsManager@Diagnostics@Microsoft@@AEAAXXZ @ 0x180096280 (-NotifyReceivers@SettingsManager@Diagnostics@Microsoft@@AEAAXXZ.c)
 * Callees:
 *     <none>
 */

bool __fastcall Microsoft::Diagnostics::DefaultCsVerIs3_0(Microsoft::Diagnostics *this)
{
  return (unsigned int)XblaIsConsole(this) == 0;
}
