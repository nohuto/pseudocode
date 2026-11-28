/*
 * XREFs of ?STRAPI_CreateN@@YAJPEBG_KPEAPEAG@Z @ 0x18008B7AC
 * Callers:
 *     ?AppendToSystemPath@?$CMiscHelpersT@VCEmptyType@@@@SAJPEBGPEAPEAG@Z @ 0x180089728 (-AppendToSystemPath@-$CMiscHelpersT@VCEmptyType@@@@SAJPEBGPEAPEAG@Z.c)
 *     ?Init@CUrlInfo@?$CWinHttpConnectionT@VCEmptyType@@@@QEAAJPEBG@Z @ 0x180212080 (-Init@CUrlInfo@-$CWinHttpConnectionT@VCEmptyType@@@@QEAAJPEBG@Z.c)
 *     ?TokenizeString@?$CMiscHelpersT@VCEmptyType@@@@SAJPEBGGPEAV?$CArray@VDH_SSTRING@@V1@VCAdaptorDefault@@VCPoliciesDefault@@@@H@Z @ 0x1802154A0 (-TokenizeString@-$CMiscHelpersT@VCEmptyType@@@@SAJPEBGGPEAV-$CArray@VDH_SSTRING@@V1@VCAdaptorDef.c)
 * Callees:
 *     ?CreateInternal@?$CImmutableStringsT@GVCImmutableStringsPolicyDefault@@@@KAJPEBGKPEAPEAG@Z @ 0x18008C128 (-CreateInternal@-$CImmutableStringsT@GVCImmutableStringsPolicyDefault@@@@KAJPEBGKPEAPEAG@Z.c)
 *     ?CheckToBreakOnFailure@?$CBreakOnFailureT@VCEmptyType@@@@SAXJ@Z @ 0x18008C2B0 (-CheckToBreakOnFailure@-$CBreakOnFailureT@VCEmptyType@@@@SAXJ@Z.c)
 *     ?LogHResultEvent@?$CChkMacroETWLoggerT@VCEmptyType@@@@SAXJ@Z @ 0x18008C324 (-LogHResultEvent@-$CChkMacroETWLoggerT@VCEmptyType@@@@SAXJ@Z.c)
 */

__int64 __fastcall STRAPI_CreateN(unsigned __int16 *Src, __int64 a2, unsigned __int16 **a3)
{
  __int64 v3; // rsi
  unsigned int v6; // ebx
  __int64 v7; // rcx
  int Internal; // eax

  v3 = (unsigned int)a2;
  if ( a2 == (unsigned int)a2 )
    CChkMacroETWLoggerT<CEmptyType>::LogHResultEvent(0LL);
  else
    CBreakOnFailureT<CEmptyType>::CheckToBreakOnFailure(2147942934LL);
  v6 = v3 != a2 ? 0x80070216 : 0;
  CChkMacroETWLoggerT<CEmptyType>::LogHResultEvent(v6);
  if ( a2 != v3 )
  {
    v7 = v6;
LABEL_8:
    CBreakOnFailureT<CEmptyType>::CheckToBreakOnFailure(v7);
    goto LABEL_9;
  }
  Internal = CImmutableStringsT<unsigned short,CImmutableStringsPolicyDefault>::CreateInternal(Src);
  v6 = Internal;
  if ( Internal < 0 )
  {
    v7 = (unsigned int)Internal;
    goto LABEL_8;
  }
LABEL_9:
  CChkMacroETWLoggerT<CEmptyType>::LogHResultEvent(v6);
  return v6;
}
