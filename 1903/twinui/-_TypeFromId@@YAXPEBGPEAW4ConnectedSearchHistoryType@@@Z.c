/*
 * XREFs of ?_TypeFromId@@YAXPEBGPEAW4ConnectedSearchHistoryType@@@Z @ 0x18042E14C
 * Callers:
 *     ?GetItemHistoryIdentity@@YAJPEBGPEAUIShellItem@@W4GETPROPERTYSTOREFLAGS@@PEAPEAGPEAW4ConnectedSearchHistoryType@@@Z @ 0x18042B858 (-GetItemHistoryIdentity@@YAJPEBGPEAUIShellItem@@W4GETPROPERTYSTOREFLAGS@@PEAPEAGPEAW4ConnectedSe.c)
 * Callees:
 *     __security_check_cookie @ 0x1800AE180 (__security_check_cookie.c)
 */

void __fastcall _TypeFromId(const wchar_t *pszId, ConnectedSearchHistoryType *pType)
{
  const wchar_t **p_pszPrefix; // rdi
  unsigned int v5; // ebx
  const wchar_t *v6; // rdx
  size_t v7; // r8
  _TypeFromId::__l2::<unnamed_type_c_rgPrefixMap> c_rgPrefixMap[5]; // [rsp+20h] [rbp-60h] BYREF

  c_rgPrefixMap[0].type = F3_1Pt44_512;
  c_rgPrefixMap[0].pszPrefix = L"appid_";
  p_pszPrefix = &c_rgPrefixMap[0].pszPrefix;
  c_rgPrefixMap[1].type = F5_1Pt2_512;
  c_rgPrefixMap[1].pszPrefix = L"txt_";
  c_rgPrefixMap[2].type = F3_2Pt88_512;
  c_rgPrefixMap[2].pszPrefix = L"set_";
  c_rgPrefixMap[3].type = F3_20Pt8_512;
  c_rgPrefixMap[3].pszPrefix = L"site_";
  c_rgPrefixMap[4].type = F5_320_1024;
  c_rgPrefixMap[4].pszPrefix = L"act_";
  v5 = 0;
  *pType = Unknown;
  while ( 1 )
  {
    v6 = *p_pszPrefix;
    v7 = -1LL;
    do
      ++v7;
    while ( v6[v7] );
    if ( !_wcsnicmp(pszId, v6, v7) )
      break;
    ++v5;
    p_pszPrefix += 2;
    if ( v5 >= 5 )
      return;
  }
  *pType = c_rgPrefixMap[v5].type;
}
