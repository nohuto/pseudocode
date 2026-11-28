/*
 * XREFs of EfspTraceLogAssert @ 0x1C025603C
 * Callers:
 *     EfsInitFekProtection @ 0x1C002F528 (EfsInitFekProtection.c)
 *     DplWrapProtect @ 0x1C002F80C (DplWrapProtect.c)
 *     EfspDevCryptoSetup @ 0x1C005AB84 (EfspDevCryptoSetup.c)
 *     EfsGenerateEncryptionContext @ 0x1C005AC80 (EfsGenerateEncryptionContext.c)
 *     EfsResetStreamTransition @ 0x1C005B2E0 (EfsResetStreamTransition.c)
 *     DplWrapDeriveKey @ 0x1C005BD8C (DplWrapDeriveKey.c)
 *     DplWrapUnprotect @ 0x1C005C0B4 (DplWrapUnprotect.c)
 *     EfspConstructNewPfileHeader @ 0x1C005D2B8 (EfspConstructNewPfileHeader.c)
 *     EfspIsAesKeyValid @ 0x1C005D6D8 (EfspIsAesKeyValid.c)
 *     EfspValidatePFileHeaderLayout @ 0x1C00AF090 (EfspValidatePFileHeaderLayout.c)
 *     SetKeyTable @ 0x1C024DEAC (SetKeyTable.c)
 *     EfsFileControl @ 0x1C024E440 (EfsFileControl.c)
 *     EfsGetEfsStreamInfo @ 0x1C024EE50 (EfsGetEfsStreamInfo.c)
 *     EfsGetStreamTransition @ 0x1C024EF90 (EfsGetStreamTransition.c)
 *     EfsKeyControl @ 0x1C024F170 (EfsKeyControl.c)
 *     EfsOpenFile @ 0x1C024F6D0 (EfsOpenFile.c)
 *     EfsSetEfsStreamInfo @ 0x1C024FCB0 (EfsSetEfsStreamInfo.c)
 *     EfsSetStreamTransition @ 0x1C024FED0 (EfsSetStreamTransition.c)
 *     EfspFileRequiresEncryption @ 0x1C025035C (EfspFileRequiresEncryption.c)
 *     EfspValidateAndParseFsctl @ 0x1C0250B38 (EfspValidateAndParseFsctl.c)
 *     EfspPostCreate @ 0x1C0251364 (EfspPostCreate.c)
 *     EfspPostCreatePrepareAndSendFsctl @ 0x1C0251BEC (EfspPostCreatePrepareAndSendFsctl.c)
 *     EfsDecryptFile @ 0x1C0252C7C (EfsDecryptFile.c)
 *     EfsEncryptFile @ 0x1C02530F0 (EfsEncryptFile.c)
 *     EfsEncryptOrDecryptStreamWithKeyblob @ 0x1C0253448 (EfsEncryptOrDecryptStreamWithKeyblob.c)
 *     EfsModifyEfsState @ 0x1C025395C (EfsModifyEfsState.c)
 *     EfsReadEfsData @ 0x1C0253E4C (EfsReadEfsData.c)
 *     EfsSetEncrypt @ 0x1C02548A0 (EfsSetEncrypt.c)
 *     EfsSetStreamEncryptionStatus @ 0x1C0254A04 (EfsSetStreamEncryptionStatus.c)
 *     EfspAquirePFileStream @ 0x1C0254ADC (EfspAquirePFileStream.c)
 *     EfspCheckBarePFileHeader @ 0x1C0254B18 (EfspCheckBarePFileHeader.c)
 *     EfspCopyAesKeyBlob @ 0x1C0254C2C (EfspCopyAesKeyBlob.c)
 *     EfspGetHeaderType @ 0x1C0255270 (EfspGetHeaderType.c)
 *     EfspGetSetEfsInfo @ 0x1C0255508 (EfspGetSetEfsInfo.c)
 *     EfspGetSetEfsStreamTransitionMetadata @ 0x1C0255870 (EfspGetSetEfsStreamTransitionMetadata.c)
 *     EfspGetSetPFileInfo @ 0x1C02559A4 (EfspGetSetPFileInfo.c)
 *     EfspLocateStreamTransitionMetadata @ 0x1C0255F94 (EfspLocateStreamTransitionMetadata.c)
 *     EfspValidatePFileHeaderLicense @ 0x1C0256118 (EfspValidatePFileHeaderLicense.c)
 *     EfspValidatePFileHeaderMetadata @ 0x1C0256184 (EfspValidatePFileHeaderMetadata.c)
 *     EfspValidateStreamTransitionMetadata @ 0x1C02561F8 (EfspValidateStreamTransitionMetadata.c)
 *     SetEfsData @ 0x1C0256388 (SetEfsData.c)
 * Callees:
 *     _TlgWrite @ 0x1C0024B80 (_TlgWrite.c)
 *     _TlgKeywordOn @ 0x1C0024C24 (_TlgKeywordOn.c)
 *     __security_check_cookie @ 0x1C0030B50 (__security_check_cookie.c)
 */

void EfspTraceLogAssert()
{
  const GUID *v0; // r8
  const GUID *v1; // r9
  int v2; // r10d
  int v3; // r11d
  int v4; // [rsp+30h] [rbp-29h] BYREF
  int v5; // [rsp+34h] [rbp-25h] BYREF
  int v6; // [rsp+38h] [rbp-21h] BYREF
  int v7; // [rsp+3Ch] [rbp-1Dh] BYREF
  _BYTE pData[32]; // [rsp+40h] [rbp-19h] BYREF
  int *v9; // [rsp+60h] [rbp+7h]
  __int64 v10; // [rsp+68h] [rbp+Fh]
  int *v11; // [rsp+70h] [rbp+17h]
  __int64 v12; // [rsp+78h] [rbp+1Fh]
  int *v13; // [rsp+80h] [rbp+27h]
  __int64 v14; // [rsp+88h] [rbp+2Fh]
  int *v15; // [rsp+90h] [rbp+37h]
  __int64 v16; // [rsp+98h] [rbp+3Fh]

  if ( (unsigned int)dword_1C008F1E8 > 5 )
  {
    if ( TlgKeywordOn((TraceLoggingHProvider)&dword_1C008F1E8, 0x400000000000uLL) )
    {
      v4 = 1;
      v9 = &v4;
      v11 = &v5;
      v13 = &v6;
      v15 = &v7;
      v5 = v3;
      v6 = v2;
      v7 = (int)v1;
      v10 = 4LL;
      v12 = 4LL;
      v14 = 4LL;
      v16 = 4LL;
      TlgWrite((TraceLoggingHProvider)&dword_1C008F1E8, &unk_1C006A2BD, v0, v1, 6u, (EVENT_DATA_DESCRIPTOR *)pData);
    }
  }
}
