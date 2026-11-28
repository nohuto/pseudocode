/*
 * XREFs of WwanMemAlloc @ 0x18022F904
 * Callers:
 *     _parseDataRoamingProviderListNode @ 0x18020E8B0 (_parseDataRoamingProviderListNode.c)
 *     _parseUserLogonCredNode @ 0x18020FAB0 (_parseUserLogonCredNode.c)
 *     WwanProfileGenerateXml @ 0x18020FEA8 (WwanProfileGenerateXml.c)
 * Callees:
 *     ??_U@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18001D8BC (--_U@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     memset_0 @ 0x18001D977 (memset_0.c)
 *     WPP_SF_ @ 0x1801E4BEC (WPP_SF_.c)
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
      WPP_SF_(*(_QWORD *)(WPP_GLOBAL_Control + 16LL), 0xAu, &WPP_4d12334acaf732c0f40c17754f68659b_Traceguids);
    }
    SetLastError(8u);
  }
  return v3;
}
