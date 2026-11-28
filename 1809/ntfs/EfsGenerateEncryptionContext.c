/*
 * XREFs of EfsGenerateEncryptionContext @ 0x1C005AC80
 * Callers:
 *     <none>
 * Callees:
 *     ExFreeToNPagedLookasideList @ 0x1C000F780 (ExFreeToNPagedLookasideList.c)
 *     memset @ 0x1C0031DC0 (memset.c)
 *     EfspDevCryptoSetup @ 0x1C005AB84 (EfspDevCryptoSetup.c)
 *     EfspCanOffloadCrypto @ 0x1C005B874 (EfspCanOffloadCrypto.c)
 *     AllocateAndSetContextDataBlock @ 0x1C024D850 (AllocateAndSetContextDataBlock.c)
 *     FreeContextDataBlock @ 0x1C024D998 (FreeContextDataBlock.c)
 *     GetKeyBlobBufferEx @ 0x1C024DA3C (GetKeyBlobBufferEx.c)
 *     SetKeyTable @ 0x1C024DEAC (SetKeyTable.c)
 *     EfspIsCryptoOffloadTurnedOffByOverride @ 0x1C0255E38 (EfspIsCryptoOffloadTurnedOffByOverride.c)
 *     EfspTraceLogAssert @ 0x1C025603C (EfspTraceLogAssert.c)
 */

__int64 __fastcall EfsGenerateEncryptionContext(
        __int64 a1,
        __int64 a2,
        _DEVICE_OBJECT *a3,
        __int64 a4,
        _DWORD *a5,
        __int64 *a6)
{
  _DWORD *PoolWithTag; // rax
  _DWORD *v8; // rsi
  NTSTATUS v10; // ebx
  __int64 v11; // rdx
  __int64 KeyBlobBuffer; // rax
  PNPAGED_LOOKASIDE_LIST *v13; // r13
  __int64 v14; // rcx
  __int64 v15; // rcx
  __int64 v16; // rcx
  _IO_STATUS_BLOCK IoStatusBlock; // [rsp+98h] [rbp-50h] BYREF

  PoolWithTag = ExAllocatePoolWithTag((POOL_TYPE)512, 0x58uLL, 0x4B736645u);
  v8 = PoolWithTag;
  if ( !PoolWithTag )
    return 3221225626LL;
  v10 = ZwDeviceIoControlFile(
          FileHandle,
          0LL,
          0LL,
          0LL,
          &IoStatusBlock,
          0x39001Eu,
          PoolWithTag + 14,
          0x20u,
          PoolWithTag + 14,
          0x20u);
  if ( v10 >= 0 )
  {
    memset(v8, 0, 0x38uLL);
    v11 = 26128LL;
    v8[1] = 26128;
    *v8 = 32;
    if ( a3 )
      EfspCanOffloadCrypto(a3);
    v8[2] = 0;
    LOBYTE(v11) = 1;
    KeyBlobBuffer = GetKeyBlobBufferEx((unsigned int)v8[1], v11, 0LL);
    v13 = (PNPAGED_LOOKASIDE_LIST *)KeyBlobBuffer;
    if ( KeyBlobBuffer )
    {
      if ( (unsigned __int8)SetKeyTable(KeyBlobBuffer, a5, v8) )
      {
        if ( *a5 )
          EfspTraceLogAssert(v14, 5LL, 2772LL, 3221225473LL);
        *a5 = 0;
        v16 = AllocateAndSetContextDataBlock(v13);
        if ( v16 )
          *a6 = v16;
        else
          v10 = -1073741670;
      }
      else
      {
        ExFreeToNPagedLookasideList(v13[9], v13);
        v10 = -1073741790;
        EfspTraceLogAssert(v15, 5LL, 2764LL, 3221225506LL);
      }
    }
    else
    {
      v10 = -1073741670;
    }
    ExFreePoolWithTag(v8, 0);
  }
  else
  {
    ExFreePoolWithTag(v8, 0);
  }
  return (unsigned int)v10;
}
