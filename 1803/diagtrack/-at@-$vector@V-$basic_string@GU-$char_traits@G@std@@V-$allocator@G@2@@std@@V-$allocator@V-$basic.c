/*
 * XREFs of ?at@?$vector@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$allocator@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@std@@QEAAAEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@2@_K@Z @ 0x180176984
 * Callers:
 *     ?ParseUploadEndpointDefString@SettingsManager@Diagnostics@Microsoft@@AEAAJAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@0AEAUUploadEndpointDef@23@@Z @ 0x180098420 (-ParseUploadEndpointDefString@SettingsManager@Diagnostics@Microsoft@@AEAAJAEBV-$basic_string@GU-.c)
 *     ?IsSatisfied@PicFileInfoFilterDef@Diagnostics@Microsoft@@UEBA?AVResult@Filters@23@XZ @ 0x180121BD0 (-IsSatisfied@PicFileInfoFilterDef@Diagnostics@Microsoft@@UEBA-AVResult@Filters@23@XZ.c)
 *     ?MergeTriggerWithExistingAggregationKey@TriggerAggregator@Diagnostics@Microsoft@@AEAAXAEAVITriggerInst@23@0@Z @ 0x18017574C (-MergeTriggerWithExistingAggregationKey@TriggerAggregator@Diagnostics@Microsoft@@AEAAXAEAVITrigg.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall std::vector<std::wstring>::at(_QWORD *a1, unsigned __int64 a2)
{
  if ( (__int64)(a1[1] - *a1) >> 5 <= a2 )
  {
    std::_Xout_of_range("invalid vector<T> subscript");
    __debugbreak();
  }
  return *a1 + 32 * a2;
}
