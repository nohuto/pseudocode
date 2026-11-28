/*
 * XREFs of IndicateAleSuccessAudit @ 0x1C012B4F4
 * Callers:
 *     WfpAleClassify @ 0x1C0008CBC (WfpAleClassify.c)
 *     WfpAlepAuthorizeConnect @ 0x1C0016494 (WfpAlepAuthorizeConnect.c)
 *     WfpAlepAuthorizeAccept @ 0x1C001E910 (WfpAlepAuthorizeAccept.c)
 *     WfpAlepReauthorizeInboundConnection @ 0x1C0020EA0 (WfpAlepReauthorizeInboundConnection.c)
 *     WfpAlepFlowEstablishedNotification @ 0x1C00248F0 (WfpAlepFlowEstablishedNotification.c)
 *     WfpAlepAuthorizeReceive @ 0x1C00268A0 (WfpAlepAuthorizeReceive.c)
 *     WfpAlepAuthorizeOrClassifyPort @ 0x1C006EADC (WfpAlepAuthorizeOrClassifyPort.c)
 *     WfpAlepAuthorizeSend @ 0x1C00721D8 (WfpAlepAuthorizeSend.c)
 * Callees:
 *     ConvertFieldToUnicodeString @ 0x1C0001090 (ConvertFieldToUnicodeString.c)
 *     GetSecurityAttributeFqbnValueField @ 0x1C007126C (GetSecurityAttributeFqbnValueField.c)
 *     GetProtocolField @ 0x1C00712A8 (GetProtocolField.c)
 *     GetFlagsField @ 0x1C00712F8 (GetFlagsField.c)
 *     GetLocalPortField @ 0x1C007460C (GetLocalPortField.c)
 *     ConvertFieldToSecurityIdentifier @ 0x1C008A01C (ConvertFieldToSecurityIdentifier.c)
 *     GetLocalAddressField @ 0x1C00961A0 (GetLocalAddressField.c)
 *     __security_check_cookie @ 0x1C00A4E90 (__security_check_cookie.c)
 *     Feature_Servicing_FWRulesWithWDAC__private_IsEnabled @ 0x1C00A60C0 (Feature_Servicing_FWRulesWithWDAC__private_IsEnabled.c)
 *     memset @ 0x1C00A86C0 (memset.c)
 *     ConvertFieldToAddr @ 0x1C012AF6C (ConvertFieldToAddr.c)
 *     ConvertFieldToBitmapArray @ 0x1C012B048 (ConvertFieldToBitmapArray.c)
 *     ConvertFieldToFqbn @ 0x1C012B070 (ConvertFieldToFqbn.c)
 *     ConvertFieldToValue @ 0x1C012B0B8 (ConvertFieldToValue.c)
 *     ConvertLayerIdToDirection @ 0x1C012B118 (ConvertLayerIdToDirection.c)
 *     DetermineKeywords @ 0x1C012B174 (DetermineKeywords.c)
 *     GetApplicationIdField @ 0x1C012B22C (GetApplicationIdField.c)
 *     GetRemoteAddressField @ 0x1C012B310 (GetRemoteAddressField.c)
 *     GetRemotePortField @ 0x1C012B3F8 (GetRemotePortField.c)
 *     GetUserIdField @ 0x1C012B4C0 (GetUserIdField.c)
 *     LayerHasFqbn @ 0x1C012BDAC (LayerHasFqbn.c)
 *     LayerHasBitmapArray @ 0x1C012BDD0 (LayerHasBitmapArray.c)
 *     LayerHasReauthReason @ 0x1C012BDF4 (LayerHasReauthReason.c)
 */

