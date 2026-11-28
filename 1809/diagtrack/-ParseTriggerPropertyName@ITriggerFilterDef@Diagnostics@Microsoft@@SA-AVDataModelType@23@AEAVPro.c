/*
 * XREFs of ?ParseTriggerPropertyName@ITriggerFilterDef@Diagnostics@Microsoft@@SA?AVDataModelType@23@AEAVPropertySelector@23@@Z @ 0x18016092C
 * Callers:
 *     ?EstablishParseDynamicMembers@DualPropertyFilterDef@Diagnostics@Microsoft@@AEAAXXZ @ 0x1801622B4 (-EstablishParseDynamicMembers@DualPropertyFilterDef@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     ?ParseFromXml@DualPropertyFilterDef@Diagnostics@Microsoft@@UEAAJAEAVXMLFacade@23@AEAUScenarioParsingState@23@@Z @ 0x180163990 (-ParseFromXml@DualPropertyFilterDef@Diagnostics@Microsoft@@UEAAJAEAVXMLFacade@23@AEAUScenarioPar.c)
 *     ?EstablishParseDynamicMembers@SinglePropertyFilterDef@Diagnostics@Microsoft@@AEAAXXZ @ 0x18016CA4C (-EstablishParseDynamicMembers@SinglePropertyFilterDef@Diagnostics@Microsoft@@AEAAXXZ.c)
 * Callees:
 *     __security_check_cookie @ 0x18000B530 (__security_check_cookie.c)
 *     ?substr@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEBA?AV12@_K0@Z @ 0x180012BD4 (-substr@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEBA-AV12@_K0@Z.c)
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAXXZ @ 0x18003DE0C (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAXXZ.c)
 *     ??4?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV01@$$QEAV01@@Z @ 0x180040D9C (--4-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAAEAV01@$$QEAV01@@Z.c)
 *     ?compare@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEBAH_K0V?$basic_string_view@_WU?$char_traits@_W@std@@@2@@Z @ 0x180149C78 (-compare@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEBAH_K0V-$basic_string.c)
 */

_BYTE *__fastcall Microsoft::Diagnostics::ITriggerFilterDef::ParseTriggerPropertyName(_BYTE *a1, __int64 *a2)
{
  _QWORD *v3; // rcx
  __int64 *v5; // rax
  __int64 v6; // rcx
  _QWORD *v7; // rax
  _OWORD v9[2]; // [rsp+20h] [rbp-38h] BYREF

  *a1 = 0;
  v3 = (_QWORD *)*a2;
  v9[0] = *(_OWORD *)&off_1802705B0;
  if ( !(unsigned int)std::wstring::compare(v3, (__int64)a2, 6uLL, (__int64)v9) )
  {
    v5 = (__int64 *)*a2;
    v6 = *a2;
    if ( *(_QWORD *)(*a2 + 24) >= 8uLL )
      v6 = *v5;
    if ( *(_WORD *)(v6 + 2 * v5[2] - 2) == 41 )
    {
      *a1 = 1;
      v7 = std::wstring::substr(*a2, v9, 6uLL);
      std::wstring::operator=((_OWORD *)*a2, (__int64)v7);
      std::wstring::_Tidy_deallocate((__int64)v9);
    }
  }
  return a1;
}
