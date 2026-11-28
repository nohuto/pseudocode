/*
 * XREFs of WPP_SF_S @ 0x1801D2974
 * Callers:
 *     ??0_Trace@@QEAA@PEBGPEAJ@Z @ 0x1801E33F0 (--0_Trace@@QEAA@PEBGPEAJ@Z.c)
 *     ??1_Trace@@QEAA@XZ @ 0x1801E3430 (--1_Trace@@QEAA@XZ.c)
 *     _anonymous_namespace_::WriteAccessibilityConfigStringListToRegistry @ 0x1801E769C (_anonymous_namespace_--WriteAccessibilityConfigStringListToRegistry.c)
 *     ?SaveSessionKey@StartList@@AEAAXXZ @ 0x1801E7A48 (-SaveSessionKey@StartList@@AEAAXXZ.c)
 *     ?_GetAttributeByName@COperator@@AEAAJPEAUIXMLDOMNamedNodeMap@@PEAGPEAPEAG@Z @ 0x1801F7680 (-_GetAttributeByName@COperator@@AEAAJPEAUIXMLDOMNamedNodeMap@@PEAGPEAPEAG@Z.c)
 *     ?_LoadAndGetContent@COperator@@AEAAJXZ @ 0x1801F7860 (-_LoadAndGetContent@COperator@@AEAAJXZ.c)
 *     ??0MbaeHardwareIdGeneratorBase@@IEAA@PEBG@Z @ 0x1801FBA04 (--0MbaeHardwareIdGeneratorBase@@IEAA@PEBG@Z.c)
 *     ?GenerateInternal@SimpleMbaeHardwareIdGenerator@@UEAAJPEAG0@Z @ 0x1801FBDB0 (-GenerateInternal@SimpleMbaeHardwareIdGenerator@@UEAAJPEAG0@Z.c)
 *     ?GenerateInternal@DecadeDecompositionMbaeHardwareIdGenerator@@UEAAJPEAG0@Z @ 0x1801FBF5C (-GenerateInternal@DecadeDecompositionMbaeHardwareIdGenerator@@UEAAJPEAG0@Z.c)
 *     ?GetHashShortString@MbaeHashCalculator@@QEAAJPEAPEBG@Z @ 0x1801FCDDC (-GetHashShortString@MbaeHashCalculator@@QEAAJPEAPEBG@Z.c)
 * Callees:
 *     <none>
 */

ULONG __fastcall WPP_SF_S(TRACEHANDLE LoggerHandle, USHORT a2, const GUID *a3, const WCHAR *a4)
{
  __int64 v5; // rax
  __int64 v6; // rcx
  const WCHAR *v7; // rax

  if ( a4 )
  {
    v5 = -1LL;
    do
      ++v5;
    while ( a4[v5] );
    v6 = 2 * v5 + 2;
  }
  else
  {
    v6 = 10LL;
  }
  v7 = L"NULL";
  if ( a4 )
    v7 = a4;
  return TraceMessage(LoggerHandle, 0x2Bu, a3, a2, v7, v6, 0LL);
}
