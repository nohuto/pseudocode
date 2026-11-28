/*
 * XREFs of PciPreScanAssignBusNumbersSubtree @ 0x1C00603EC
 * Callers:
 *     PciPreScanBus @ 0x1C0049D90 (PciPreScanBus.c)
 * Callees:
 *     __security_check_cookie @ 0x1C000D660 (__security_check_cookie.c)
 *     _TlgKeywordOn @ 0x1C0013ED0 (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x1C0013F04 (_TlgWrite.c)
 *     PciPreScanTraverseSubtree @ 0x1C004F7DC (PciPreScanTraverseSubtree.c)
 */

BOOLEAN __fastcall PciPreScanAssignBusNumbersSubtree(__int64 a1, int a2, unsigned __int8 a3, __int64 a4)
{
  BOOLEAN result; // al
  ULONGLONG v7; // rdx
  int v8; // ecx
  const GUID *v9; // r8
  const GUID *v10; // r9
  int v11; // eax
  unsigned int hProvider; // [rsp+30h] [rbp-49h] BYREF
  int hProvider_4; // [rsp+34h] [rbp-45h] BYREF
  int v14; // [rsp+38h] [rbp-41h] BYREF
  int v15; // [rsp+3Ch] [rbp-3Dh] BYREF
  int v16; // [rsp+40h] [rbp-39h] BYREF
  int v17; // [rsp+44h] [rbp-35h] BYREF
  EVENT_DATA_DESCRIPTOR pData; // [rsp+50h] [rbp-29h] BYREF
  int *p_hProvider_4; // [rsp+70h] [rbp-9h]
  int v20; // [rsp+78h] [rbp-1h]
  int v21; // [rsp+7Ch] [rbp+3h]
  int *v22; // [rsp+80h] [rbp+7h]
  int v23; // [rsp+88h] [rbp+Fh]
  int v24; // [rsp+8Ch] [rbp+13h]
  int *v25; // [rsp+90h] [rbp+17h]
  int v26; // [rsp+98h] [rbp+1Fh]
  int v27; // [rsp+9Ch] [rbp+23h]
  int *v28; // [rsp+A0h] [rbp+27h]
  int v29; // [rsp+A8h] [rbp+2Fh]
  int v30; // [rsp+ACh] [rbp+33h]
  int *v31; // [rsp+B0h] [rbp+37h]
  int v32; // [rsp+B8h] [rbp+3Fh]
  int v33; // [rsp+BCh] [rbp+43h]

  hProvider = 0;
  *(_DWORD *)(a1 + 84) = a2;
  *(_DWORD *)(a1 + 80) = a3;
  result = (unsigned __int8)PciPreScanTraverseSubtree(
                              a1,
                              (__int64 (__fastcall *)(_UNKNOWN **, __int64, __int64))PciPreScanAssignBridgeBusNumbers,
                              (__int64)&hProvider,
                              a4,
                              0);
  if ( hProvider && (unsigned int)dword_1C002D0D8 > 5 )
  {
    result = TlgKeywordOn((TraceLoggingHProvider)hProvider, v7);
    if ( result )
    {
      v11 = *(unsigned __int8 *)(a1 + 63);
      v21 = 0;
      v24 = 0;
      v27 = 0;
      v30 = 0;
      v33 = 0;
      v14 = v11;
      v16 = *(unsigned __int8 *)(a1 + 97);
      v17 = *(unsigned __int8 *)(a1 + 99);
      p_hProvider_4 = &hProvider_4;
      v22 = &v14;
      v25 = &v15;
      v28 = &v16;
      v15 = v8;
      v31 = &v17;
      hProvider_4 = a2;
      v20 = 4;
      v23 = 4;
      v26 = 4;
      v29 = 4;
      v32 = 4;
      return TlgWrite((TraceLoggingHProvider)4, &unk_1C002627E, v9, v10, 7u, &pData);
    }
  }
  return result;
}
