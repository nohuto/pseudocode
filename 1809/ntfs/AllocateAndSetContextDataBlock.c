/*
 * XREFs of AllocateAndSetContextDataBlock @ 0x1C024D850
 * Callers:
 *     EfsGenerateEncryptionContext @ 0x1C005AC80 (EfsGenerateEncryptionContext.c)
 *     EfspPostCreatePrepareAndSendFsctl @ 0x1C0251BEC (EfspPostCreatePrepareAndSendFsctl.c)
 *     EfsEncryptFile @ 0x1C02530F0 (EfsEncryptFile.c)
 *     EfsEncryptOrDecryptStreamWithKeyblob @ 0x1C0253448 (EfsEncryptOrDecryptStreamWithKeyblob.c)
 *     SetEfsData @ 0x1C0256388 (SetEfsData.c)
 * Callees:
 *     <none>
 */

_QWORD *__fastcall AllocateAndSetContextDataBlock(__int64 a1)
{
  _QWORD *result; // rax

  result = ExAllocatePoolWithTag((POOL_TYPE)512, 0x58uLL, 0x6D736645u);
  if ( result )
  {
    result[3] = 0LL;
    *((_DWORD *)result + 4) = 87119;
    if ( a1 )
    {
      result[5] = a1 + 80;
      *((_DWORD *)result + 12) = *(_DWORD *)a1;
      result[7] = *(_QWORD *)(a1 + 56);
      result[8] = *(_QWORD *)(a1 + 64);
      *((_DWORD *)result + 18) = 512;
      *((_DWORD *)result + 19) = *(_DWORD *)(a1 + 4);
      *((_DWORD *)result + 20) = *(_DWORD *)(a1 + 24);
      result[4] = result + 5;
    }
    result[1] = result + 2;
    *result = a1;
  }
  return result;
}
