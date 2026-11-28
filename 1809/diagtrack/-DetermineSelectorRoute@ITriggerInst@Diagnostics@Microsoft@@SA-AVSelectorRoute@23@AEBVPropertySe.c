/*
 * XREFs of ?DetermineSelectorRoute@ITriggerInst@Diagnostics@Microsoft@@SA?AVSelectorRoute@23@AEBVPropertySelector@23@@Z @ 0x1801B1B18
 * Callers:
 *     ?EstablishParseDynamicMembers@DualPropertyFilterDef@Diagnostics@Microsoft@@AEAAXXZ @ 0x1801622B4 (-EstablishParseDynamicMembers@DualPropertyFilterDef@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     ?ParsePropertySelector@DualPropertyFilterDef@Diagnostics@Microsoft@@AEAAJAEAVXMLFacade@23@K@Z @ 0x180164A28 (-ParsePropertySelector@DualPropertyFilterDef@Diagnostics@Microsoft@@AEAAJAEAVXMLFacade@23@K@Z.c)
 *     ?EstablishParseDynamicMembers@SinglePropertyFilterDef@Diagnostics@Microsoft@@AEAAXXZ @ 0x18016CA4C (-EstablishParseDynamicMembers@SinglePropertyFilterDef@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     ?ParsePropertySelector@SinglePropertyFilterDef@Diagnostics@Microsoft@@AEAAJAEAVXMLFacade@23@@Z @ 0x18016DFA0 (-ParsePropertySelector@SinglePropertyFilterDef@Diagnostics@Microsoft@@AEAAJAEAVXMLFacade@23@@Z.c)
 *     ?ParseFromBinary@FilterTransition@Diagnostics@Microsoft@@UEAAXAEBVJsonBuilder@@VJsonConstIterator@@@Z @ 0x18017C810 (-ParseFromBinary@FilterTransition@Diagnostics@Microsoft@@UEAAXAEBVJsonBuilder@@VJsonConstIterato.c)
 *     ?ParseFromXml@FilterTransition@Diagnostics@Microsoft@@UEAAJAEAVXMLFacade@23@AEAV?$shared_ptr@VIFilterNode@Diagnostics@Microsoft@@@std@@@Z @ 0x18017D8F0 (-ParseFromXml@FilterTransition@Diagnostics@Microsoft@@UEAAJAEAVXMLFacade@23@AEAV-$shared_ptr@VIF.c)
 *     ?GetRoutablePropertyFromSelector@ITriggerInst@Diagnostics@Microsoft@@QEAA_NAEBVPropertySelector@23@AEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@Z @ 0x1801B2418 (-GetRoutablePropertyFromSelector@ITriggerInst@Diagnostics@Microsoft@@QEAA_NAEBVPropertySelector@.c)
 * Callees:
 *     ??$_Traits_equal@U?$char_traits@_W@std@@@std@@YA_NQEB_W_K01@Z @ 0x180064754 (--$_Traits_equal@U-$char_traits@_W@std@@@std@@YA_NQEB_W_K01@Z.c)
 */

__int16 *__fastcall Microsoft::Diagnostics::ITriggerInst::DetermineSelectorRoute(__int16 *a1, __int64 a2)
{
  __int64 *v2; // rdi
  __int16 *v3; // r11
  __int64 v4; // rbx
  __int64 v5; // rdi
  __int16 v6; // ax

  v2 = *(__int64 **)a2;
  v3 = a1;
  if ( (unsigned __int64)(*(_QWORD *)(a2 + 8) - *(_QWORD *)a2 - 40LL) >= 0x28 )
    goto LABEL_27;
  v4 = *(_QWORD *)a2;
  if ( (unsigned __int64)v2[3] >= 8 )
    v4 = *v2;
  v5 = v2[2];
  if ( !std::_Traits_equal<std::char_traits<wchar_t>>(v4, v5, L"_pid", 4LL) )
  {
    if ( std::_Traits_equal<std::char_traits<wchar_t>>(v4, v5, L"_tid", 4LL) )
    {
      v6 = 2;
      goto LABEL_6;
    }
    if ( std::_Traits_equal<std::char_traits<wchar_t>>(v4, v5, L"_aid", 4LL) )
    {
      v6 = 3;
      goto LABEL_6;
    }
    if ( std::_Traits_equal<std::char_traits<wchar_t>>(v4, v5, L"_opcode", 7LL) )
    {
      *v3 = 4;
      return v3;
    }
    if ( std::_Traits_equal<std::char_traits<wchar_t>>(v4, v5, L"_timestamp", 10LL) )
    {
      *v3 = 5;
      return v3;
    }
    if ( std::_Traits_equal<std::char_traits<wchar_t>>(v4, v5, L"_appid", 6LL) )
    {
      *v3 = 6;
      return v3;
    }
    if ( std::_Traits_equal<std::char_traits<wchar_t>>(v4, v5, L"_appver", 7LL) )
    {
      *v3 = 7;
      return v3;
    }
    if ( std::_Traits_equal<std::char_traits<wchar_t>>(v4, v5, L"_cpid", 5LL) )
    {
      *v3 = 8;
      return v3;
    }
    if ( std::_Traits_equal<std::char_traits<wchar_t>>(v4, v5, L"_eventname", 10LL) )
    {
      v6 = 9;
      goto LABEL_6;
    }
    if ( std::_Traits_equal<std::char_traits<wchar_t>>(v4, v5, L"_containerid", 12LL) )
    {
      *v3 = 10;
      return v3;
    }
    if ( std::_Traits_equal<std::char_traits<wchar_t>>(v4, v5, L"_sid", 4LL) )
    {
      v6 = 11;
      goto LABEL_6;
    }
LABEL_27:
    *v3 = 0;
    return v3;
  }
  v6 = 1;
LABEL_6:
  *v3 = v6;
  return v3;
}
