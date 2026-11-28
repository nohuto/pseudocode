/*
 * XREFs of IndicateAleSuccessAudit @ 0x1C01571F0
 * Callers:
 *     WfpAlepAuthorizeReceive @ 0x1C0008480 (WfpAlepAuthorizeReceive.c)
 *     WfpAlepFlowEstablishedNotification @ 0x1C0009C60 (WfpAlepFlowEstablishedNotification.c)
 *     WfpAlepReauthorizeInboundConnection @ 0x1C000C650 (WfpAlepReauthorizeInboundConnection.c)
 *     WfpAlepAuthorizeAccept @ 0x1C0017220 (WfpAlepAuthorizeAccept.c)
 *     WfpAlepAuthorizeOrClassifyListen @ 0x1C004BC1C (WfpAlepAuthorizeOrClassifyListen.c)
 *     WfpAlepAuthorizeOrClassifyPort @ 0x1C004EAA0 (WfpAlepAuthorizeOrClassifyPort.c)
 *     WfpAlepAuthorizeSend @ 0x1C0053C44 (WfpAlepAuthorizeSend.c)
 *     WfpAlepAuthorizeConnect @ 0x1C0055D60 (WfpAlepAuthorizeConnect.c)
 *     WfpAlepReauthorizeOutboundConnection @ 0x1C0094DBC (WfpAlepReauthorizeOutboundConnection.c)
 *     WfpAleClassify @ 0x1C00AEDC8 (WfpAleClassify.c)
 * Callees:
 *     GetFlagsField @ 0x1C009A808 (GetFlagsField.c)
 *     GetLocalPortField @ 0x1C009B3A8 (GetLocalPortField.c)
 *     GetLocalAddressField @ 0x1C00D7340 (GetLocalAddressField.c)
 *     ConvertFieldToUnicodeString @ 0x1C00D7F7C (ConvertFieldToUnicodeString.c)
 *     __security_check_cookie @ 0x1C00E2880 (__security_check_cookie.c)
 *     memset @ 0x1C00E5B80 (memset.c)
 *     AleGetEnterpriseIdAndPolicyFlags @ 0x1C0156C88 (AleGetEnterpriseIdAndPolicyFlags.c)
 *     ConvertFieldToAddr @ 0x1C0156CDC (ConvertFieldToAddr.c)
 *     ConvertFieldToSecurityIdentifier @ 0x1C0156DC0 (ConvertFieldToSecurityIdentifier.c)
 *     ConvertFieldToValue @ 0x1C0156DF8 (ConvertFieldToValue.c)
 *     ConvertLayerIdToDirection @ 0x1C0156E54 (ConvertLayerIdToDirection.c)
 *     DetermineKeywords @ 0x1C0156EAC (DetermineKeywords.c)
 *     GetApplicationIdField @ 0x1C0156F44 (GetApplicationIdField.c)
 *     GetProtocolField @ 0x1C0156F74 (GetProtocolField.c)
 *     GetRemoteAddressField @ 0x1C0157024 (GetRemoteAddressField.c)
 *     GetRemotePortField @ 0x1C0157104 (GetRemotePortField.c)
 *     GetUserIdField @ 0x1C01571C0 (GetUserIdField.c)
 *     LayerHasAppId @ 0x1C0157A58 (LayerHasAppId.c)
 *     LayerHasReauthReason @ 0x1C0157A7C (LayerHasReauthReason.c)
 */

