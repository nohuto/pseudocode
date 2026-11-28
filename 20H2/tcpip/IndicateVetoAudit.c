/*
 * XREFs of IndicateVetoAudit @ 0x1C012BC24
 * Callers:
 *     WfpAlepReauthorizeInboundConnection @ 0x1C0020EA0 (WfpAlepReauthorizeInboundConnection.c)
 *     WfpAlepAuthorizeReceive @ 0x1C00268A0 (WfpAlepAuthorizeReceive.c)
 *     WfpInTransportShimV4Discard @ 0x1C00295EC (WfpInTransportShimV4Discard.c)
 *     ShimIndicateDiscard @ 0x1C002C6A4 (ShimIndicateDiscard.c)
 *     ShimIndicateDiscardNoClassify @ 0x1C00881E8 (ShimIndicateDiscardNoClassify.c)
 *     IndicateDropAuditNoDiscard @ 0x1C012BBA0 (IndicateDropAuditNoDiscard.c)
 * Callees:
 *     ConvertFieldToUnicodeString @ 0x1C0001090 (ConvertFieldToUnicodeString.c)
 *     GetProtocolField @ 0x1C00712A8 (GetProtocolField.c)
 *     GetLocalPortField @ 0x1C007460C (GetLocalPortField.c)
 *     GetLocalAddressField @ 0x1C00961A0 (GetLocalAddressField.c)
 *     __security_check_cookie @ 0x1C00A4E90 (__security_check_cookie.c)
 *     memset @ 0x1C00A86C0 (memset.c)
 *     ConvertFieldToAddr @ 0x1C012AF6C (ConvertFieldToAddr.c)
 *     ConvertFieldToValue @ 0x1C012B0B8 (ConvertFieldToValue.c)
 *     GetApplicationIdField @ 0x1C012B22C (GetApplicationIdField.c)
 *     GetRemoteAddressField @ 0x1C012B310 (GetRemoteAddressField.c)
 *     GetRemotePortField @ 0x1C012B3F8 (GetRemotePortField.c)
 *     LayerHasFqbn @ 0x1C012BDAC (LayerHasFqbn.c)
 */

__int64 __fastcall IndicateVetoAudit(unsigned __int16 a1, __int64 a2, __int64 a3, __int64 a4)
{
  __int64 v5; // rsi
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
  _QWORD v22[102]; // [rsp+40h] [rbp-C0h] BYREF

  v5 = a1;
  memset(v22, 0, sizeof(v22));
  v21[0] = 0LL;
  LODWORD(v22[36]) = 5153;
  LocalAddressField = GetLocalAddressField(v5);
  RemoteAddressField = GetRemoteAddressField(v9);
  GetProtocolField(v5);
  GetLocalPortField(v11);
  GetRemotePortField(v12);
  ConvertFieldToValue(v13, a2, &v22[34]);
  ConvertFieldToValue(v15, v14, v21);
  ConvertFieldToValue(v17, v16, (__int64 *)((char *)v21 + 4));
  ConvertFieldToAddr(v5, LocalAddressField, a2, v21[0], (__int64)&v22[1]);
  ConvertFieldToAddr(v5, RemoteAddressField, a2, SWORD2(v21[0]), (__int64)&v22[17]);
  if ( (unsigned __int8)LayerHasFqbn((unsigned __int16)v5) )
  {
    ApplicationIdField = GetApplicationIdField();
    ConvertFieldToUnicodeString(ApplicationIdField, a2, (_UNICODE_STRING *)&v22[37]);
  }
  if ( (*(_DWORD *)a3 & 0x20) != 0 )
    v22[44] = *(_QWORD *)(a3 + 64);
  v19 = *(_QWORD *)(a4 + 8) & 0xFFFFFFFFFFFFLL;
  v22[33] = v5;
  v22[35] = v19;
  LODWORD(v22[0]) = 2;
  LOWORD(v22[43]) = 16;
  return KfdAuditEvent(v22);
}
