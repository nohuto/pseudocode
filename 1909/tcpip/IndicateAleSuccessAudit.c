/*
 * XREFs of IndicateAleSuccessAudit @ 0x1C0158624
 * Callers:
 *     WfpAlepReauthorizeInboundConnection @ 0x1C00084F0 (WfpAlepReauthorizeInboundConnection.c)
 *     WfpAlepAuthorizeReceive @ 0x1C000A2BC (WfpAlepAuthorizeReceive.c)
 *     WfpAlepAuthorizeSend @ 0x1C000F744 (WfpAlepAuthorizeSend.c)
 *     WfpAlepAuthorizeConnect @ 0x1C0010B30 (WfpAlepAuthorizeConnect.c)
 *     WfpAlepAuthorizeOrClassifyPort @ 0x1C001BA20 (WfpAlepAuthorizeOrClassifyPort.c)
 *     WfpAlepFlowEstablishedNotification @ 0x1C005AB50 (WfpAlepFlowEstablishedNotification.c)
 *     WfpAleClassify @ 0x1C0081F8C (WfpAleClassify.c)
 *     WfpAlepReauthorizeOutboundConnection @ 0x1C0088100 (WfpAlepReauthorizeOutboundConnection.c)
 *     WfpAlepAuthorizeAccept @ 0x1C00B7210 (WfpAlepAuthorizeAccept.c)
 * Callees:
 *     GetFlagsField @ 0x1C001DD58 (GetFlagsField.c)
 *     LayerToProtocol @ 0x1C00671B4 (LayerToProtocol.c)
 *     GetLocalAddressField @ 0x1C0093A1C (GetLocalAddressField.c)
 *     GetLocalPortField @ 0x1C00CBE6C (GetLocalPortField.c)
 *     ConvertFieldToUnicodeString @ 0x1C00D4C3C (ConvertFieldToUnicodeString.c)
 *     __security_check_cookie @ 0x1C00D6130 (__security_check_cookie.c)
 *     memset @ 0x1C00D74C0 (memset.c)
 *     ConvertFieldToAddr @ 0x1C0157FF8 (ConvertFieldToAddr.c)
 *     ConvertFieldToBitmapArray @ 0x1C01580D8 (ConvertFieldToBitmapArray.c)
 *     ConvertFieldToFqbn @ 0x1C0158100 (ConvertFieldToFqbn.c)
 *     ConvertFieldToSecurityIdentifier @ 0x1C0158148 (ConvertFieldToSecurityIdentifier.c)
 *     ConvertFieldToValue @ 0x1C0158188 (ConvertFieldToValue.c)
 *     ConvertLayerIdToDirection @ 0x1C01581E4 (ConvertLayerIdToDirection.c)
 *     DetermineKeywords @ 0x1C015823C (DetermineKeywords.c)
 *     GetApplicationIdField @ 0x1C01582F0 (GetApplicationIdField.c)
 *     GetProtocolField @ 0x1C0158320 (GetProtocolField.c)
 *     GetRemoteAddressField @ 0x1C01583D0 (GetRemoteAddressField.c)
 *     GetRemotePortField @ 0x1C01584B0 (GetRemotePortField.c)
 *     GetSecurityAttributeFqbnValueField @ 0x1C015856C (GetSecurityAttributeFqbnValueField.c)
 *     GetUserIdField @ 0x1C01585F4 (GetUserIdField.c)
 *     LayerHasFqbn @ 0x1C0158E94 (LayerHasFqbn.c)
 *     LayerHasBitmapArray @ 0x1C0158EB8 (LayerHasBitmapArray.c)
 *     LayerHasReauthReason @ 0x1C0158EDC (LayerHasReauthReason.c)
 */

