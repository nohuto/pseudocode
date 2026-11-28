/*
 * XREFs of EfspTraceLogAssert @ 0x1C028CB5C
 * Callers:
 *     EfsInitFekProtection @ 0x1C0030E20 (EfsInitFekProtection.c)
 *     DplWrapProtect @ 0x1C0031104 (DplWrapProtect.c)
 *     EfspDevCryptoSetup @ 0x1C005FEC8 (EfspDevCryptoSetup.c)
 *     EfsGenerateEncryptionContext @ 0x1C005FFE0 (EfsGenerateEncryptionContext.c)
 *     EfsResetStreamTransition @ 0x1C0060620 (EfsResetStreamTransition.c)
 *     DplWrapDeriveKey @ 0x1C00610A8 (DplWrapDeriveKey.c)
 *     DplWrapUnprotect @ 0x1C00613DC (DplWrapUnprotect.c)
 *     EfspConstructNewPfileHeader @ 0x1C0062650 (EfspConstructNewPfileHeader.c)
 *     EfspIsAesKeyValid @ 0x1C00629DC (EfspIsAesKeyValid.c)
 *     SetKeyTable @ 0x1C02849D4 (SetKeyTable.c)
 *     EfsCleanup @ 0x1C0284E10 (EfsCleanup.c)
 *     EfsFileControl @ 0x1C0284F80 (EfsFileControl.c)
 *     EfsGetEfsStreamInfo @ 0x1C02859D0 (EfsGetEfsStreamInfo.c)
 *     EfsGetFileAndStreamTransition @ 0x1C0285B08 (EfsGetFileAndStreamTransition.c)
 *     EfsKeyControl @ 0x1C0285D40 (EfsKeyControl.c)
 *     EfsOpenFile @ 0x1C02862A0 (EfsOpenFile.c)
 *     EfsSetEfsStreamInfo @ 0x1C0286890 (EfsSetEfsStreamInfo.c)
 *     EfsSetStreamTransition @ 0x1C0286AB0 (EfsSetStreamTransition.c)
 *     EfspFileRequiresEncryption @ 0x1C0286F38 (EfspFileRequiresEncryption.c)
 *     EfspValidateAndParseFsctl @ 0x1C028772C (EfspValidateAndParseFsctl.c)
 *     EfspPostCreate @ 0x1C0287E94 (EfspPostCreate.c)
 *     EfspPostCreatePrepareAndSendFsctl @ 0x1C0288738 (EfspPostCreatePrepareAndSendFsctl.c)
 *     EfsDecryptFile @ 0x1C02897C4 (EfsDecryptFile.c)
 *     EfsEncryptFile @ 0x1C0289C30 (EfsEncryptFile.c)
 *     EfsEncryptOrDecryptStreamWithKeyblob @ 0x1C0289F84 (EfsEncryptOrDecryptStreamWithKeyblob.c)
 *     EfsModifyEfsState @ 0x1C028A4EC (EfsModifyEfsState.c)
 *     EfsReadEfsData @ 0x1C028A9D4 (EfsReadEfsData.c)
 *     EfsSetEncrypt @ 0x1C028B448 (EfsSetEncrypt.c)
 *     EfsSetStreamEncryptionStatus @ 0x1C028B5AC (EfsSetStreamEncryptionStatus.c)
 *     EfspAquirePFileStream @ 0x1C028B68C (EfspAquirePFileStream.c)
 *     EfspCheckBarePFileHeader @ 0x1C028B6CC (EfspCheckBarePFileHeader.c)
 *     EfspCopyAesKeyBlob @ 0x1C028B7C8 (EfspCopyAesKeyBlob.c)
 *     EfspGetHeaderType @ 0x1C028BDF0 (EfspGetHeaderType.c)
 *     EfspGetSetEfsInfo @ 0x1C028C090 (EfspGetSetEfsInfo.c)
 *     EfspGetSetEfsStreamTransitionMetadata @ 0x1C028C3F4 (EfspGetSetEfsStreamTransitionMetadata.c)
 *     EfspGetSetPFileInfo @ 0x1C028C500 (EfspGetSetPFileInfo.c)
 *     EfspLocateStreamTransitionMetadata @ 0x1C028CAB4 (EfspLocateStreamTransitionMetadata.c)
 *     EfspValidatePFileHeaderLicense @ 0x1C028CC40 (EfspValidatePFileHeaderLicense.c)
 *     EfspValidatePFileHeaderMetadata @ 0x1C028CCA0 (EfspValidatePFileHeaderMetadata.c)
 *     EfspValidateStreamTransitionMetadata @ 0x1C028CD08 (EfspValidateStreamTransitionMetadata.c)
 *     SetEfsData @ 0x1C028CE50 (SetEfsData.c)
 * Callees:
 *     _tlgKeywordOn @ 0x1C0008EE0 (_tlgKeywordOn.c)
 *     _tlgWriteTransfer_EtwWriteTransfer @ 0x1C002B46C (_tlgWriteTransfer_EtwWriteTransfer.c)
 *     __security_check_cookie @ 0x1C00328F0 (__security_check_cookie.c)
 */

void EfspTraceLogAssert()
{
  int v0; // r9d
  int v1; // r10d
  int v2; // r11d
  int v3; // [rsp+30h] [rbp-29h] BYREF
  int v4; // [rsp+34h] [rbp-25h] BYREF
  int v5; // [rsp+38h] [rbp-21h] BYREF
  int v6; // [rsp+3Ch] [rbp-1Dh] BYREF
  _BYTE v7[32]; // [rsp+40h] [rbp-19h] BYREF
  int *v8; // [rsp+60h] [rbp+7h]
  __int64 v9; // [rsp+68h] [rbp+Fh]
  int *v10; // [rsp+70h] [rbp+17h]
  __int64 v11; // [rsp+78h] [rbp+1Fh]
  int *v12; // [rsp+80h] [rbp+27h]
  __int64 v13; // [rsp+88h] [rbp+2Fh]
  int *v14; // [rsp+90h] [rbp+37h]
  __int64 v15; // [rsp+98h] [rbp+3Fh]

  if ( (unsigned int)dword_1C00951B0 > 5 )
  {
    if ( tlgKeywordOn((__int64)&dword_1C00951B0, 0x400000000000LL) )
    {
      v6 = v0;
      v8 = &v3;
      v3 = 1;
      v10 = &v4;
      v9 = 4LL;
      v12 = &v5;
      v4 = v2;
      v14 = &v6;
      v11 = 4LL;
      v5 = v1;
      v13 = 4LL;
      v15 = 4LL;
      tlgWriteTransfer_EtwWriteTransfer(
        (__int64)&dword_1C00951B0,
        (unsigned __int8 *)dword_1C006F8FD,
        0LL,
        0LL,
        6u,
        (PEVENT_DATA_DESCRIPTOR)v7);
    }
  }
}
