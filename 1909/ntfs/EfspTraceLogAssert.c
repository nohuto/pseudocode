/*
 * XREFs of EfspTraceLogAssert @ 0x1C02608AC
 * Callers:
 *     EfsInitFekProtection @ 0x1C002D6A0 (EfsInitFekProtection.c)
 *     DplWrapProtect @ 0x1C002D984 (DplWrapProtect.c)
 *     EfspDevCryptoSetup @ 0x1C005AA3C (EfspDevCryptoSetup.c)
 *     EfsGenerateEncryptionContext @ 0x1C005AB50 (EfsGenerateEncryptionContext.c)
 *     EfsResetStreamTransition @ 0x1C005B1A0 (EfsResetStreamTransition.c)
 *     DplWrapDeriveKey @ 0x1C005BC60 (DplWrapDeriveKey.c)
 *     DplWrapUnprotect @ 0x1C005BF98 (DplWrapUnprotect.c)
 *     EfspConstructNewPfileHeader @ 0x1C005D1C8 (EfspConstructNewPfileHeader.c)
 *     EfspIsAesKeyValid @ 0x1C005D55C (EfspIsAesKeyValid.c)
 *     SetKeyTable @ 0x1C02586B4 (SetKeyTable.c)
 *     EfsCleanup @ 0x1C0258B00 (EfsCleanup.c)
 *     EfsFileControl @ 0x1C0258C70 (EfsFileControl.c)
 *     EfsGetEfsStreamInfo @ 0x1C02596F0 (EfsGetEfsStreamInfo.c)
 *     EfsGetFileAndStreamTransition @ 0x1C0259828 (EfsGetFileAndStreamTransition.c)
 *     EfsKeyControl @ 0x1C0259A60 (EfsKeyControl.c)
 *     EfsOpenFile @ 0x1C0259FC0 (EfsOpenFile.c)
 *     EfsSetEfsStreamInfo @ 0x1C025A5C0 (EfsSetEfsStreamInfo.c)
 *     EfsSetStreamTransition @ 0x1C025A7E0 (EfsSetStreamTransition.c)
 *     EfspFileRequiresEncryption @ 0x1C025AC70 (EfspFileRequiresEncryption.c)
 *     EfspValidateAndParseFsctl @ 0x1C025B488 (EfspValidateAndParseFsctl.c)
 *     EfspPostCreate @ 0x1C025BC14 (EfspPostCreate.c)
 *     EfspPostCreatePrepareAndSendFsctl @ 0x1C025C49C (EfspPostCreatePrepareAndSendFsctl.c)
 *     EfsDecryptFile @ 0x1C025D524 (EfsDecryptFile.c)
 *     EfsEncryptFile @ 0x1C025D994 (EfsEncryptFile.c)
 *     EfsEncryptOrDecryptStreamWithKeyblob @ 0x1C025DCE8 (EfsEncryptOrDecryptStreamWithKeyblob.c)
 *     EfsModifyEfsState @ 0x1C025E248 (EfsModifyEfsState.c)
 *     EfsReadEfsData @ 0x1C025E734 (EfsReadEfsData.c)
 *     EfsSetEncrypt @ 0x1C025F198 (EfsSetEncrypt.c)
 *     EfsSetStreamEncryptionStatus @ 0x1C025F2FC (EfsSetStreamEncryptionStatus.c)
 *     EfspAquirePFileStream @ 0x1C025F3D4 (EfspAquirePFileStream.c)
 *     EfspCheckBarePFileHeader @ 0x1C025F410 (EfspCheckBarePFileHeader.c)
 *     EfspCopyAesKeyBlob @ 0x1C025F50C (EfspCopyAesKeyBlob.c)
 *     EfspGetHeaderType @ 0x1C025FB30 (EfspGetHeaderType.c)
 *     EfspGetSetEfsInfo @ 0x1C025FDC8 (EfspGetSetEfsInfo.c)
 *     EfspGetSetEfsStreamTransitionMetadata @ 0x1C026012C (EfspGetSetEfsStreamTransitionMetadata.c)
 *     EfspGetSetPFileInfo @ 0x1C0260238 (EfspGetSetPFileInfo.c)
 *     EfspLocateStreamTransitionMetadata @ 0x1C0260804 (EfspLocateStreamTransitionMetadata.c)
 *     EfspValidatePFileHeaderLicense @ 0x1C0260988 (EfspValidatePFileHeaderLicense.c)
 *     EfspValidatePFileHeaderMetadata @ 0x1C02609E8 (EfspValidatePFileHeaderMetadata.c)
 *     EfspValidateStreamTransitionMetadata @ 0x1C0260A4C (EfspValidateStreamTransitionMetadata.c)
 *     SetEfsData @ 0x1C0260B94 (SetEfsData.c)
 * Callees:
 *     _TlgWrite @ 0x1C0001DD4 (_TlgWrite.c)
 *     _TlgKeywordOn @ 0x1C0013208 (_TlgKeywordOn.c)
 *     __security_check_cookie @ 0x1C002F1B0 (__security_check_cookie.c)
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

  if ( (unsigned int)dword_1C008E1B0 > 5 )
  {
    if ( TlgKeywordOn((TraceLoggingHProvider)&dword_1C008E1B0, 0x400000000000uLL) )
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
      TlgWrite((TraceLoggingHProvider)&dword_1C008E1B0, &unk_1C00695B0, v0, v1, 6u, (EVENT_DATA_DESCRIPTOR *)pData);
    }
  }
}
