/*
 * XREFs of ?empty@?$basic_string_view@_WU?$char_traits@_W@std@@@std@@QEBA_NXZ @ 0x180045DE4
 * Callers:
 *     ?GetDataByLatency@AsimovUploadWorkItem@Diagnostics@Microsoft@@AEBA_NVTriggerLatency@23@_NV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAUReadResult@23@AEAPEAVTenant@23@@Z @ 0x18006A534 (-GetDataByLatency@AsimovUploadWorkItem@Diagnostics@Microsoft@@AEBA_NVTriggerLatency@23@_NV-$basi.c)
 * Callees:
 *     <none>
 */

bool __fastcall std::wstring_view::empty(__int64 a1)
{
  return *(_QWORD *)(a1 + 8) == 0LL;
}
