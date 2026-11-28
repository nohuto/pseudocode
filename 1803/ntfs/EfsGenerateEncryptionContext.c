/*
 * XREFs of EfsGenerateEncryptionContext @ 0x1C0055C80
 * Callers:
 *     <none>
 * Callees:
 *     ExFreeToNPagedLookasideList @ 0x1C0003898 (ExFreeToNPagedLookasideList.c)
 *     memset @ 0x1C002D340 (memset.c)
 *     EfspDevCryptoSetup @ 0x1C0055BB8 (EfspDevCryptoSetup.c)
 *     EfspCanOffloadCrypto @ 0x1C0056378 (EfspCanOffloadCrypto.c)
 *     AllocateAndSetContextDataBlock @ 0x1C0224014 (AllocateAndSetContextDataBlock.c)
 *     FreeContextDataBlock @ 0x1C0224148 (FreeContextDataBlock.c)
 *     GetKeyBlobBufferEx @ 0x1C02241DC (GetKeyBlobBufferEx.c)
 *     SetKeyTable @ 0x1C0224544 (SetKeyTable.c)
 *     EfspIsCryptoOffloadTurnedOffByOverride @ 0x1C022B0AC (EfspIsCryptoOffloadTurnedOffByOverride.c)
 */

__int64 __fastcall EfsGenerateEncryptionContext(__int64 a1, __int64 a2, _DEVICE_OBJECT *a3, __int64 a4, __int64 *a5)
{
  _DWORD *PoolWithTag; // rax
  _DWORD *v7; // rsi
  NTSTATUS v9; // ebx
  __int64 v10; // rdx
  __int64 KeyBlobBuffer; // rax
  PNPAGED_LOOKASIDE_LIST *v12; // r13
  __int64 v13; // rcx
  _IO_STATUS_BLOCK IoStatusBlock; // [rsp+98h] [rbp-50h] BYREF

  PoolWithTag = ExAllocatePoolWithTag((POOL_TYPE)512, 0x40uLL, 0x4B736645u);
  v7 = PoolWithTag;
  if ( !PoolWithTag )
    return 3221225626LL;
  v9 = ZwDeviceIoControlFile(
         FileHandle,
         0LL,
         0LL,
         0LL,
         &IoStatusBlock,
         0x39001Eu,
         PoolWithTag + 8,
         0x20u,
         PoolWithTag + 8,
         0x20u);
  if ( v9 >= 0 )
  {
    v10 = 26128LL;
    v7[1] = 26128;
    *v7 = 32;
    if ( a3 )
      EfspCanOffloadCrypto(a3);
    v7[2] = 0;
    LOBYTE(v10) = 1;
    KeyBlobBuffer = GetKeyBlobBufferEx((unsigned int)v7[1], v10, 0LL);
    v12 = (PNPAGED_LOOKASIDE_LIST *)KeyBlobBuffer;
    if ( KeyBlobBuffer )
    {
      if ( !(unsigned __int8)SetKeyTable(KeyBlobBuffer, v7) )
      {
        ExFreeToNPagedLookasideList(v12[6], v12);
        v9 = -1073741790;
        goto LABEL_14;
      }
      v13 = AllocateAndSetContextDataBlock(v12);
      if ( v13 )
      {
        *a5 = v13;
        goto LABEL_14;
      }
    }
    v9 = -1073741670;
LABEL_14:
    ExFreePoolWithTag(v7, 0);
    return (unsigned int)v9;
  }
  ExFreePoolWithTag(v7, 0);
  return (unsigned int)v9;
}
