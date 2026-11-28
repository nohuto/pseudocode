/*
 * XREFs of PciPreScanAssignBusNumbersSubtree @ 0x1C00690C0
 * Callers:
 *     PciPreScanBus @ 0x1C004F6C8 (PciPreScanBus.c)
 * Callees:
 *     __security_check_cookie @ 0x1C0011640 (__security_check_cookie.c)
 *     _tlgKeywordOn @ 0x1C00188B0 (_tlgKeywordOn.c)
 *     _tlgWriteTransfer_EtwWriteTransfer @ 0x1C00188E4 (_tlgWriteTransfer_EtwWriteTransfer.c)
 *     PciPreScanTraverseSubtree @ 0x1C005631C (PciPreScanTraverseSubtree.c)
 */

unsigned __int8 __fastcall PciPreScanAssignBusNumbersSubtree(__int64 a1, int a2, unsigned __int8 a3, __int64 a4)
{
  unsigned __int8 result; // al
  __int64 v7; // rcx
  __int64 v8; // r8
  __int64 v9; // r9
  int v10; // [rsp+30h] [rbp-49h] BYREF
  int v11; // [rsp+34h] [rbp-45h] BYREF
  int v12; // [rsp+38h] [rbp-41h] BYREF
  int v13; // [rsp+3Ch] [rbp-3Dh] BYREF
  int v14; // [rsp+40h] [rbp-39h] BYREF
  int v15; // [rsp+44h] [rbp-35h] BYREF
  _EVENT_DATA_DESCRIPTOR v16; // [rsp+50h] [rbp-29h] BYREF
  int *v17; // [rsp+70h] [rbp-9h]
  int v18; // [rsp+78h] [rbp-1h]
  int v19; // [rsp+7Ch] [rbp+3h]
  int *v20; // [rsp+80h] [rbp+7h]
  int v21; // [rsp+88h] [rbp+Fh]
  int v22; // [rsp+8Ch] [rbp+13h]
  int *v23; // [rsp+90h] [rbp+17h]
  int v24; // [rsp+98h] [rbp+1Fh]
  int v25; // [rsp+9Ch] [rbp+23h]
  int *v26; // [rsp+A0h] [rbp+27h]
  int v27; // [rsp+A8h] [rbp+2Fh]
  int v28; // [rsp+ACh] [rbp+33h]
  int *v29; // [rsp+B0h] [rbp+37h]
  int v30; // [rsp+B8h] [rbp+3Fh]
  int v31; // [rsp+BCh] [rbp+43h]

  v10 = 0;
  *(_DWORD *)(a1 + 84) = a2;
  *(_DWORD *)(a1 + 80) = a3;
  result = (unsigned __int8)PciPreScanTraverseSubtree(
                              a1,
                              (__int64 (__fastcall *)(_UNKNOWN **, __int64, __int64))PciPreScanAssignBridgeBusNumbers,
                              (__int64)&v10,
                              a4,
                              0);
  if ( v10 && (unsigned int)dword_1C0034288 > 5 )
  {
    result = tlgKeywordOn();
    if ( result )
    {
      v19 = 0;
      v22 = 0;
      v25 = 0;
      v28 = 0;
      v31 = 0;
      v17 = &v11;
      v12 = *(unsigned __int8 *)(a1 + 63);
      v20 = &v12;
      v23 = &v13;
      v14 = *(unsigned __int8 *)(a1 + 97);
      v26 = &v14;
      v15 = *(unsigned __int8 *)(a1 + 99);
      v29 = &v15;
      v18 = 4;
      v21 = 4;
      v24 = 4;
      v27 = 4;
      v30 = 4;
      v11 = a2;
      v13 = v7;
      return tlgWriteTransfer_EtwWriteTransfer(v7, (unsigned __int8 *)dword_1C002D4A6, v8, v9, 7u, &v16);
    }
  }
  return result;
}