void __fastcall IndicateAleSuccessAudit(unsigned __int16 a1, __int64 a2, __int64 a3, __int64 a4, __int64 a5)
{
  __int64 v8; // rcx
  int EnterpriseIdAndPolicyFlags; // eax
  PVOID v10; // rsi
  __int16 v11; // cx
  unsigned __int16 RemoteAddressField; // r12
  __int16 v13; // cx
  __int16 v14; // cx
  unsigned __int16 RemotePortField; // r13
  __int16 v16; // cx
  unsigned __int16 v17; // r9
  unsigned __int16 v18; // r11
  unsigned __int16 FlagsField; // r14
  __int64 v20; // rdx
  unsigned __int16 v21; // r10
  unsigned __int16 ApplicationIdField; // ax
  unsigned __int16 UserIdField; // ax
  unsigned __int16 v24; // ax
  __int64 v25; // rdx
  unsigned __int16 v26; // ax
  __int64 v27; // rdx
  unsigned __int16 v28; // r10
  unsigned __int16 v29; // r11
  int v30; // edx
  int v31; // eax
  WCHAR *v32; // rdx
  __int64 v33; // r8
  __int64 v34; // r9
  WCHAR *v35; // rcx
  __int64 v36; // [rsp+30h] [rbp-D0h] BYREF
  PVOID P; // [rsp+38h] [rbp-C8h] BYREF
  __int64 v38; // [rsp+40h] [rbp-C0h] BYREF
  __int64 v39; // [rsp+48h] [rbp-B8h]
  _UNICODE_STRING v40[49]; // [rsp+50h] [rbp-B0h] BYREF

  v39 = a4;
  memset(v40, 0, 0x308uLL);
  v8 = *(_QWORD *)(a3 + 560);
  P = 0LL;
  LODWORD(v36) = 0;
  EnterpriseIdAndPolicyFlags = AleGetEnterpriseIdAndPolicyFlags(v8, &P);
  v10 = P;
  if ( !EnterpriseIdAndPolicyFlags )
  {
    if ( P != (PVOID)-16LL )
      *(_QWORD *)&v40[46].Length = *((_QWORD *)P + 3);
    v40[46].Buffer = (PWCH)*((_QWORD *)P + 1);
  }
  GetLocalAddressField(a1);
  RemoteAddressField = GetRemoteAddressField(v11);
  GetProtocolField(a1);
  GetLocalPortField(v13);
  RemotePortField = GetRemotePortField(v14);
  FlagsField = GetFlagsField(v16);
  if ( v17 != 0xFFFF )
  {
    ConvertFieldToValue(v17, a2, (__int64 *)&v40[17]);
    goto LABEL_19;
  }
  if ( a1 != 20 && a1 != 22 )
  {
    if ( a1 == 32 )
    {
      *(_DWORD *)&v40[17].Length = 1;
      goto LABEL_19;
    }
    if ( a1 == 34 )
    {
      *(_DWORD *)&v40[17].Length = 58;
      goto LABEL_19;
    }
    if ( a1 != 40 && a1 != 42 && (a1 <= 0x45u || a1 > 0x47u) )
    {
      *(_DWORD *)&v40[17].Length = 0;
      goto LABEL_19;
    }
  }
  *(_DWORD *)&v40[17].Length = 6;
LABEL_19:
  ConvertFieldToValue(v18, a2, &v38);
  ConvertFieldToValue(RemotePortField, v20, (__int64 *)&P);
  ConvertFieldToAddr(a1, v21, a2, v38, (__int64)&v40[0].Buffer);
  ConvertFieldToAddr(a1, RemoteAddressField, a2, (__int16)P, (__int64)&v40[8].Buffer);
  if ( FlagsField != 0xFFFF )
    ConvertFieldToValue(FlagsField, a2, &v36);
  if ( (unsigned __int8)LayerHasAppId(a1) )
  {
    ApplicationIdField = GetApplicationIdField();
    ConvertFieldToUnicodeString(ApplicationIdField, a2, (_UNICODE_STRING *)&v40[18].Buffer);
  }
  if ( (unsigned __int8)LayerHasAppId(a1) )
  {
    UserIdField = GetUserIdField();
    ConvertFieldToSecurityIdentifier(UserIdField, a2, &v40[19].Buffer);
  }
  if ( (unsigned __int8)LayerHasReauthReason(a1) )
  {
    if ( a1 == 44 || a1 == 46 )
      v24 = 29;
    else
      v24 = 28;
    ConvertFieldToValue(v24, a2, (__int64 *)&v40[24]);
    if ( a1 == 44 || a1 == 46 )
      v26 = 27;
    else
      v26 = 26;
    ConvertFieldToValue(v26, v25, (__int64 *)(&v40[24].MaximumLength + 1));
    if ( a1 == 44 || a1 == 46 )
      v28 = v29;
    ConvertFieldToValue(v28, v27, (__int64 *)&v40[24].Buffer);
    v30 = *(_DWORD *)(a3 + 140);
    if ( v30 == 1 )
    {
      HIDWORD(v40[24].Buffer) = 14592;
    }
    else if ( !v30 )
    {
      HIDWORD(v40[24].Buffer) = 14593;
    }
  }
  else
  {
    *(_QWORD *)&v40[24].Length = 0LL;
    LODWORD(v40[24].Buffer) = 0;
    ConvertLayerIdToDirection(a1, (_DWORD *)&v40[24].Buffer + 1);
  }
  if ( (a1 == 48 || a1 == 50) && *(_DWORD *)(*(_QWORD *)(a2 + 8) + 560LL) == 12 )
    ConvertFieldToUnicodeString(0x23u, a2, &v40[47]);
  *(_DWORD *)(&v40[21].MaximumLength + 1) = *(_DWORD *)(a3 + 280);
  v40[17].Buffer = (PWCH)(v39 & 0xFFFFFFFFFFFFLL);
  v40[16].Buffer = (PWCH)a1;
  LOWORD(v40[21].Buffer) = 16;
  *(_QWORD *)&v40[23].Length = a5;
  v31 = *(_DWORD *)&v40[25].Length;
  if ( (v36 & 1) != 0 )
    v31 = 1;
  *(_DWORD *)&v40[0].Length = 1;
  *(_DWORD *)&v40[25].Length = v31;
  if ( (*(_DWORD *)a3 & 0x20) != 0 )
    *(_QWORD *)&v40[22].Length = *(_QWORD *)(a3 + 64);
  DetermineKeywords(a1, a2, 1, &v40[22].Buffer);
  LOBYTE(v40[44].Length) = 0;
  switch ( a1 )
  {
    case '0':
    case '2':
      v35 = *(WCHAR **)(*(_QWORD *)(a2 + 8) + 536LL);
LABEL_55:
      v40[44].Buffer = v35;
      break;
    case ',':
      v35 = *(WCHAR **)(*(_QWORD *)(a2 + 8) + 520LL);
      goto LABEL_55;
    case '.':
      v32 = *(WCHAR **)(*(_QWORD *)(a2 + 8) + 520LL);
      v40[44].Buffer = v32;
      break;
  }
  KfdDiagnoseEvent(v40, v32, v33, v34);
  if ( v10 )
    ExFreePoolWithTag(v10, 0);
}
