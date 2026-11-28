/*
 * XREFs of ?DefaultShouldUploadToOneCollector@Diagnostics@Microsoft@@YA_NXZ @ 0x1800164E8
 * Callers:
 *     ?CommonSchemaVersionIs3OrGreater@LifetimeManager@Diagnostics@Microsoft@@CA_NV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x180015C88 (-CommonSchemaVersionIs3OrGreater@LifetimeManager@Diagnostics@Microsoft@@CA_NV-$basic_string_view.c)
 *     ?GetDefaultCommonSchemaVersionString@LifetimeManager@Diagnostics@Microsoft@@QEAA?AV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@XZ @ 0x180016654 (-GetDefaultCommonSchemaVersionString@LifetimeManager@Diagnostics@Microsoft@@QEAA-AV-$basic_strin.c)
 *     ?IsOneCollector@AsimovEndpointConfig@Diagnostics@Microsoft@@UEBA_NVUploadEndpointType@23@@Z @ 0x180016950 (-IsOneCollector@AsimovEndpointConfig@Diagnostics@Microsoft@@UEBA_NVUploadEndpointType@23@@Z.c)
 * Callees:
 *     <none>
 */

char __fastcall Microsoft::Diagnostics::DefaultShouldUploadToOneCollector(Microsoft::Diagnostics *this)
{
  if ( (unsigned int)XblaIsConsole(this) )
    return InitOnceExecuteOnce(
             &`Microsoft::Diagnostics::DefaultShouldUploadToOneCollector'::`5'::initOnceXboxUseCS3_0Events,
             Microsoft::Diagnostics::InitOnceXboxUseCS3_0Events,
             &`Microsoft::Diagnostics::DefaultShouldUploadToOneCollector'::`5'::xboxUseCS3_0Events,
             0LL)
         ? `Microsoft::Diagnostics::DefaultShouldUploadToOneCollector'::`5'::xboxUseCS3_0Events
         : 0;
  else
    return 1;
}
