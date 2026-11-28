/*
 * XREFs of ?ParseTriggerPropertyName@ITriggerFilterDef@Diagnostics@Microsoft@@SA?AVDataModelType@23@AEAVPropertySelector@23@@Z @ 0x18015BD1C
 * Callers:
 *     ?EstablishParseDynamicMembers@DualPropertyFilterDef@Diagnostics@Microsoft@@AEAAXXZ @ 0x18008BE9C (-EstablishParseDynamicMembers@DualPropertyFilterDef@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     ?EstablishParseDynamicMembers@SinglePropertyFilterDef@Diagnostics@Microsoft@@AEAAXXZ @ 0x18008C380 (-EstablishParseDynamicMembers@SinglePropertyFilterDef@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     ?ParseFromXml@DualPropertyFilterDef@Diagnostics@Microsoft@@UEAAJAEAVXMLFacade@23@AEAUScenarioParsingState@23@@Z @ 0x1800EB960 (-ParseFromXml@DualPropertyFilterDef@Diagnostics@Microsoft@@UEAAJAEAVXMLFacade@23@AEAUScenarioPar.c)
 * Callees:
 *     ??$_Traits_compare@U?$char_traits@_W@std@@@std@@YAHQEB_W_K01@Z @ 0x180023930 (--$_Traits_compare@U-$char_traits@_W@std@@@std@@YAHQEB_W_K01@Z.c)
 *     ?_Check_offset@?$_String_val@U?$_Simple_types@_W@std@@@std@@QEBAX_K@Z @ 0x1800239B4 (-_Check_offset@-$_String_val@U-$_Simple_types@_W@std@@@std@@QEBAX_K@Z.c)
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAXXZ @ 0x180079740 (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@AEAAXXZ.c)
 *     ?substr@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEBA?AV12@_K0@Z @ 0x18007D360 (-substr@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEBA-AV12@_K0@Z.c)
 *     ??4?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV01@$$QEAV01@@Z @ 0x18007DBD0 (--4-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAAEAV01@$$QEAV01@@Z.c)
 *     ?back@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEA_WXZ @ 0x180105A90 (-back@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAAEA_WXZ.c)
 *     __security_check_cookie @ 0x180163610 (__security_check_cookie.c)
 */

_BYTE *__fastcall Microsoft::Diagnostics::ITriggerFilterDef::ParseTriggerPropertyName(_BYTE *a1, __int64 *a2)
{
  _QWORD *v3; // rbx
  unsigned __int64 v5; // rdx
  char *v6; // rax
  _OWORD v8[2]; // [rsp+20h] [rbp-38h] BYREF

  *a1 = 0;
  v3 = (_QWORD *)*a2;
  v8[0] = *(_OWORD *)&off_1802D0C00;
  std::_String_val<std::_Simple_types<wchar_t>>::_Check_offset((__int64)v3, 0LL);
  v5 = 6LL;
  if ( v3[2] < 6uLL )
    v5 = v3[2];
  if ( v3[3] >= 8uLL )
    v3 = (_QWORD *)*v3;
  if ( !(unsigned int)std::_Traits_compare<std::char_traits<wchar_t>>(
                        (__int64)v3,
                        v5,
                        *(unsigned __int16 **)&v8[0],
                        *((unsigned __int64 *)&v8[0] + 1))
    && *(_WORD *)std::wstring::back((_QWORD *)*a2) == 41 )
  {
    *a1 = 1;
    v6 = std::wstring::substr((_QWORD *)*a2, (char *)v8, 6uLL, *(_QWORD *)(*a2 + 16) - 7LL);
    std::wstring::operator=(*a2, (__int64)v6);
    std::wstring::_Tidy_deallocate((__int64)v8);
  }
  return a1;
}
