/*
 * XREFs of ?GetRoutablePropertyFromSelector@ITriggerInst@Diagnostics@Microsoft@@QEAA_NAEBVPropertySelector@23@AEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@Z @ 0x1801B2418
 * Callers:
 *     ?ApplyTrigger@ScenarioInst@Diagnostics@Microsoft@@QEAA_NAEBV?$shared_ptr@VITriggerInst@Diagnostics@Microsoft@@@std@@@Z @ 0x180121F30 (-ApplyTrigger@ScenarioInst@Diagnostics@Microsoft@@QEAA_NAEBV-$shared_ptr@VITriggerInst@Diagnosti.c)
 *     ?GetTopLevelPropertyAsString@ITriggerInst@Diagnostics@Microsoft@@QEAA_NV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@5@@Z @ 0x1801B2D40 (-GetTopLevelPropertyAsString@ITriggerInst@Diagnostics@Microsoft@@QEAA_NV-$basic_string_view@_WU-.c)
 * Callees:
 *     __security_check_cookie @ 0x18000B530 (__security_check_cookie.c)
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAXXZ @ 0x18003DE0C (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAXXZ.c)
 *     ??4?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV01@$$QEAV01@@Z @ 0x180040D9C (--4-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAAEAV01@$$QEAV01@@Z.c)
 *     ?ConvertJsonValueToValueTypePair@ITriggerInst@Diagnostics@Microsoft@@SA?AUValueTypePair@@AEBVJsonValue@@@Z @ 0x1801B18C4 (-ConvertJsonValueToValueTypePair@ITriggerInst@Diagnostics@Microsoft@@SA-AUValueTypePair@@AEBVJso.c)
 *     ?DetermineSelectorRoute@ITriggerInst@Diagnostics@Microsoft@@SA?AVSelectorRoute@23@AEBVPropertySelector@23@@Z @ 0x1801B1B18 (-DetermineSelectorRoute@ITriggerInst@Diagnostics@Microsoft@@SA-AVSelectorRoute@23@AEBVPropertySe.c)
 *     ?GetPropertyFromSelector@ITriggerInst@Diagnostics@Microsoft@@QEBA?AVJsonConstIterator@@AEBVPropertySelector@23@@Z @ 0x1801B21F8 (-GetPropertyFromSelector@ITriggerInst@Diagnostics@Microsoft@@QEBA-AVJsonConstIterator@@AEBVPrope.c)
 *     ?GetRoutedProperty@ITriggerInst@Diagnostics@Microsoft@@QEBA_NVSelectorRoute@23@AEAUValueTypePair@@@Z @ 0x1801B2530 (-GetRoutedProperty@ITriggerInst@Diagnostics@Microsoft@@QEBA_NVSelectorRoute@23@AEAUValueTypePair.c)
 *     ?RenderArrayOrObjectAsString@ITriggerInst@Diagnostics@Microsoft@@CA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEBVJsonConstIterator@@@Z @ 0x1801B3130 (-RenderArrayOrObjectAsString@ITriggerInst@Diagnostics@Microsoft@@CA-AV-$basic_string@_WU-$char_t.c)
 */

// Hidden C++ exception states: #wind=1
char __fastcall Microsoft::Diagnostics::ITriggerInst::GetRoutablePropertyFromSelector(
        __int64 a1,
        __int64 *a2,
        _OWORD *a3)
{
  char v6; // bl
  __int64 v8; // rdx
  __int64 v9; // rax
  unsigned __int16 v10; // [rsp+20h] [rbp-50h] BYREF
  _QWORD *v11; // [rsp+28h] [rbp-48h] BYREF
  unsigned int v12; // [rsp+30h] [rbp-40h]
  __int64 v13; // [rsp+38h] [rbp-38h]
  _WORD Src[8]; // [rsp+40h] [rbp-30h] BYREF
  __m128i si128; // [rsp+50h] [rbp-20h]
  int v16; // [rsp+60h] [rbp-10h]

  v13 = -2LL;
  Microsoft::Diagnostics::ITriggerInst::DetermineSelectorRoute((__int16 *)&v10, (__int64)a2);
  v6 = 0;
  if ( v10 )
  {
    si128 = _mm_load_si128((const __m128i *)&_xmm);
    Src[0] = 0;
    v16 = 0;
    if ( (unsigned __int8)Microsoft::Diagnostics::ITriggerInst::GetRoutedProperty(a1, v10, Src) )
    {
      std::wstring::operator=(a3, (__int64)Src);
      v6 = 1;
    }
    std::wstring::_Tidy_deallocate((__int64)Src);
    return v6;
  }
  else
  {
    Microsoft::Diagnostics::ITriggerInst::GetPropertyFromSelector(a1, (__int64)&v11, a2);
    if ( v12 )
    {
      v8 = *v11 + 4LL * v12;
      if ( *(_BYTE *)(v8 + 7) > 0xFDu )
        v9 = Microsoft::Diagnostics::ITriggerInst::RenderArrayOrObjectAsString(Src);
      else
        v9 = Microsoft::Diagnostics::ITriggerInst::ConvertJsonValueToValueTypePair((__int64)Src, v8);
      std::wstring::operator=(a3, v9);
      std::wstring::_Tidy_deallocate((__int64)Src);
      return 1;
    }
    else
    {
      return 0;
    }
  }
}
