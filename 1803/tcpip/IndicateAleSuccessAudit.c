/*
 * XREFs of IndicateAleSuccessAudit @ 0x1C0123BD4
 * Callers:
 *     WfpAleClassify @ 0x1C000627C (WfpAleClassify.c)
 *     WfpAlepAuthorizeSend @ 0x1C000AA4C (WfpAlepAuthorizeSend.c)
 *     WfpAlepAuthorizeOrClassifyListen @ 0x1C0048918 (WfpAlepAuthorizeOrClassifyListen.c)
 *     WfpAlepAuthorizeOrClassifyPort @ 0x1C0049408 (WfpAlepAuthorizeOrClassifyPort.c)
 *     WfpAlepReauthorizeInboundConnection @ 0x1C0049BF4 (WfpAlepReauthorizeInboundConnection.c)
 *     WfpAlepAuthorizeReceive @ 0x1C004AC70 (WfpAlepAuthorizeReceive.c)
 *     WfpAlepAuthorizeConnect @ 0x1C0061EE4 (WfpAlepAuthorizeConnect.c)
 *     WfpAlepFlowEstablishedNotification @ 0x1C00737B0 (WfpAlepFlowEstablishedNotification.c)
 * Callees:
 *     GetFlagsField @ 0x1C0047A6C (GetFlagsField.c)
 *     GetLocalPortField @ 0x1C0078D90 (GetLocalPortField.c)
 *     GetRemotePortField @ 0x1C0079300 (GetRemotePortField.c)
 *     GetLocalAddressField @ 0x1C007940C (GetLocalAddressField.c)
 *     ConvertFieldToUnicodeString @ 0x1C0093B94 (ConvertFieldToUnicodeString.c)
 *     __security_check_cookie @ 0x1C0094880 (__security_check_cookie.c)
 *     memset @ 0x1C0095440 (memset.c)
 *     AleGetEnterpriseIdAndPolicyFlags @ 0x1C01236C4 (AleGetEnterpriseIdAndPolicyFlags.c)
 *     ConvertFieldToAddr @ 0x1C0123718 (ConvertFieldToAddr.c)
 *     ConvertFieldToSecurityIdentifier @ 0x1C01237F8 (ConvertFieldToSecurityIdentifier.c)
 *     ConvertFieldToValue @ 0x1C0123830 (ConvertFieldToValue.c)
 *     ConvertLayerIdToDirection @ 0x1C012388C (ConvertLayerIdToDirection.c)
 *     DetermineKeywords @ 0x1C01238E0 (DetermineKeywords.c)
 *     GetApplicationIdField @ 0x1C0123978 (GetApplicationIdField.c)
 *     GetCurrentProfileIdField @ 0x1C01239A8 (GetCurrentProfileIdField.c)
 *     GetOriginalProfileIdField @ 0x1C01239CC (GetOriginalProfileIdField.c)
 *     GetProtocolField @ 0x1C01239F0 (GetProtocolField.c)
 *     GetReauthReasonField @ 0x1C0123AA0 (GetReauthReasonField.c)
 *     GetRemoteAddressField @ 0x1C0123AC4 (GetRemoteAddressField.c)
 *     GetUserIdField @ 0x1C0123BA4 (GetUserIdField.c)
 *     LayerHasReauthReason @ 0x1C01243C8 (LayerHasReauthReason.c)
 *     LayerHasAppId @ 0x1C01243EC (LayerHasAppId.c)
 */

