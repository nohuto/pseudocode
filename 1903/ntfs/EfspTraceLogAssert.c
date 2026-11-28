/*
 * XREFs of EfspTraceLogAssert @ 0x1C0260EEC
 * Callers:
 *     EfsInitFekProtection @ 0x1C002DB30 (EfsInitFekProtection.c)
 *     DplWrapProtect @ 0x1C002DE14 (DplWrapProtect.c)
 *     EfspDevCryptoSetup @ 0x1C005AFFC (EfspDevCryptoSetup.c)
 *     EfsGenerateEncryptionContext @ 0x1C005B110 (EfsGenerateEncryptionContext.c)
 *     EfsResetStreamTransition @ 0x1C005B760 (EfsResetStreamTransition.c)
 *     DplWrapDeriveKey @ 0x1C005C220 (DplWrapDeriveKey.c)
 *     DplWrapUnprotect @ 0x1C005C558 (DplWrapUnprotect.c)
 *     EfspConstructNewPfileHeader @ 0x1C005D788 (EfspConstructNewPfileHeader.c)
 *     EfspIsAesKeyValid @ 0x1C005DB1C (EfspIsAesKeyValid.c)
 *     SetKeyTable @ 0x1C0258CF4 (SetKeyTable.c)
 *     EfsCleanup @ 0x1C0259140 (EfsCleanup.c)
 *     EfsFileControl @ 0x1C02592B0 (EfsFileControl.c)
 *     EfsGetEfsStreamInfo @ 0x1C0259D30 (EfsGetEfsStreamInfo.c)
 *     EfsGetFileAndStreamTransition @ 0x1C0259E68 (EfsGetFileAndStreamTransition.c)
 *     EfsKeyControl @ 0x1C025A0A0 (EfsKeyControl.c)
 *     EfsOpenFile @ 0x1C025A600 (EfsOpenFile.c)
 *     EfsSetEfsStreamInfo @ 0x1C025AC00 (EfsSetEfsStreamInfo.c)
 *     EfsSetStreamTransition @ 0x1C025AE20 (EfsSetStreamTransition.c)
 *     EfspFileRequiresEncryption @ 0x1C025B2B0 (EfspFileRequiresEncryption.c)
 *     EfspValidateAndParseFsctl @ 0x1C025BAC8 (EfspValidateAndParseFsctl.c)
 *     EfspPostCreate @ 0x1C025C254 (EfspPostCreate.c)
 *     EfspPostCreatePrepareAndSendFsctl @ 0x1C025CADC (EfspPostCreatePrepareAndSendFsctl.c)
 *     EfsDecryptFile @ 0x1C025DB64 (EfsDecryptFile.c)
 *     EfsEncryptFile @ 0x1C025DFD4 (EfsEncryptFile.c)
 *     EfsEncryptOrDecryptStreamWithKeyblob @ 0x1C025E328 (EfsEncryptOrDecryptStreamWithKeyblob.c)
 *     EfsModifyEfsState @ 0x1C025E888 (EfsModifyEfsState.c)
 *     EfsReadEfsData @ 0x1C025ED74 (EfsReadEfsData.c)
 *     EfsSetEncrypt @ 0x1C025F7D8 (EfsSetEncrypt.c)
 *     EfsSetStreamEncryptionStatus @ 0x1C025F93C (EfsSetStreamEncryptionStatus.c)
 *     EfspAquirePFileStream @ 0x1C025FA14 (EfspAquirePFileStream.c)
 *     EfspCheckBarePFileHeader @ 0x1C025FA50 (EfspCheckBarePFileHeader.c)
 *     EfspCopyAesKeyBlob @ 0x1C025FB4C (EfspCopyAesKeyBlob.c)
 *     EfspGetHeaderType @ 0x1C0260170 (EfspGetHeaderType.c)
 *     EfspGetSetEfsInfo @ 0x1C0260408 (EfspGetSetEfsInfo.c)
 *     EfspGetSetEfsStreamTransitionMetadata @ 0x1C026076C (EfspGetSetEfsStreamTransitionMetadata.c)
 *     EfspGetSetPFileInfo @ 0x1C0260878 (EfspGetSetPFileInfo.c)
 *     EfspLocateStreamTransitionMetadata @ 0x1C0260E44 (EfspLocateStreamTransitionMetadata.c)
 *     EfspValidatePFileHeaderLicense @ 0x1C0260FC8 (EfspValidatePFileHeaderLicense.c)
 *     EfspValidatePFileHeaderMetadata @ 0x1C0261028 (EfspValidatePFileHeaderMetadata.c)
 *     EfspValidateStreamTransitionMetadata @ 0x1C026108C (EfspValidateStreamTransitionMetadata.c)
 *     SetEfsData @ 0x1C02611D4 (SetEfsData.c)
 * Callees:
 *     _TlgKeywordOn @ 0x1C0022708 (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x1C0022734 (_TlgWrite.c)
 *     __security_check_cookie @ 0x1C002F640 (__security_check_cookie.c)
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
      TlgWrite((TraceLoggingHProvider)&dword_1C008E1B0, &unk_1C0069550, v0, v1, 6u, (EVENT_DATA_DESCRIPTOR *)pData);
    }
  }
}
