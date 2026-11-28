/*
 * XREFs of ?GetCapabilityDisplayInfoForCapabilitySid@CapabilityUtils@@YAJPEAXPEAPEAU_CAPABILITY_DISPLAY_INFO@1@@Z @ 0x180383E80
 * Callers:
 *     ?CreateOrderedCapabilityDisplayList@CapabilityUtils@@YAJPEBGPEAU_SID_AND_ATTRIBUTES@@KPEAV?$CCoSimpleArray@PEAUCapabilityDisplayData@CapabilityUtils@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@PEAUCapabilityDisplayData@CapabilityUtils@@@@@@@Z @ 0x18038387C (-CreateOrderedCapabilityDisplayList@CapabilityUtils@@YAJPEBGPEAU_SID_AND_ATTRIBUTES@@KPEAV-$CCoS.c)
 * Callees:
 *     ?ResultFromKnownLastError@@YAJXZ @ 0x18006491C (-ResultFromKnownLastError@@YAJXZ.c)
 */

__int64 __fastcall CapabilityUtils::GetCapabilityDisplayInfoForCapabilitySid(
        void *pSid,
        CapabilityUtils::_CAPABILITY_DISPLAY_INFO **ppCapabilityDisplayInfo)
{
  int Error; // ebx
  CapabilityUtils::_CAPABILITY_DISPLAY_INFO *v4; // rax
  wchar_t *pszSid; // [rsp+50h] [rbp+18h] BYREF

  pszSid = 0LL;
  if ( ConvertSidToStringSidW(pSid, &pszSid) )
  {
    Error = 0;
  }
  else
  {
    Error = ResultFromKnownLastError();
    if ( Error < 0 )
      return (unsigned int)Error;
  }
  v4 = (CapabilityUtils::_CAPABILITY_DISPLAY_INFO *)bsearch_s(
                                                      pszSid,
                                                      CapabilityUtils::rg_CapabilityDisplayInfo_Table,
                                                      0x16uLL,
                                                      0x10uLL,
                                                      (_CoreCrtSecureSearchSortCompareFunction)CapabilityUtils::_CompareCapabilityDisplayInfo,
                                                      0LL);
  if ( v4 )
    *ppCapabilityDisplayInfo = v4;
  else
    Error = -2147467259;
  LocalFree(pszSid);
  return (unsigned int)Error;
}
