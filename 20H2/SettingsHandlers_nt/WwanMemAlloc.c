/*
 * XREFs of WwanMemAlloc @ 0x180237400
 * Callers:
 *     _parseUserLogonCredNode @ 0x1801FE430 (_parseUserLogonCredNode.c)
 *     _parseDataRoamingProviderListNode @ 0x1801FEA10 (_parseDataRoamingProviderListNode.c)
 *     WwanProfileGenerateXml @ 0x180201464 (WwanProfileGenerateXml.c)
 *     _parseSNSSAIs @ 0x180201740 (_parseSNSSAIs.c)
 *     _parseDNNSelections @ 0x1802018CC (_parseDNNSelections.c)
 *     ?_parseRouteSelectionDescriptors@@YAKPEAUIXMLDOMNode@@PEAUWWAN_PROFILE@@HK@Z @ 0x1802026B0 (-_parseRouteSelectionDescriptors@@YAKPEAUIXMLDOMNode@@PEAUWWAN_PROFILE@@HK@Z.c)
 * Callees:
 *     WPP_SF_ @ 0x1801D2904 (WPP_SF_.c)
 *     ??_U@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18023D308 (--_U@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     memset_0 @ 0x18023D59D (memset_0.c)
 */

void *__fastcall WwanMemAlloc(size_t Size)
{
  void *v2; // rax
  void *v3; // rbx

  v2 = operator new[](Size, (const struct std::nothrow_t *)&std::nothrow);
  v3 = v2;
  if ( v2 )
  {
    memset_0(v2, 0, Size);
  }
  else
  {
    if ( (_UNKNOWN *)WPP_GLOBAL_Control != &WPP_GLOBAL_Control
      && *(_BYTE *)(WPP_GLOBAL_Control + 25LL) >= 2u
      && (*(_DWORD *)(WPP_GLOBAL_Control + 28LL) & 0x400) != 0 )
    {
      WPP_SF_(*(_QWORD *)(WPP_GLOBAL_Control + 16LL), 0xAu, &WPP_d54486aa2d0f3f31e536b189775600e7_Traceguids);
    }
    SetLastError(8u);
  }
  return v3;
}