void __fastcall IndicateAleSuccessAudit(unsigned __int16 a1, __int64 a2, __int64 a3, __int64 a4, __int64 a5)
{
  __int64 v9; // rcx
  char v10; // r12
  int EnterpriseIdAndPolicyFlags; // eax
  PVOID v12; // r14
  __int16 v13; // cx
  __int16 v14; // cx
  __int16 v15; // cx
  __int16 v16; // cx
  unsigned __int16 FlagsField; // si
  unsigned __int16 v18; // r9
  unsigned __int16 v19; // r11
  unsigned __int16 v20; // r10
  unsigned __int16 ApplicationIdField; // ax
  unsigned __int16 UserIdField; // ax
  __int16 v23; // cx
  unsigned __int16 ReauthReasonField; // ax
  unsigned __int16 OriginalProfileIdField; // ax
  unsigned __int16 CurrentProfileIdField; // ax
  int v27; // r8d
  int Buffer_high; // eax
  WCHAR *v29; // rsi
  int v30; // eax
  WCHAR *v31; // rcx
  unsigned __int16 RemoteAddressField; // [rsp+30h] [rbp-D0h]
  unsigned __int16 RemotePortField; // [rsp+32h] [rbp-CEh]
  int v34; // [rsp+34h] [rbp-CCh] BYREF
  PVOID P; // [rsp+38h] [rbp-C8h] BYREF
  _DWORD v36[4]; // [rsp+40h] [rbp-C0h] BYREF
  _UNICODE_STRING v37[49]; // [rsp+50h] [rbp-B0h] BYREF

  memset(v37, 0, 0x308uLL);
  v9 = *(_QWORD *)(a3 + 560);
  P = 0LL;
  v10 = 0;
  v34 = 0;
  EnterpriseIdAndPolicyFlags = AleGetEnterpriseIdAndPolicyFlags(v9, &P);
  v12 = P;
  if ( !EnterpriseIdAndPolicyFlags )
  {
    if ( P != (PVOID)-16LL )
      *(_QWORD *)&v37[46].Length = *((_QWORD *)P + 3);
    v37[46].Buffer = (PWCH)*((_QWORD *)P + 1);
  }
  GetLocalAddressField(a1);
  RemoteAddressField = GetRemoteAddressField(v13);
  GetProtocolField(a1);
  GetLocalPortField(v14);
  RemotePortField = GetRemotePortField(v15);
  FlagsField = GetFlagsField(v16);
  if ( v18 != 0xFFFF )
  {
    ConvertFieldToValue(v18, a2, &v37[17].Length);
    goto LABEL_19;
  }
  if ( a1 != 20 && a1 != 22 )
  {
    if ( a1 == 32 )
    {
      *(_DWORD *)&v37[17].Length = 1;
      goto LABEL_19;
    }
    if ( a1 == 34 )
    {
      *(_DWORD *)&v37[17].Length = 58;
      goto LABEL_19;
    }
    if ( a1 != 40 && a1 != 42 && (a1 <= 0x45u || a1 > 0x47u) )
    {
      *(_DWORD *)&v37[17].Length = 0;
      goto LABEL_19;
    }
  }
  *(_DWORD *)&v37[17].Length = 6;
LABEL_19:
  ConvertFieldToValue(v19, a2, v36);
  ConvertFieldToValue(RemotePortField, a2, &P);
  ConvertFieldToAddr(a1, v20, a2, v36[0], (__int64)&v37[0].Buffer);
  ConvertFieldToAddr(a1, RemoteAddressField, a2, (__int16)P, (__int64)&v37[8].Buffer);
  if ( FlagsField != 0xFFFF )
  {
    ConvertFieldToValue(FlagsField, a2, &v34);
    v10 = v34;
  }
  if ( (unsigned __int8)LayerHasAppId(a1) )
  {
    ApplicationIdField = GetApplicationIdField();
    ConvertFieldToUnicodeString(ApplicationIdField, a2, (_UNICODE_STRING *)&v37[18].Buffer);
  }
  if ( (unsigned __int8)LayerHasAppId(a1) )
  {
    UserIdField = GetUserIdField();
    ConvertFieldToSecurityIdentifier(UserIdField, a2, &v37[19].Buffer);
  }
  if ( (unsigned __int8)LayerHasReauthReason(a1) )
  {
    ReauthReasonField = GetReauthReasonField(v23);
    ConvertFieldToValue(ReauthReasonField, a2, &v37[24].Length);
    OriginalProfileIdField = GetOriginalProfileIdField(a1);
    ConvertFieldToValue(OriginalProfileIdField, a2, &v37[24].MaximumLength + 1);
    CurrentProfileIdField = GetCurrentProfileIdField(a1);
    ConvertFieldToValue(CurrentProfileIdField, a2, &v37[24].Buffer);
    v27 = *(_DWORD *)(a3 + 140);
    if ( v27 == 1 )
    {
      HIDWORD(v37[24].Buffer) = 14592;
    }
    else
    {
      Buffer_high = HIDWORD(v37[24].Buffer);
      if ( !v27 )
        Buffer_high = 14593;
      HIDWORD(v37[24].Buffer) = Buffer_high;
    }
    v29 = (WCHAR *)a1;
  }
  else
  {
    *(_QWORD *)&v37[24].Length = 0LL;
    LODWORD(v37[24].Buffer) = 0;
    v29 = (WCHAR *)a1;
    ConvertLayerIdToDirection(a1, (_DWORD *)&v37[24].Buffer + 1);
  }
  if ( (a1 == 48 || a1 == 50) && *(_DWORD *)(*(_QWORD *)(a2 + 8) + 560LL) == 12 )
    ConvertFieldToUnicodeString(0x23u, a2, &v37[47]);
  *(_DWORD *)(&v37[21].MaximumLength + 1) = *(_DWORD *)(a3 + 280);
  v37[16].Buffer = v29;
  v37[17].Buffer = (PWCH)(a4 & 0xFFFFFFFFFFFFLL);
  LOWORD(v37[21].Buffer) = 16;
  *(_QWORD *)&v37[23].Length = a5;
  v30 = *(_DWORD *)&v37[25].Length;
  if ( (v10 & 1) != 0 )
    v30 = 1;
  *(_DWORD *)&v37[0].Length = 1;
  *(_DWORD *)&v37[25].Length = v30;
  if ( (*(_DWORD *)a3 & 0x20) != 0 )
    *(_QWORD *)&v37[22].Length = *(_QWORD *)(a3 + 64);
  DetermineKeywords(a1, a2, 1, &v37[22].Buffer);
  LOBYTE(v37[44].Length) = 0;
  switch ( a1 )
  {
    case '0':
    case '2':
      v31 = *(WCHAR **)(*(_QWORD *)(a2 + 8) + 536LL);
LABEL_46:
      v37[44].Buffer = v31;
      break;
    case ',':
      v31 = *(WCHAR **)(*(_QWORD *)(a2 + 8) + 520LL);
      goto LABEL_46;
    case '.':
      v37[44].Buffer = *(PWCH *)(*(_QWORD *)(a2 + 8) + 520LL);
      break;
  }
  KfdDiagnoseEvent(v37);
  if ( v12 )
    ExFreePoolWithTag(v12, 0);
}
