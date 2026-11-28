/*
 * XREFs of IndicateVetoAudit @ 0x1C0158D08
 * Callers:
 *     WfpAlepAuthorizeReceive @ 0x1C000A2BC (WfpAlepAuthorizeReceive.c)
 *     ShimIndicateDiscardNoClassify @ 0x1C0011BEC (ShimIndicateDiscardNoClassify.c)
 *     ShimIndicateDiscard @ 0x1C0012030 (ShimIndicateDiscard.c)
 *     WfpInTransportShimV4Discard @ 0x1C0014A7C (WfpInTransportShimV4Discard.c)
 *     IndicateDropAuditNoDiscard @ 0x1C0158C84 (IndicateDropAuditNoDiscard.c)
 * Callees:
 *     GetLocalAddressField @ 0x1C0093A1C (GetLocalAddressField.c)
 *     GetLocalPortField @ 0x1C00CBE6C (GetLocalPortField.c)
 *     ConvertFieldToUnicodeString @ 0x1C00D4C3C (ConvertFieldToUnicodeString.c)
 *     __security_check_cookie @ 0x1C00D6130 (__security_check_cookie.c)
 *     memset @ 0x1C00D74C0 (memset.c)
 *     ConvertFieldToAddr @ 0x1C0157FF8 (ConvertFieldToAddr.c)
 *     ConvertFieldToValue @ 0x1C0158188 (ConvertFieldToValue.c)
 *     GetApplicationIdField @ 0x1C01582F0 (GetApplicationIdField.c)
 *     GetProtocolField @ 0x1C0158320 (GetProtocolField.c)
 *     GetRemoteAddressField @ 0x1C01583D0 (GetRemoteAddressField.c)
 *     GetRemotePortField @ 0x1C01584B0 (GetRemotePortField.c)
 *     LayerHasFqbn @ 0x1C0158E94 (LayerHasFqbn.c)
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
  _QWORD v22[100]; // [rsp+40h] [rbp-C0h] BYREF

  memset(v22, 0, sizeof(v22));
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
  if ( (unsigned __int8)LayerHasFqbn(a1) )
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
