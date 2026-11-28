/*
 * XREFs of WPP_SF_S @ 0x1801E3ECC
 * Callers:
 *     _anonymous_namespace_::WriteAccessibilityConfigStringListToRegistry @ 0x18008AA74 (_anonymous_namespace_--WriteAccessibilityConfigStringListToRegistry.c)
 *     ??0_Trace@@QEAA@PEBGPEAJ@Z @ 0x1801F4294 (--0_Trace@@QEAA@PEBGPEAJ@Z.c)
 *     ??1_Trace@@QEAA@XZ @ 0x1801F433C (--1_Trace@@QEAA@XZ.c)
 *     ?SaveSessionKey@StartList@@AEAAXXZ @ 0x1801F8328 (-SaveSessionKey@StartList@@AEAAXXZ.c)
 *     ?_GetAttributeByName@COperator@@AEAAJPEAUIXMLDOMNamedNodeMap@@PEAGPEAPEAG@Z @ 0x180203548 (-_GetAttributeByName@COperator@@AEAAJPEAUIXMLDOMNamedNodeMap@@PEAGPEAPEAG@Z.c)
 *     ?_LoadAndGetContent@COperator@@AEAAJXZ @ 0x180204AE8 (-_LoadAndGetContent@COperator@@AEAAJXZ.c)
 *     ??0MbaeHardwareIdGeneratorBase@@IEAA@PEBG@Z @ 0x180209518 (--0MbaeHardwareIdGeneratorBase@@IEAA@PEBG@Z.c)
 *     ?GenerateInternal@DecadeDecompositionMbaeHardwareIdGenerator@@UEAAJPEAG0@Z @ 0x1802098B4 (-GenerateInternal@DecadeDecompositionMbaeHardwareIdGenerator@@UEAAJPEAG0@Z.c)
 *     ?GenerateInternal@SimpleMbaeHardwareIdGenerator@@UEAAJPEAG0@Z @ 0x18020A108 (-GenerateInternal@SimpleMbaeHardwareIdGenerator@@UEAAJPEAG0@Z.c)
 *     ?GetHashShortString@MbaeHashCalculator@@QEAAJPEAPEBG@Z @ 0x18020A778 (-GetHashShortString@MbaeHashCalculator@@QEAAJPEAPEBG@Z.c)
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
    a4 = &stru_1802974B0;
  return TraceMessage(a1, 0x2Bu, a3, a2, a4, v5, 0LL);
}
