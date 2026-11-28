/*
 * XREFs of IndicateVetoAudit @ 0x1C012423C
 * Callers:
 *     ShimIndicateDiscard @ 0x1C00069F8 (ShimIndicateDiscard.c)
 *     WfpAlepAuthorizeReceive @ 0x1C004AC70 (WfpAlepAuthorizeReceive.c)
 *     WfpInTransportShimV4Discard @ 0x1C004C4EC (WfpInTransportShimV4Discard.c)
 *     ShimIndicateDiscardNoClassify @ 0x1C011E304 (ShimIndicateDiscardNoClassify.c)
 *     IndicateDropAuditNoDiscard @ 0x1C01241B8 (IndicateDropAuditNoDiscard.c)
 * Callees:
 *     GetLocalPortField @ 0x1C0078D90 (GetLocalPortField.c)
 *     GetRemotePortField @ 0x1C0079300 (GetRemotePortField.c)
 *     GetLocalAddressField @ 0x1C007940C (GetLocalAddressField.c)
 *     ConvertFieldToUnicodeString @ 0x1C0093B94 (ConvertFieldToUnicodeString.c)
 *     __security_check_cookie @ 0x1C0094880 (__security_check_cookie.c)
 *     memset @ 0x1C0095440 (memset.c)
 *     ConvertFieldToAddr @ 0x1C0123718 (ConvertFieldToAddr.c)
 *     ConvertFieldToValue @ 0x1C0123830 (ConvertFieldToValue.c)
 *     GetApplicationIdField @ 0x1C0123978 (GetApplicationIdField.c)
 *     GetProtocolField @ 0x1C01239F0 (GetProtocolField.c)
 *     GetRemoteAddressField @ 0x1C0123AC4 (GetRemoteAddressField.c)
 *     LayerHasAppId @ 0x1C01243EC (LayerHasAppId.c)
 */

__int64 __fastcall IndicateVetoAudit(unsigned __int16 a1, __int64 a2, __int64 a3, __int64 a4)
{
  unsigned __int16 LocalAddressField; // bx
  __int16 v9; // cx
  unsigned __int16 RemoteAddressField; // di
  __int16 v11; // cx
  __int16 v12; // cx
  unsigned __int16 v13; // r9
  unsigned __int16 v14; // r10
  unsigned __int16 v15; // r11
  unsigned __int16 ApplicationIdField; // ax
  __int64 v17; // rax
  int v19; // [rsp+30h] [rbp-D0h] BYREF
  _DWORD v20[3]; // [rsp+34h] [rbp-CCh] BYREF
  _QWORD v21[98]; // [rsp+40h] [rbp-C0h] BYREF

  memset(v21, 0, 0x308uLL);
  v19 = 0;
  v20[0] = 0;
  LODWORD(v21[36]) = 5153;
  LocalAddressField = GetLocalAddressField(a1);
  RemoteAddressField = GetRemoteAddressField(v9);
  GetProtocolField(a1);
  GetLocalPortField(v11);
  GetRemotePortField(v12);
  ConvertFieldToValue(v13, a2, &v21[34]);
  ConvertFieldToValue(v14, a2, &v19);
  ConvertFieldToValue(v15, a2, v20);
  ConvertFieldToAddr(a1, LocalAddressField, a2, v19, (__int64)&v21[1]);
  ConvertFieldToAddr(a1, RemoteAddressField, a2, v20[0], (__int64)&v21[17]);
  if ( (unsigned __int8)LayerHasAppId(a1) )
  {
    ApplicationIdField = GetApplicationIdField();
    ConvertFieldToUnicodeString(ApplicationIdField, a2, (_UNICODE_STRING *)&v21[37]);
  }
  if ( (*(_DWORD *)a3 & 0x20) != 0 )
    v21[44] = *(_QWORD *)(a3 + 64);
  v17 = *(_QWORD *)(a4 + 8) & 0xFFFFFFFFFFFFLL;
  LODWORD(v21[0]) = 2;
  v21[35] = v17;
  v21[33] = a1;
  LOWORD(v21[43]) = 16;
  return KfdAuditEvent(v21);
}
