/*
 * XREFs of EfspTraceLogAssert @ 0x1C028B37C
 * Callers:
 *     EfsInitFekProtection @ 0x1C0030804 (EfsInitFekProtection.c)
 *     DplWrapProtect @ 0x1C0030AE8 (DplWrapProtect.c)
 *     EfspDevCryptoSetup @ 0x1C005F768 (EfspDevCryptoSetup.c)
 *     EfsGenerateEncryptionContext @ 0x1C005F880 (EfsGenerateEncryptionContext.c)
 *     EfsResetStreamTransition @ 0x1C005FEC0 (EfsResetStreamTransition.c)
 *     DplWrapDeriveKey @ 0x1C0060948 (DplWrapDeriveKey.c)
 *     DplWrapUnprotect @ 0x1C0060C7C (DplWrapUnprotect.c)
 *     EfspConstructNewPfileHeader @ 0x1C0061EF0 (EfspConstructNewPfileHeader.c)
 *     EfspIsAesKeyValid @ 0x1C006227C (EfspIsAesKeyValid.c)
 *     SetKeyTable @ 0x1C02831F4 (SetKeyTable.c)
 *     EfsCleanup @ 0x1C0283630 (EfsCleanup.c)
 *     EfsFileControl @ 0x1C02837A0 (EfsFileControl.c)
 *     EfsGetEfsStreamInfo @ 0x1C02841F0 (EfsGetEfsStreamInfo.c)
 *     EfsGetFileAndStreamTransition @ 0x1C0284328 (EfsGetFileAndStreamTransition.c)
 *     EfsKeyControl @ 0x1C0284560 (EfsKeyControl.c)
 *     EfsOpenFile @ 0x1C0284AC0 (EfsOpenFile.c)
 *     EfsSetEfsStreamInfo @ 0x1C02850B0 (EfsSetEfsStreamInfo.c)
 *     EfsSetStreamTransition @ 0x1C02852D0 (EfsSetStreamTransition.c)
 *     EfspFileRequiresEncryption @ 0x1C0285758 (EfspFileRequiresEncryption.c)
 *     EfspValidateAndParseFsctl @ 0x1C0285F4C (EfspValidateAndParseFsctl.c)
 *     EfspPostCreate @ 0x1C02866B4 (EfspPostCreate.c)
 *     EfspPostCreatePrepareAndSendFsctl @ 0x1C0286F58 (EfspPostCreatePrepareAndSendFsctl.c)
 *     EfsDecryptFile @ 0x1C0287FE4 (EfsDecryptFile.c)
 *     EfsEncryptFile @ 0x1C0288450 (EfsEncryptFile.c)
 *     EfsEncryptOrDecryptStreamWithKeyblob @ 0x1C02887A4 (EfsEncryptOrDecryptStreamWithKeyblob.c)
 *     EfsModifyEfsState @ 0x1C0288D0C (EfsModifyEfsState.c)
 *     EfsReadEfsData @ 0x1C02891F4 (EfsReadEfsData.c)
 *     EfsSetEncrypt @ 0x1C0289C68 (EfsSetEncrypt.c)
 *     EfsSetStreamEncryptionStatus @ 0x1C0289DCC (EfsSetStreamEncryptionStatus.c)
 *     EfspAquirePFileStream @ 0x1C0289EAC (EfspAquirePFileStream.c)
 *     EfspCheckBarePFileHeader @ 0x1C0289EEC (EfspCheckBarePFileHeader.c)
 *     EfspCopyAesKeyBlob @ 0x1C0289FE8 (EfspCopyAesKeyBlob.c)
 *     EfspGetHeaderType @ 0x1C028A610 (EfspGetHeaderType.c)
 *     EfspGetSetEfsInfo @ 0x1C028A8B0 (EfspGetSetEfsInfo.c)
 *     EfspGetSetEfsStreamTransitionMetadata @ 0x1C028AC14 (EfspGetSetEfsStreamTransitionMetadata.c)
 *     EfspGetSetPFileInfo @ 0x1C028AD20 (EfspGetSetPFileInfo.c)
 *     EfspLocateStreamTransitionMetadata @ 0x1C028B2D4 (EfspLocateStreamTransitionMetadata.c)
 *     EfspValidatePFileHeaderLicense @ 0x1C028B460 (EfspValidatePFileHeaderLicense.c)
 *     EfspValidatePFileHeaderMetadata @ 0x1C028B4C0 (EfspValidatePFileHeaderMetadata.c)
 *     EfspValidateStreamTransitionMetadata @ 0x1C028B528 (EfspValidateStreamTransitionMetadata.c)
 *     SetEfsData @ 0x1C028B670 (SetEfsData.c)
 * Callees:
 *     _tlgKeywordOn @ 0x1C0016A38 (_tlgKeywordOn.c)
 *     _tlgWriteTransfer_EtwWriteTransfer @ 0x1C002AE9C (_tlgWriteTransfer_EtwWriteTransfer.c)
 *     __security_check_cookie @ 0x1C00322D0 (__security_check_cookie.c)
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

  if ( (unsigned int)dword_1C00941B0 > 5 )
  {
    if ( tlgKeywordOn((__int64)&dword_1C00941B0, 0x400000000000LL) )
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
        (__int64)&dword_1C00941B0,
        (unsigned __int8 *)dword_1C006EB1D,
        0LL,
        0LL,
        6u,
        (PEVENT_DATA_DESCRIPTOR)v7);
    }
  }
}
