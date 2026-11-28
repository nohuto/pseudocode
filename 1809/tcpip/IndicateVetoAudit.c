/*
 * XREFs of IndicateVetoAudit @ 0x1C01578CC
 * Callers:
 *     ShimIndicateDiscard @ 0x1C0002B6C (ShimIndicateDiscard.c)
 *     WfpInTransportShimV6Discard @ 0x1C0002C7C (WfpInTransportShimV6Discard.c)
 *     WfpInTransportShimV4Discard @ 0x1C00060EC (WfpInTransportShimV4Discard.c)
 *     WfpAlepAuthorizeReceive @ 0x1C0008480 (WfpAlepAuthorizeReceive.c)
 *     ShimIndicateDiscardNoClassify @ 0x1C0154110 (ShimIndicateDiscardNoClassify.c)
 *     IndicateDropAuditNoDiscard @ 0x1C0157848 (IndicateDropAuditNoDiscard.c)
 * Callees:
 *     GetLocalPortField @ 0x1C009B3A8 (GetLocalPortField.c)
 *     GetLocalAddressField @ 0x1C00D7340 (GetLocalAddressField.c)
 *     ConvertFieldToUnicodeString @ 0x1C00D7F7C (ConvertFieldToUnicodeString.c)
 *     __security_check_cookie @ 0x1C00E2880 (__security_check_cookie.c)
 *     memset @ 0x1C00E5B80 (memset.c)
 *     ConvertFieldToAddr @ 0x1C0156CDC (ConvertFieldToAddr.c)
 *     ConvertFieldToValue @ 0x1C0156DF8 (ConvertFieldToValue.c)
 *     GetApplicationIdField @ 0x1C0156F44 (GetApplicationIdField.c)
 *     GetProtocolField @ 0x1C0156F74 (GetProtocolField.c)
 *     GetRemoteAddressField @ 0x1C0157024 (GetRemoteAddressField.c)
 *     GetRemotePortField @ 0x1C0157104 (GetRemotePortField.c)
 *     LayerHasAppId @ 0x1C0157A58 (LayerHasAppId.c)
 */

__int64 __fastcall IndicateVetoAudit(unsigned __int16 a1, __int64 a2, __int64 a3, __int64 a4)
{
  unsigned __int16 LocalAddressField; // bx
  __int16 v9; // cx
  unsigned __int16 RemoteAddressField; // di
  __int16 v11; // cx
  __int16 v12; // cx
  unsigned __int16 v13; // r9
  __int64 v14; // rdx
  unsigned __int16 v15; // r10
  __int64 v16; // rdx
  unsigned __int16 v17; // r11
  unsigned __int16 ApplicationIdField; // ax
  __int64 v19; // rax
  __int64 v21[2]; // [rsp+30h] [rbp-D0h] BYREF
  _QWORD v22[98]; // [rsp+40h] [rbp-C0h] BYREF

  memset(v22, 0, 0x308uLL);
  v21[0] = 0LL;
  LODWORD(v22[36]) = 5153;
  LocalAddressField = GetLocalAddressField(a1);
  RemoteAddressField = GetRemoteAddressField(v9);
  GetProtocolField(a1);
  GetLocalPortField(v11);
  GetRemotePortField(v12);
  ConvertFieldToValue(v13, a2, &v22[34]);
  ConvertFieldToValue(v15, v14, v21);
  ConvertFieldToValue(v17, v16, (__int64 *)((char *)v21 + 4));
  ConvertFieldToAddr(a1, LocalAddressField, a2, v21[0], (__int64)&v22[1]);
  ConvertFieldToAddr(a1, RemoteAddressField, a2, SWORD2(v21[0]), (__int64)&v22[17]);
  if ( (unsigned __int8)LayerHasAppId(a1) )
  {
    ApplicationIdField = GetApplicationIdField();
    ConvertFieldToUnicodeString(ApplicationIdField, a2, (_UNICODE_STRING *)&v22[37]);
  }
  if ( (*(_DWORD *)a3 & 0x20) != 0 )
    v22[44] = *(_QWORD *)(a3 + 64);
  v19 = *(_QWORD *)(a4 + 8) & 0xFFFFFFFFFFFFLL;
  LODWORD(v22[0]) = 2;
  v22[35] = v19;
  v22[33] = a1;
  LOWORD(v22[43]) = 16;
  return KfdAuditEvent(v22);
}
