/*
 * XREFs of PciPreScanAssignBusNumbersSubtree @ 0x1C005E500
 * Callers:
 *     PciPreScanBus @ 0x1C00461C8 (PciPreScanBus.c)
 * Callees:
 *     __security_check_cookie @ 0x1C000B320 (__security_check_cookie.c)
 *     _TlgKeywordOn @ 0x1C001391C (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x1C0013950 (_TlgWrite.c)
 *     PciPreScanTraverseSubtree @ 0x1C0046430 (PciPreScanTraverseSubtree.c)
 */

void __fastcall PciPreScanAssignBusNumbersSubtree(__int64 a1, int a2, unsigned __int8 a3, __int64 a4)
{
  ULONGLONG v6; // rdx
  int v7; // ecx
  const GUID *v8; // r8
  const GUID *v9; // r9
  int v10; // eax
  unsigned int hProvider; // [rsp+30h] [rbp-49h] BYREF
  int hProvider_4; // [rsp+34h] [rbp-45h] BYREF
  int v13; // [rsp+38h] [rbp-41h] BYREF
  int v14; // [rsp+3Ch] [rbp-3Dh] BYREF
  int v15; // [rsp+40h] [rbp-39h] BYREF
  int v16; // [rsp+44h] [rbp-35h] BYREF
  EVENT_DATA_DESCRIPTOR pData; // [rsp+50h] [rbp-29h] BYREF
  int *p_hProvider_4; // [rsp+70h] [rbp-9h]
  int v19; // [rsp+78h] [rbp-1h]
  int v20; // [rsp+7Ch] [rbp+3h]
  int *v21; // [rsp+80h] [rbp+7h]
  int v22; // [rsp+88h] [rbp+Fh]
  int v23; // [rsp+8Ch] [rbp+13h]
  int *v24; // [rsp+90h] [rbp+17h]
  int v25; // [rsp+98h] [rbp+1Fh]
  int v26; // [rsp+9Ch] [rbp+23h]
  int *v27; // [rsp+A0h] [rbp+27h]
  int v28; // [rsp+A8h] [rbp+2Fh]
  int v29; // [rsp+ACh] [rbp+33h]
  int *v30; // [rsp+B0h] [rbp+37h]
  int v31; // [rsp+B8h] [rbp+3Fh]
  int v32; // [rsp+BCh] [rbp+43h]

  hProvider = 0;
  *(_DWORD *)(a1 + 84) = a2;
  *(_DWORD *)(a1 + 80) = a3;
  PciPreScanTraverseSubtree(
    (_QWORD *)a1,
    (void (__fastcall *)(_QWORD *, __int64, __int64))PciPreScanAssignBridgeBusNumbers,
    (__int64)&hProvider,
    a4,
    0);
  if ( hProvider && (unsigned int)dword_1C002C0C8 > 5 )
  {
    if ( TlgKeywordOn((TraceLoggingHProvider)hProvider, v6) )
    {
      v10 = *(unsigned __int8 *)(a1 + 63);
      v20 = 0;
      v23 = 0;
      v26 = 0;
      v29 = 0;
      v32 = 0;
      v13 = v10;
      v15 = *(unsigned __int8 *)(a1 + 97);
      v16 = *(unsigned __int8 *)(a1 + 99);
      p_hProvider_4 = &hProvider_4;
      v21 = &v13;
      v24 = &v14;
      v27 = &v15;
      v14 = v7;
      v30 = &v16;
      hProvider_4 = a2;
      v19 = 4;
      v22 = 4;
      v25 = 4;
      v28 = 4;
      v31 = 4;
      TlgWrite((TraceLoggingHProvider)4, &unk_1C0024DF2, v8, v9, 7u, &pData);
    }
  }
}