__int64 __fastcall IndicateAleSuccessAudit(unsigned __int16 a1, __int64 a2, __int64 a3, __int64 a4, __int64 a5)
{
  __int64 v6; // rbx
  char v8; // r13
  __int16 v9; // cx
  unsigned __int16 RemoteAddressField; // r14
  __int16 v11; // cx
  unsigned __int16 LocalPortField; // r15
  __int16 v13; // cx
  unsigned __int16 RemotePortField; // r12
  __int16 v15; // cx
  unsigned __int16 v16; // r9
  __int64 v17; // rdx
  unsigned __int16 v18; // r10
  unsigned __int16 v19; // r11
  unsigned __int16 ApplicationIdField; // ax
  unsigned __int16 UserIdField; // ax
  __int64 v22; // r8
  unsigned __int16 v23; // ax
  __int64 v24; // rdx
  unsigned __int16 v25; // ax
  __int64 v26; // rdx
  unsigned __int16 v27; // r10
  unsigned __int16 v28; // r11
  int v29; // edx
  int v30; // eax
  __int64 v31; // rcx
  unsigned __int16 v32; // ax
  __int16 v33; // cx
  unsigned __int16 SecurityAttributeFqbnValueField; // ax
  __int64 v36; // [rsp+30h] [rbp-D0h] BYREF
  __int64 v37; // [rsp+38h] [rbp-C8h] BYREF
  __int64 v38; // [rsp+40h] [rbp-C0h]
  _OWORD v39[51]; // [rsp+50h] [rbp-B0h] BYREF

  v6 = a1;
  v38 = a4;
  memset(v39, 0, sizeof(v39));
  v8 = 0;
  v36 = 0LL;
  LODWORD(v37) = 0;
  if ( *(_WORD *)(a3 + 600) )
    *(_QWORD *)&v39[47] = *(_QWORD *)(a3 + 608);
  *((_QWORD *)&v39[47] + 1) = *(_QWORD *)(a3 + 616);
  BYTE9(v39[49]) = *(_BYTE *)(a3 + 592);
  WORD4(v39[50]) = *(_WORD *)(a3 + 632);
  *(_QWORD *)&v39[50] = *(_QWORD *)(a3 + 624);
  if ( (unsigned int)Feature_Servicing_FWRulesWithWDAC__private_IsEnabled() )
    v39[46] = *(_OWORD *)(a3 + 640);
  GetLocalAddressField(v6);
  RemoteAddressField = GetRemoteAddressField(v9);
  GetProtocolField(v6);
  LocalPortField = GetLocalPortField(v11);
  RemotePortField = GetRemotePortField(v13);
  GetFlagsField(v15);
  if ( v16 != 0xFFFF )
  {
    ConvertFieldToValue(v16, a2, (__int64 *)&v39[17]);
    goto LABEL_17;
  }
  if ( (((_DWORD)v6 - 20) & 0xFFFFFFFD) != 0 )
  {
    if ( (_DWORD)v6 == 32 )
    {
      LODWORD(v39[17]) = 1;
      goto LABEL_17;
    }
    if ( (_DWORD)v6 == 34 )
    {
      LODWORD(v39[17]) = 58;
      goto LABEL_17;
    }
    if ( (((_DWORD)v6 - 40) & 0xFFFFFFFD) != 0 && ((unsigned int)v6 <= 0x45 || (unsigned int)v6 > 0x47) )
    {
      LODWORD(v39[17]) = 0;
      goto LABEL_17;
    }
  }
  LODWORD(v39[17]) = 6;
LABEL_17:
  ConvertFieldToValue(LocalPortField, a2, &v36);
  ConvertFieldToValue(RemotePortField, v17, (__int64 *)((char *)&v36 + 4));
  ConvertFieldToAddr(v6, v18, a2, v36, (__int64)v39 + 8);
  ConvertFieldToAddr(v6, RemoteAddressField, a2, SWORD2(v36), (__int64)&v39[8] + 8);
  if ( v19 != 0xFFFF )
  {
    ConvertFieldToValue(v19, a2, &v37);
    v8 = v37;
  }
  if ( (unsigned __int8)LayerHasFqbn((unsigned __int16)v6) )
  {
    ApplicationIdField = GetApplicationIdField();
    ConvertFieldToUnicodeString(ApplicationIdField, a2, (_UNICODE_STRING *)((char *)&v39[18] + 8));
  }
  if ( (unsigned __int8)LayerHasFqbn((unsigned __int16)v6) )
  {
    UserIdField = GetUserIdField();
    ConvertFieldToSecurityIdentifier(UserIdField, a2, v22, (_QWORD *)&v39[19] + 1);
  }
  if ( (unsigned __int8)LayerHasReauthReason((unsigned __int16)v6) )
  {
    if ( (_WORD)v6 == 44 || (_WORD)v6 == 46 )
      v23 = 29;
    else
      v23 = 28;
    ConvertFieldToValue(v23, a2, (__int64 *)&v39[24]);
    if ( (_WORD)v6 == 44 || (_WORD)v6 == 46 )
      v25 = 27;
    else
      v25 = 26;
    ConvertFieldToValue(v25, v24, (__int64 *)((char *)&v39[24] + 4));
    if ( (_WORD)v6 == 44 || (_WORD)v6 == 46 )
      v27 = v28;
    ConvertFieldToValue(v27, v26, (__int64 *)&v39[24] + 1);
    v29 = *(_DWORD *)(a3 + 140);
    if ( v29 == 1 )
    {
      HIDWORD(v39[24]) = 14592;
    }
    else if ( !v29 )
    {
      HIDWORD(v39[24]) = 14593;
    }
  }
  else
  {
    *(_QWORD *)&v39[24] = 0LL;
    DWORD2(v39[24]) = 0;
    ConvertLayerIdToDirection(v6, (_DWORD *)&v39[24] + 3);
  }
  if ( ((_WORD)v6 == 48 || (_DWORD)v6 == 50) && *(_DWORD *)(*(_QWORD *)(a2 + 8) + 560LL) == 12 )
    ConvertFieldToUnicodeString(0x23u, a2, (_UNICODE_STRING *)&v39[48]);
  DWORD1(v39[21]) = *(_DWORD *)(a3 + 280);
  *((_QWORD *)&v39[16] + 1) = v6;
  *((_QWORD *)&v39[17] + 1) = v38 & 0xFFFFFFFFFFFFLL;
  WORD4(v39[21]) = 16;
  *(_QWORD *)&v39[23] = a5;
  v30 = v39[25];
  if ( (v8 & 1) != 0 )
    v30 = 1;
  LODWORD(v39[0]) = 1;
  LODWORD(v39[25]) = v30;
  if ( (*(_DWORD *)a3 & 0x20) != 0 )
    *(_QWORD *)&v39[22] = *(_QWORD *)(a3 + 64);
  DetermineKeywords((unsigned __int16)v6, a2, 1, 0LL, (_DWORD *)&v39[22] + 2);
  LOBYTE(v39[44]) = 0;
  if ( (_WORD)v6 == 48 || (_DWORD)v6 == 50 )
  {
    v31 = *(_QWORD *)(*(_QWORD *)(a2 + 8) + 536LL);
LABEL_54:
    *((_QWORD *)&v39[44] + 1) = v31;
    goto LABEL_55;
  }
  if ( (_DWORD)v6 == 44 || (_WORD)v6 == 46 )
  {
    v31 = *(_QWORD *)(*(_QWORD *)(a2 + 8) + 520LL);
    goto LABEL_54;
  }
LABEL_55:
  if ( (unsigned __int8)LayerHasBitmapArray((unsigned __int16)v6) )
  {
    if ( (_WORD)v6 == 44 || (v32 = 39, (_WORD)v6 == 46) )
      v32 = 37;
    ConvertFieldToBitmapArray(v32, a2, (__int64 *)((char *)&v39[49] + 1));
  }
  if ( (unsigned __int8)LayerHasFqbn((unsigned __int16)v6) )
  {
    SecurityAttributeFqbnValueField = GetSecurityAttributeFqbnValueField(v33);
    ConvertFieldToFqbn(SecurityAttributeFqbnValueField, a2, (__int64)v39);
  }
  Feature_Servicing_FWRulesWithWDAC__private_IsEnabled();
  return KfdDiagnoseEvent(v39);
}