__int64 __fastcall IndicateAleSuccessAudit(unsigned __int16 a1, __int64 a2, __int64 a3, __int64 a4, __int64 a5)
{
  char v8; // r13
  __int16 v9; // cx
  unsigned __int16 RemoteAddressField; // r15
  __int16 v11; // cx
  __int16 v12; // cx
  unsigned __int16 RemotePortField; // r12
  __int16 v14; // cx
  unsigned __int16 v15; // cx
  unsigned __int16 v16; // r9
  unsigned __int16 FlagsField; // r14
  unsigned __int16 v18; // r11
  __int64 v19; // rdx
  unsigned __int16 v20; // r10
  unsigned __int16 ApplicationIdField; // ax
  unsigned __int16 UserIdField; // ax
  unsigned __int16 v23; // ax
  __int64 v24; // rdx
  unsigned __int16 v25; // ax
  __int64 v26; // rdx
  unsigned __int16 v27; // r10
  unsigned __int16 v28; // r11
  int v29; // edx
  int v30; // eax
  WCHAR *v31; // rcx
  unsigned __int16 v32; // ax
  __int64 v33; // rdx
  __int16 v34; // cx
  __int64 v35; // r8
  __int64 v36; // r9
  unsigned __int16 SecurityAttributeFqbnValueField; // ax
  __int64 v39; // [rsp+30h] [rbp-D0h] BYREF
  __int64 v40; // [rsp+38h] [rbp-C8h] BYREF
  __int64 v41; // [rsp+40h] [rbp-C0h]
  _UNICODE_STRING v42[50]; // [rsp+50h] [rbp-B0h] BYREF

  v41 = a4;
  memset(v42, 0, sizeof(v42));
  v8 = 0;
  LODWORD(v39) = 0;
  if ( *(_WORD *)(a3 + 600) )
    *(_QWORD *)&v42[46].Length = *(_QWORD *)(a3 + 608);
  v42[46].Buffer = *(PWCH *)(a3 + 616);
  BYTE1(v42[48].Buffer) = *(_BYTE *)(a3 + 592);
  LOWORD(v42[49].Buffer) = *(_WORD *)(a3 + 632);
  *(_QWORD *)&v42[49].Length = *(_QWORD *)(a3 + 624);
  GetLocalAddressField(a1);
  RemoteAddressField = GetRemoteAddressField(v9);
  GetProtocolField(a1);
  GetLocalPortField(v11);
  RemotePortField = GetRemotePortField(v12);
  FlagsField = GetFlagsField(v14);
  if ( v16 == 0xFFFF )
    *(_DWORD *)&v42[17].Length = LayerToProtocol(v15);
  else
    ConvertFieldToValue(v16, a2, (__int64 *)&v42[17]);
  ConvertFieldToValue(v18, a2, (__int64 *)((char *)&v39 + 4));
  ConvertFieldToValue(RemotePortField, v19, &v40);
  ConvertFieldToAddr(a1, v20, a2, SWORD2(v39), (__int64)&v42[0].Buffer);
  ConvertFieldToAddr(a1, RemoteAddressField, a2, v40, (__int64)&v42[8].Buffer);
  if ( FlagsField != 0xFFFF )
  {
    ConvertFieldToValue(FlagsField, a2, &v39);
    v8 = v39;
  }
  if ( (unsigned __int8)LayerHasFqbn(a1) )
  {
    ApplicationIdField = GetApplicationIdField();
    ConvertFieldToUnicodeString(ApplicationIdField, a2, (_UNICODE_STRING *)&v42[18].Buffer);
  }
  if ( (unsigned __int8)LayerHasFqbn(a1) )
  {
    UserIdField = GetUserIdField();
    ConvertFieldToSecurityIdentifier(UserIdField, a2, *(_DWORD *)(a3 + 4), (__int64 *)&v42[19].Buffer);
  }
  if ( (unsigned __int8)LayerHasReauthReason(a1) )
  {
    if ( a1 == 44 || a1 == 46 )
      v23 = 29;
    else
      v23 = 28;
    ConvertFieldToValue(v23, a2, (__int64 *)&v42[24]);
    if ( a1 == 44 || a1 == 46 )
      v25 = 27;
    else
      v25 = 26;
    ConvertFieldToValue(v25, v24, (__int64 *)(&v42[24].MaximumLength + 1));
    if ( a1 == 44 || a1 == 46 )
      v27 = v28;
    ConvertFieldToValue(v27, v26, (__int64 *)&v42[24].Buffer);
    v29 = *(_DWORD *)(a3 + 140);
    if ( v29 == 1 )
    {
      HIDWORD(v42[24].Buffer) = 14592;
    }
    else if ( !v29 )
    {
      HIDWORD(v42[24].Buffer) = 14593;
    }
  }
  else
  {
    *(_QWORD *)&v42[24].Length = 0LL;
    LODWORD(v42[24].Buffer) = 0;
    ConvertLayerIdToDirection(a1, (_DWORD *)&v42[24].Buffer + 1);
  }
  if ( (a1 == 48 || a1 == 50) && *(_DWORD *)(*(_QWORD *)(a2 + 8) + 560LL) == 12 )
    ConvertFieldToUnicodeString(0x23u, a2, &v42[47]);
  *(_DWORD *)(&v42[21].MaximumLength + 1) = *(_DWORD *)(a3 + 280);
  v42[17].Buffer = (PWCH)(v41 & 0xFFFFFFFFFFFFLL);
  v42[16].Buffer = (PWCH)a1;
  LOWORD(v42[21].Buffer) = 16;
  *(_QWORD *)&v42[23].Length = a5;
  v30 = *(_DWORD *)&v42[25].Length;
  if ( (v8 & 1) != 0 )
    v30 = 1;
  *(_DWORD *)&v42[0].Length = 1;
  *(_DWORD *)&v42[25].Length = v30;
  if ( (*(_DWORD *)a3 & 0x20) != 0 )
    *(_QWORD *)&v42[22].Length = *(_QWORD *)(a3 + 64);
  DetermineKeywords(a1, a2, 1, 0LL, &v42[22].Buffer);
  LOBYTE(v42[44].Length) = 0;
  if ( a1 == 48 || a1 == 50 )
  {
    v31 = *(WCHAR **)(*(_QWORD *)(a2 + 8) + 536LL);
LABEL_43:
    v42[44].Buffer = v31;
    goto LABEL_44;
  }
  if ( a1 == 44 || a1 == 46 )
  {
    v31 = *(WCHAR **)(*(_QWORD *)(a2 + 8) + 520LL);
    goto LABEL_43;
  }
LABEL_44:
  if ( (unsigned __int8)LayerHasBitmapArray(a1) )
  {
    if ( a1 == 44 || (v32 = 39, a1 == 46) )
      v32 = 37;
    ConvertFieldToBitmapArray(v32, a2, (__int64 *)((char *)&v42[48].Length + 1));
  }
  if ( (unsigned __int8)LayerHasFqbn(a1) )
  {
    SecurityAttributeFqbnValueField = GetSecurityAttributeFqbnValueField(v34);
    ConvertFieldToFqbn(SecurityAttributeFqbnValueField, a2, (__int64)v42);
  }
  return KfdDiagnoseEvent(v42, v33, v35, v36);
}
