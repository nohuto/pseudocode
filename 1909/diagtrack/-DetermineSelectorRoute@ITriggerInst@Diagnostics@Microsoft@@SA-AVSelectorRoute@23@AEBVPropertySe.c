/*
 * XREFs of ?DetermineSelectorRoute@ITriggerInst@Diagnostics@Microsoft@@SA?AVSelectorRoute@23@AEBVPropertySelector@23@@Z @ 0x1801AFF68
 * Callers:
 *     ?EstablishParseDynamicMembers@DualPropertyFilterDef@Diagnostics@Microsoft@@AEAAXXZ @ 0x180167814 (-EstablishParseDynamicMembers@DualPropertyFilterDef@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     ?ParsePropertySelector@DualPropertyFilterDef@Diagnostics@Microsoft@@AEAAJAEAVXMLFacade@23@AEAUScenarioParsingState@23@K@Z @ 0x18016A1E8 (-ParsePropertySelector@DualPropertyFilterDef@Diagnostics@Microsoft@@AEAAJAEAVXMLFacade@23@AEAUSc.c)
 *     ?EstablishParseDynamicMembers@SinglePropertyFilterDef@Diagnostics@Microsoft@@AEAAXXZ @ 0x180172A00 (-EstablishParseDynamicMembers@SinglePropertyFilterDef@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     ?ParsePropertySelector@SinglePropertyFilterDef@Diagnostics@Microsoft@@AEAAJAEAVXMLFacade@23@AEAUScenarioParsingState@23@@Z @ 0x180174090 (-ParsePropertySelector@SinglePropertyFilterDef@Diagnostics@Microsoft@@AEAAJAEAVXMLFacade@23@AEAU.c)
 *     ?ParseFromBinary@FilterTransition@Diagnostics@Microsoft@@UEAAXAEBVJsonBuilder@@VJsonConstIterator@@@Z @ 0x180182B20 (-ParseFromBinary@FilterTransition@Diagnostics@Microsoft@@UEAAXAEBVJsonBuilder@@VJsonConstIterato.c)
 *     ?ParseFromXml@FilterTransition@Diagnostics@Microsoft@@UEAAJAEAVXMLFacade@23@AEAV?$shared_ptr@VIFilterNode@Diagnostics@Microsoft@@@std@@@Z @ 0x180183B60 (-ParseFromXml@FilterTransition@Diagnostics@Microsoft@@UEAAJAEAVXMLFacade@23@AEAV-$shared_ptr@VIF.c)
 *     ?GetRoutablePropertyFromSelector@ITriggerInst@Diagnostics@Microsoft@@QEAA_NAEBVPropertySelector@23@AEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@Z @ 0x1801B082C (-GetRoutablePropertyFromSelector@ITriggerInst@Diagnostics@Microsoft@@QEAA_NAEBVPropertySelector@.c)
 * Callees:
 *     ??$_Traits_equal@U?$char_traits@_W@std@@@std@@YA_NQEB_W_K01@Z @ 0x18005F57C (--$_Traits_equal@U-$char_traits@_W@std@@@std@@YA_NQEB_W_K01@Z.c)
 */

__int16 *__fastcall Microsoft::Diagnostics::ITriggerInst::DetermineSelectorRoute(__int16 *a1, char **a2)
{
  char *v2; // rsi
  __int16 v4; // r12
  char *v5; // rdi
  __int64 v6; // rsi
  __int16 v7; // ax

  v2 = *a2;
  if ( (unsigned __int64)(a2[1] - *a2 - 40) >= 0x28 )
    goto LABEL_28;
  v4 = 8;
  v5 = *a2;
  if ( *((_QWORD *)v2 + 3) >= 8uLL )
    v5 = *(char **)v2;
  v6 = *((_QWORD *)v2 + 2);
  if ( !std::_Traits_equal<std::char_traits<wchar_t>>(v5, v6, (char *)L"_pid", 4LL) )
  {
    if ( std::_Traits_equal<std::char_traits<wchar_t>>(v5, v6, (char *)L"_tid", 4LL) )
    {
      v7 = 2;
      goto LABEL_6;
    }
    if ( std::_Traits_equal<std::char_traits<wchar_t>>(v5, v6, (char *)L"_aid", 4LL) )
    {
      v7 = 3;
      goto LABEL_6;
    }
    if ( std::_Traits_equal<std::char_traits<wchar_t>>(v5, v6, (char *)L"_opcode", 7LL) )
    {
      *a1 = 4;
      return a1;
    }
    if ( std::_Traits_equal<std::char_traits<wchar_t>>(v5, v6, (char *)L"_timestamp", 10LL) )
    {
      *a1 = 5;
      return a1;
    }
    if ( std::_Traits_equal<std::char_traits<wchar_t>>(v5, v6, (char *)L"_appid", 6LL) )
    {
      v7 = 6;
      goto LABEL_6;
    }
    if ( std::_Traits_equal<std::char_traits<wchar_t>>(v5, v6, (char *)L"_appver", 7LL) )
    {
      *a1 = 7;
      return a1;
    }
    if ( std::_Traits_equal<std::char_traits<wchar_t>>(v5, v6, (char *)L"_cpid", 5LL) )
      goto LABEL_20;
    if ( std::_Traits_equal<std::char_traits<wchar_t>>(v5, v6, (char *)L"_eventname", 10LL) )
    {
      v7 = 9;
      goto LABEL_6;
    }
    v4 = 12;
    if ( std::_Traits_equal<std::char_traits<wchar_t>>(v5, v6, (char *)L"_containerid", 12LL) )
    {
      *a1 = 10;
      return a1;
    }
    if ( std::_Traits_equal<std::char_traits<wchar_t>>(v5, v6, (char *)L"_sid", 4LL) )
    {
      v7 = 11;
      goto LABEL_6;
    }
    if ( std::_Traits_equal<std::char_traits<wchar_t>>(v5, v6, (char *)L"_bootid", 7LL) )
    {
LABEL_20:
      *a1 = v4;
      return a1;
    }
LABEL_28:
    *a1 = 0;
    return a1;
  }
  v7 = 1;
LABEL_6:
  *a1 = v7;
  return a1;
}
