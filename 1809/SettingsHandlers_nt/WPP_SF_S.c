/*
 * XREFs of WPP_SF_S @ 0x180211638
 * Callers:
 *     ??0_Trace@@QEAA@PEBGPEAJ@Z @ 0x1802220AC (--0_Trace@@QEAA@PEBGPEAJ@Z.c)
 *     ??1_Trace@@QEAA@XZ @ 0x180222168 (--1_Trace@@QEAA@XZ.c)
 *     ?HandleFirstTime@StartList@@AEAAJPEAGIAEAVCRegKey@ATL@@@Z @ 0x180225A24 (-HandleFirstTime@StartList@@AEAAJPEAGIAEAVCRegKey@ATL@@@Z.c)
 *     ?SaveSessionKey@StartList@@AEAAXXZ @ 0x180226690 (-SaveSessionKey@StartList@@AEAAXXZ.c)
 *     ?SaveSettings@StartList@@AEAAJXZ @ 0x1802268E4 (-SaveSettings@StartList@@AEAAJXZ.c)
 *     ?_GetAttributeByName@COperator@@AEAAJPEAUIXMLDOMNamedNodeMap@@PEAGPEAPEAG@Z @ 0x180231AC8 (-_GetAttributeByName@COperator@@AEAAJPEAUIXMLDOMNamedNodeMap@@PEAGPEAPEAG@Z.c)
 *     ?_LoadAndGetContent@COperator@@AEAAJXZ @ 0x180233068 (-_LoadAndGetContent@COperator@@AEAAJXZ.c)
 *     ??0MbaeHardwareIdGeneratorBase@@IEAA@PEBG@Z @ 0x180237AC8 (--0MbaeHardwareIdGeneratorBase@@IEAA@PEBG@Z.c)
 *     ?GenerateInternal@DecadeDecompositionMbaeHardwareIdGenerator@@UEAAJPEAG0@Z @ 0x180237E70 (-GenerateInternal@DecadeDecompositionMbaeHardwareIdGenerator@@UEAAJPEAG0@Z.c)
 *     ?GenerateInternal@SimpleMbaeHardwareIdGenerator@@UEAAJPEAG0@Z @ 0x1802386C8 (-GenerateInternal@SimpleMbaeHardwareIdGenerator@@UEAAJPEAG0@Z.c)
 *     ?GetHashShortString@MbaeHashCalculator@@QEAAJPEAPEBG@Z @ 0x180238D38 (-GetHashShortString@MbaeHashCalculator@@QEAAJPEAPEBG@Z.c)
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
    v5 = 2 * v4 + 2;
  }
  else
  {
    v5 = 10LL;
  }
  if ( !a4 )
    a4 = &stru_1802F5890;
  return TraceMessage(a1, 0x2Bu, a3, a2, a4, v5, 0LL);
}
