/*
 * XREFs of GetKeyBlobBufferEx @ 0x1C0284568
 * Callers:
 *     EfsGenerateEncryptionContext @ 0x1C005FFE0 (EfsGenerateEncryptionContext.c)
 *     EfspPostCreatePrepareAndSendFsctl @ 0x1C0288738 (EfspPostCreatePrepareAndSendFsctl.c)
 *     EfsEncryptFile @ 0x1C0289C30 (EfsEncryptFile.c)
 *     EfsEncryptOrDecryptStreamWithKeyblob @ 0x1C0289F84 (EfsEncryptOrDecryptStreamWithKeyblob.c)
 *     EfsSameAesKeyBlob @ 0x1C028B14C (EfsSameAesKeyBlob.c)
 *     EfspCopyAesKeyBlob @ 0x1C028B7C8 (EfspCopyAesKeyBlob.c)
 *     SetEfsData @ 0x1C028CE50 (SetEfsData.c)
 * Callees:
 *     ExAllocateFromNPagedLookasideList @ 0x1C0001CE0 (ExAllocateFromNPagedLookasideList.c)
 *     ExFreeToNPagedLookasideList @ 0x1C0008B64 (ExFreeToNPagedLookasideList.c)
 *     memset @ 0x1C0034080 (memset.c)
 *     GetKeyBlobLength @ 0x1C0284848 (GetKeyBlobLength.c)
 */

_DWORD *__fastcall GetKeyBlobBufferEx(int a1, char a2, int a3)
{
  struct _NPAGED_LOOKASIDE_LIST *v6; // rsi
  unsigned int KeyBlobLength; // eax
  SIZE_T Size; // rbp
  int v9; // r14d
  __int64 *i; // rax
  __int64 *v11; // rax
  __int64 *v12; // rbx
  size_t v13; // r14
  __int64 v14; // rax
  __int64 *v15; // rbx
  _DWORD *v17; // rax
  _DWORD *v18; // rbx
  int v19; // edi
  int v20; // edi
  int v21; // esi
  int v22; // edi
  int v23; // edi
  int v24; // edi
  void *v25; // rax
  void *v26; // rcx

  v6 = 0LL;
  KeyBlobLength = GetKeyBlobLength();
  Size = KeyBlobLength;
  if ( !KeyBlobLength )
    return 0LL;
  if ( a2 )
    goto LABEL_6;
  if ( a1 != 26128 )
  {
    v9 = 268461582;
    if ( a1 == 26126 )
      goto LABEL_7;
LABEL_6:
    v9 = a1;
    goto LABEL_7;
  }
  v9 = 268461584;
LABEL_7:
  ExAcquireFastMutex(&stru_1C00AEB18);
  for ( i = (__int64 *)qword_1C00AEB08; i != &qword_1C00AEB08; i = (__int64 *)*i )
  {
    if ( *((_DWORD *)i - 4) == v9 && *((_DWORD *)i - 3) == (_DWORD)Size )
    {
      v6 = (struct _NPAGED_LOOKASIDE_LIST *)*(i - 1);
      break;
    }
  }
  ExReleaseFastMutex(&stru_1C00AEB18);
  if ( !v6 )
  {
    v6 = (struct _NPAGED_LOOKASIDE_LIST *)ExAllocateFromNPagedLookasideList(&stru_1C00AEC00);
    v11 = (__int64 *)ExAllocateFromNPagedLookasideList((PNPAGED_LOOKASIDE_LIST)&stru_1C00AEB80);
    v12 = v11;
    if ( v6 )
    {
      if ( v11 )
      {
        v11[2] = 0LL;
        v11[3] = 0LL;
        *(_DWORD *)v11 = v9;
        v11[1] = (__int64)v6;
        *((_DWORD *)v11 + 1) = Size;
        v13 = Size;
        ExInitializeNPagedLookasideList(v6, 0LL, 0LL, 0x200u, Size, 0x6D736645u, 0x1Eu);
        ExAcquireFastMutex(&stru_1C00AEB18);
        v14 = qword_1C00AEB08;
        v15 = v12 + 2;
        if ( *(__int64 **)(qword_1C00AEB08 + 8) != &qword_1C00AEB08 )
          __fastfail(3u);
        v15[1] = (__int64)&qword_1C00AEB08;
        *v15 = v14;
        *(_QWORD *)(v14 + 8) = v15;
        qword_1C00AEB08 = (__int64)v15;
        ExReleaseFastMutex(&stru_1C00AEB18);
        goto LABEL_25;
      }
      ExFreeToNPagedLookasideList(&stru_1C00AEC00, v6);
    }
    if ( v12 )
      ExFreeToNPagedLookasideList((PNPAGED_LOOKASIDE_LIST)&stru_1C00AEB80, v12);
    return 0LL;
  }
  v13 = Size;
LABEL_25:
  v17 = ExAllocateFromNPagedLookasideList(v6);
  v18 = v17;
  if ( v17 )
  {
    memset(v17, 0, v13);
    v18[1] = a1;
    *v18 = Size;
    *((_QWORD *)v18 + 9) = v6;
    v18[6] = a3;
    v19 = a1 - 26115;
    if ( v19 )
    {
      v20 = v19 - 1;
      if ( v20 )
      {
        v21 = 2;
        v22 = v20 - 10;
        if ( v22 && (v23 = v22 - 2) != 0 )
        {
          v24 = v23 - 0x20000000;
          if ( !v24 || v24 == 0x20000000 )
          {
            v18[20] = (unsigned __int8)XboxCryptoSupported() != 0 ? 3 : 1;
            *((_QWORD *)v18 + 11) = 0LL;
            *((_QWORD *)v18 + 2) = EfsXtsAesEnc;
            v25 = EfsXtsAesDec;
          }
          else
          {
            *((_QWORD *)v18 + 2) = EfsDesEnc;
            v25 = EfsDesDec;
          }
        }
        else
        {
          if ( a2 )
          {
            v25 = EfsAesDec_RSA32K;
            v26 = EfsAesEnc_RSA32K;
          }
          else
          {
            *((_QWORD *)v18 + 11) = 0LL;
            v25 = EfsAesDec;
            v26 = EfsAesEnc;
            v21 = 1;
          }
          v18[20] = v21;
          *((_QWORD *)v18 + 2) = v26;
        }
      }
      else
      {
        *((_QWORD *)v18 + 2) = EfsDesXEnc;
        v25 = EfsDesXDec;
      }
    }
    else
    {
      *((_QWORD *)v18 + 2) = EfsDes3Enc;
      v25 = EfsDes3Dec;
    }
    *((_QWORD *)v18 + 1) = v25;
  }
  return v18;
}
