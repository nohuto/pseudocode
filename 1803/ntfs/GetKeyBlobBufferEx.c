/*
 * XREFs of GetKeyBlobBufferEx @ 0x1C02241DC
 * Callers:
 *     EfsGenerateEncryptionContext @ 0x1C0055C80 (EfsGenerateEncryptionContext.c)
 *     EfspPostCreatePrepareAndSendFsctl @ 0x1C022780C (EfspPostCreatePrepareAndSendFsctl.c)
 *     EfsEncryptFile @ 0x1C0228B9C (EfsEncryptFile.c)
 *     EfsEncryptOrDecryptStreamWithKeyblob @ 0x1C0228E6C (EfsEncryptOrDecryptStreamWithKeyblob.c)
 *     EfsSameAesKeyBlob @ 0x1C0229D84 (EfsSameAesKeyBlob.c)
 *     EfspCopyAesKeyBlob @ 0x1C022A2F4 (EfspCopyAesKeyBlob.c)
 *     SetEfsData @ 0x1C022B390 (SetEfsData.c)
 * Callees:
 *     ExFreeToNPagedLookasideList @ 0x1C0003898 (ExFreeToNPagedLookasideList.c)
 *     ExAllocateFromNPagedLookasideList @ 0x1C000D3CC (ExAllocateFromNPagedLookasideList.c)
 *     memset @ 0x1C002D340 (memset.c)
 *     GetKeyBlobLength @ 0x1C022448C (GetKeyBlobLength.c)
 */

_DWORD *__fastcall GetKeyBlobBufferEx(int a1, char a2, int a3)
{
  struct _NPAGED_LOOKASIDE_LIST *v6; // rsi
  unsigned int KeyBlobLength; // eax
  SIZE_T Size; // r14
  int v10; // ebp
  __int64 *i; // rax
  int *v12; // rax
  int *v13; // rbx
  __int64 v14; // rax
  __int64 *v15; // rbx
  _DWORD *v16; // rax
  _DWORD *v17; // rbx
  int v18; // edi
  int v19; // edi
  int v20; // esi
  int v21; // edi
  int v22; // edi
  int v23; // edi
  void *v24; // rax
  void *v25; // rcx

  v6 = 0LL;
  KeyBlobLength = GetKeyBlobLength();
  Size = KeyBlobLength;
  if ( !KeyBlobLength )
    return 0LL;
  if ( a2 )
    goto LABEL_7;
  if ( a1 != 26128 )
  {
    v10 = 268461582;
    if ( a1 == 26126 )
      goto LABEL_8;
LABEL_7:
    v10 = a1;
    goto LABEL_8;
  }
  v10 = 268461584;
LABEL_8:
  ExAcquireFastMutex(&stru_1C008B9D8);
  for ( i = (__int64 *)qword_1C008B9C8; i != &qword_1C008B9C8; i = (__int64 *)*i )
  {
    if ( *((_DWORD *)i - 4) == v10 && *((_DWORD *)i - 3) == (_DWORD)Size )
    {
      v6 = (struct _NPAGED_LOOKASIDE_LIST *)*(i - 1);
      break;
    }
  }
  ExReleaseFastMutex(&stru_1C008B9D8);
  if ( v6 )
    goto LABEL_21;
  v6 = (struct _NPAGED_LOOKASIDE_LIST *)ExAllocateFromNPagedLookasideList(&stru_1C008BAC0);
  v12 = (int *)ExAllocateFromNPagedLookasideList((PNPAGED_LOOKASIDE_LIST)&stru_1C008BA40);
  v13 = v12;
  if ( !v6 )
  {
LABEL_30:
    if ( v13 )
      ExFreeToNPagedLookasideList((PNPAGED_LOOKASIDE_LIST)&stru_1C008BA40, v13);
    return 0LL;
  }
  if ( !v12 )
  {
    ExFreeToNPagedLookasideList(&stru_1C008BAC0, v6);
    goto LABEL_30;
  }
  memset(v12, 0, 0x20uLL);
  *((_QWORD *)v13 + 1) = v6;
  *v13 = v10;
  v13[1] = Size;
  ExInitializeNPagedLookasideList(v6, 0LL, 0LL, 0x200u, Size, 0x6D736645u, 0x1Eu);
  ExAcquireFastMutex(&stru_1C008B9D8);
  v14 = qword_1C008B9C8;
  v15 = (__int64 *)(v13 + 4);
  if ( *(__int64 **)(qword_1C008B9C8 + 8) != &qword_1C008B9C8 )
    __fastfail(3u);
  v15[1] = (__int64)&qword_1C008B9C8;
  *v15 = v14;
  *(_QWORD *)(v14 + 8) = v15;
  qword_1C008B9C8 = (__int64)v15;
  ExReleaseFastMutex(&stru_1C008B9D8);
LABEL_21:
  v16 = ExAllocateFromNPagedLookasideList(v6);
  v17 = v16;
  if ( v16 )
  {
    v16[1] = a1;
    *v16 = Size;
    *((_QWORD *)v16 + 6) = v6;
    v16[6] = a3;
    v18 = a1 - 26115;
    if ( v18 )
    {
      v19 = v18 - 1;
      if ( v19 )
      {
        v20 = 2;
        v21 = v19 - 10;
        if ( v21 && (v22 = v21 - 2) != 0 )
        {
          v23 = v22 - 0x20000000;
          if ( !v23 || v23 == 0x20000000 )
          {
            v16[14] = (unsigned __int8)XboxCryptoSupported() != 0 ? 3 : 1;
            *((_QWORD *)v17 + 8) = 0LL;
            *((_QWORD *)v17 + 2) = EfsXtsAesEnc;
            v24 = EfsXtsAesDec;
          }
          else
          {
            *((_QWORD *)v16 + 2) = EfsDesEnc;
            v24 = EfsDesDec;
          }
        }
        else
        {
          if ( a2 )
          {
            v24 = EfsAesDec_RSA32K;
            v25 = EfsAesEnc_RSA32K;
          }
          else
          {
            *((_QWORD *)v16 + 8) = 0LL;
            v25 = EfsAesEnc;
            v24 = EfsAesDec;
            v20 = 1;
          }
          v17[14] = v20;
          *((_QWORD *)v17 + 2) = v25;
        }
      }
      else
      {
        *((_QWORD *)v16 + 2) = EfsDesXEnc;
        v24 = EfsDesXDec;
      }
    }
    else
    {
      *((_QWORD *)v16 + 2) = EfsDes3Enc;
      v24 = EfsDes3Dec;
    }
    *((_QWORD *)v17 + 1) = v24;
  }
  return v17;
}
