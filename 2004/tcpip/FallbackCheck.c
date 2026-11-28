/*
 * XREFs of FallbackCheck @ 0x1C017C62C
 * Callers:
 *     IpNlpFeatureFallbackCheck @ 0x1C0169730 (IpNlpFeatureFallbackCheck.c)
 * Callees:
 *     _tlgKeywordOn @ 0x1C0045E2C (_tlgKeywordOn.c)
 *     __security_check_cookie @ 0x1C009DD80 (__security_check_cookie.c)
 *     _tlgWriteTransfer_EtwWriteTransfer @ 0x1C00FCD84 (_tlgWriteTransfer_EtwWriteTransfer.c)
 *     McTemplateK0pqqqqqq_EtwWriteTransfer @ 0x1C00FDC68 (McTemplateK0pqqqqqq_EtwWriteTransfer.c)
 */

char __fastcall FallbackCheck(__int64 a1)
{
  char v2; // di
  int v3; // r9d
  int v4; // r9d
  __int64 v5; // r10
  char v6; // r8
  int v8; // [rsp+50h] [rbp-19h] BYREF
  GUID v9; // [rsp+58h] [rbp-11h] BYREF
  _BYTE v10[32]; // [rsp+70h] [rbp+7h] BYREF
  __int64 v11; // [rsp+90h] [rbp+27h]
  int v12; // [rsp+98h] [rbp+2Fh]
  int v13; // [rsp+9Ch] [rbp+33h]
  int *v14; // [rsp+A0h] [rbp+37h]
  int v15; // [rsp+A8h] [rbp+3Fh]
  int v16; // [rsp+ACh] [rbp+43h]

  if ( *(_DWORD *)(a1 + 12) )
    goto LABEL_8;
  if ( (*(_BYTE *)(a1 + 16) & 1) != 0 )
  {
    v2 = 1;
    goto LABEL_9;
  }
  if ( *(_DWORD *)(a1 + 8) )
  {
LABEL_8:
    v2 = 0;
    goto LABEL_9;
  }
  v3 = *(_DWORD *)(a1 + 4) + 1;
  *(_DWORD *)(a1 + 8) = 1;
  *(_DWORD *)(a1 + 4) = v3;
  v2 = 1;
  if ( (unsigned int)dword_1C01FECD0 > 5 && tlgKeywordOn((__int64)&dword_1C01FECD0, 0x400000000000LL) )
  {
    v13 = 0;
    v16 = 0;
    v14 = &v8;
    v8 = v4;
    v15 = 4;
    v11 = v5;
    v12 = 16;
    tlgWriteTransfer_EtwWriteTransfer(
      (__int64)&dword_1C01FECD0,
      (unsigned __int8 *)dword_1C01CF795,
      0LL,
      0LL,
      4u,
      (PEVENT_DATA_DESCRIPTOR)v10);
  }
LABEL_9:
  if ( dword_1C01FECA4 == 1 && (byte_1C0206D4B & 1) != 0 )
  {
    *(_QWORD *)v9.Data4 = 0LL;
    v6 = *(_BYTE *)(a1 + 16);
    *(_QWORD *)&v9.Data1 = a1;
    McTemplateK0pqqqqqq_EtwWriteTransfer(
      MICROSOFT_TCPIP_PROVIDER_Context,
      &FEATURE_FALLBACK_CHECK,
      &v9,
      a1,
      *(_DWORD *)a1,
      *(_DWORD *)(a1 + 12) != 0,
      v6 & 1,
      *(_DWORD *)(a1 + 8),
      0,
      v2 == 0 ? 0xC0000001 : 0);
  }
  return v2;
}
