/*
 * XREFs of WPP_SF_S @ 0x18020FBF0
 * Callers:
 *     ??0_Trace@@QEAA@PEBGPEAJ@Z @ 0x18021F638 (--0_Trace@@QEAA@PEBGPEAJ@Z.c)
 *     ??1_Trace@@QEAA@XZ @ 0x18021F6D0 (--1_Trace@@QEAA@XZ.c)
 *     ?HandleFirstTime@StartList@@AEAAJPEAGIAEAVCRegKey@ATL@@@Z @ 0x180222F14 (-HandleFirstTime@StartList@@AEAAJPEAGIAEAVCRegKey@ATL@@@Z.c)
 *     ?SaveSessionKey@StartList@@AEAAXXZ @ 0x180223B54 (-SaveSessionKey@StartList@@AEAAXXZ.c)
 *     ?SaveSettings@StartList@@AEAAJXZ @ 0x180223DA4 (-SaveSettings@StartList@@AEAAJXZ.c)
 *     ?_GetAttributeByName@COperator@@AEAAJPEAUIXMLDOMNamedNodeMap@@PEAGPEAPEAG@Z @ 0x18023237C (-_GetAttributeByName@COperator@@AEAAJPEAUIXMLDOMNamedNodeMap@@PEAGPEAPEAG@Z.c)
 *     ?_LoadAndGetContent@COperator@@AEAAJXZ @ 0x180233890 (-_LoadAndGetContent@COperator@@AEAAJXZ.c)
 *     ??0MbaeHardwareIdGeneratorBase@@IEAA@PEBG@Z @ 0x180237FD8 (--0MbaeHardwareIdGeneratorBase@@IEAA@PEBG@Z.c)
 *     ?GenerateInternal@DecadeDecompositionMbaeHardwareIdGenerator@@UEAAJPEAG0@Z @ 0x180238350 (-GenerateInternal@DecadeDecompositionMbaeHardwareIdGenerator@@UEAAJPEAG0@Z.c)
 *     ?GenerateInternal@SimpleMbaeHardwareIdGenerator@@UEAAJPEAG0@Z @ 0x180238B50 (-GenerateInternal@SimpleMbaeHardwareIdGenerator@@UEAAJPEAG0@Z.c)
 *     ?GetHashShortString@MbaeHashCalculator@@QEAAJPEAPEBG@Z @ 0x180239128 (-GetHashShortString@MbaeHashCalculator@@QEAAJPEAPEBG@Z.c)
 * Callees:
 *     <none>
 */

ULONG __fastcall WPP_SF_S(TRACEHANDLE a1, USHORT a2, const GUID *a3, const HSTRING__ *a4)
{
  __int64 v4; // rax
  __int64 v5; // rax

  if ( a4 )
  {
    v4 = -1LL;
    do
      ++v4;
    while ( *((_WORD *)a4 + v4) );
    v5 = v4 + 1;
  }
  else
  {
    v5 = 5LL;
  }
  if ( !a4 )
    a4 = &stru_1802F6B60;
  return TraceMessage(a1, 0x2Bu, a3, a2, a4, 2 * v5, 0LL);
}
