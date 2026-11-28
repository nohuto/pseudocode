/*
 * XREFs of EfspTraceLogAssert @ 0x1C028C5FC
 * Callers:
 *     EfsInitFekProtection @ 0x1C0030934 (EfsInitFekProtection.c)
 *     DplWrapProtect @ 0x1C0030C18 (DplWrapProtect.c)
 *     EfspDevCryptoSetup @ 0x1C005F8F8 (EfspDevCryptoSetup.c)
 *     EfsGenerateEncryptionContext @ 0x1C005FA10 (EfsGenerateEncryptionContext.c)
 *     EfsResetStreamTransition @ 0x1C0060050 (EfsResetStreamTransition.c)
 *     DplWrapDeriveKey @ 0x1C0060AD8 (DplWrapDeriveKey.c)
 *     DplWrapUnprotect @ 0x1C0060E0C (DplWrapUnprotect.c)
 *     EfspConstructNewPfileHeader @ 0x1C0062080 (EfspConstructNewPfileHeader.c)
 *     EfspIsAesKeyValid @ 0x1C006240C (EfspIsAesKeyValid.c)
 *     SetKeyTable @ 0x1C0284474 (SetKeyTable.c)
 *     EfsCleanup @ 0x1C02848B0 (EfsCleanup.c)
 *     EfsFileControl @ 0x1C0284A20 (EfsFileControl.c)
 *     EfsGetEfsStreamInfo @ 0x1C0285470 (EfsGetEfsStreamInfo.c)
 *     EfsGetFileAndStreamTransition @ 0x1C02855A8 (EfsGetFileAndStreamTransition.c)
 *     EfsKeyControl @ 0x1C02857E0 (EfsKeyControl.c)
 *     EfsOpenFile @ 0x1C0285D40 (EfsOpenFile.c)
 *     EfsSetEfsStreamInfo @ 0x1C0286330 (EfsSetEfsStreamInfo.c)
 *     EfsSetStreamTransition @ 0x1C0286550 (EfsSetStreamTransition.c)
 *     EfspFileRequiresEncryption @ 0x1C02869D8 (EfspFileRequiresEncryption.c)
 *     EfspValidateAndParseFsctl @ 0x1C02871CC (EfspValidateAndParseFsctl.c)
 *     EfspPostCreate @ 0x1C0287934 (EfspPostCreate.c)
 *     EfspPostCreatePrepareAndSendFsctl @ 0x1C02881D8 (EfspPostCreatePrepareAndSendFsctl.c)
 *     EfsDecryptFile @ 0x1C0289264 (EfsDecryptFile.c)
 *     EfsEncryptFile @ 0x1C02896D0 (EfsEncryptFile.c)
 *     EfsEncryptOrDecryptStreamWithKeyblob @ 0x1C0289A24 (EfsEncryptOrDecryptStreamWithKeyblob.c)
 *     EfsModifyEfsState @ 0x1C0289F8C (EfsModifyEfsState.c)
 *     EfsReadEfsData @ 0x1C028A474 (EfsReadEfsData.c)
 *     EfsSetEncrypt @ 0x1C028AEE8 (EfsSetEncrypt.c)
 *     EfsSetStreamEncryptionStatus @ 0x1C028B04C (EfsSetStreamEncryptionStatus.c)
 *     EfspAquirePFileStream @ 0x1C028B12C (EfspAquirePFileStream.c)
 *     EfspCheckBarePFileHeader @ 0x1C028B16C (EfspCheckBarePFileHeader.c)
 *     EfspCopyAesKeyBlob @ 0x1C028B268 (EfspCopyAesKeyBlob.c)
 *     EfspGetHeaderType @ 0x1C028B890 (EfspGetHeaderType.c)
 *     EfspGetSetEfsInfo @ 0x1C028BB30 (EfspGetSetEfsInfo.c)
 *     EfspGetSetEfsStreamTransitionMetadata @ 0x1C028BE94 (EfspGetSetEfsStreamTransitionMetadata.c)
 *     EfspGetSetPFileInfo @ 0x1C028BFA0 (EfspGetSetPFileInfo.c)
 *     EfspLocateStreamTransitionMetadata @ 0x1C028C554 (EfspLocateStreamTransitionMetadata.c)
 *     EfspValidatePFileHeaderLicense @ 0x1C028C6E0 (EfspValidatePFileHeaderLicense.c)
 *     EfspValidatePFileHeaderMetadata @ 0x1C028C740 (EfspValidatePFileHeaderMetadata.c)
 *     EfspValidateStreamTransitionMetadata @ 0x1C028C7A8 (EfspValidateStreamTransitionMetadata.c)
 *     SetEfsData @ 0x1C028C8F0 (SetEfsData.c)
 * Callees:
 *     _tlgKeywordOn @ 0x1C000A5F4 (_tlgKeywordOn.c)
 *     _tlgWriteTransfer_EtwWriteTransfer @ 0x1C002A90C (_tlgWriteTransfer_EtwWriteTransfer.c)
 *     __security_check_cookie @ 0x1C0032400 (__security_check_cookie.c)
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
        (unsigned __int8 *)dword_1C006FB0D,
        0LL,
        0LL,
        6u,
        (PEVENT_DATA_DESCRIPTOR)v7);
    }
  }
}
