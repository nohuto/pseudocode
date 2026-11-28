/*
 * XREFs of TcpInitializeNsiObject @ 0x1C00EC6B8
 * Callers:
 *     TcpInitializeAf @ 0x1C010A940 (TcpInitializeAf.c)
 * Callees:
 *     __security_check_cookie @ 0x1C0094880 (__security_check_cookie.c)
 *     memset @ 0x1C0095440 (memset.c)
 *     TcpDefaultGlobalParameters @ 0x1C00EB794 (TcpDefaultGlobalParameters.c)
 *     TcpInitializeDefaultTemplate @ 0x1C00EC644 (TcpInitializeDefaultTemplate.c)
 *     TcpInitializeTemplates @ 0x1C00EC914 (TcpInitializeTemplates.c)
 *     TcpUpdateGlobalExParameters @ 0x1C00ED81C (TcpUpdateGlobalExParameters.c)
 *     TcpUpdateGlobalParameters @ 0x1C00ED8DC (TcpUpdateGlobalParameters.c)
 *     TcpValidateGlobalExParameters @ 0x1C00EDCC8 (TcpValidateGlobalExParameters.c)
 *     TcpValidateGlobalParameters @ 0x1C00EDD24 (TcpValidateGlobalParameters.c)
 */

__int64 __fastcall TcpInitializeNsiObject(__int64 a1)
{
  SIZE_T v2; // rdi
  PVOID PoolWithTag; // rax
  char v5; // al
  __int64 v6; // rcx
  bool v7; // zf
  __int64 v8; // r8
  __int64 v9; // [rsp+70h] [rbp+Fh] BYREF
  __int64 v10; // [rsp+78h] [rbp+17h]
  _BYTE v11[48]; // [rsp+80h] [rbp+1Fh] BYREF

  memset(v11, 0, sizeof(v11));
  v9 = 0LL;
  v10 = 0LL;
  v2 = (__int64)(int)KeQueryMaximumProcessorCountEx(0xFFFFu) << 7;
  PoolWithTag = ExAllocatePoolWithTag((POOL_TYPE)512, v2, 0x4E706354u);
  *(_QWORD *)(a1 + 128) = PoolWithTag;
  if ( !PoolWithTag )
    return 3221225495LL;
  memset(PoolWithTag, 0, v2);
  *(_DWORD *)(a1 + 136) = 4;
  *(_DWORD *)(a1 + 144) = -1;
  *(_DWORD *)(a1 + 148) = -1;
  *(_DWORD *)(a1 + 140) = 5;
  *(_BYTE *)(a1 + 152) = 0;
  *(_BYTE *)(a1 + 224) = 0;
  if ( TcpGlobalDefaultTemplate == 5 )
  {
    TcpSupplementalRos = 0;
    if ( TcpIsServerSKU )
    {
      v5 = 1;
      v6 = 7LL;
    }
    else
    {
      v5 = 0;
      v6 = 0LL;
    }
    TcpGlobalDefaultTemplate = v6;
    LOBYTE(v6) = 1;
    byte_1C01ECC48 = v5;
    TcpInitializeTemplates(v6);
    TcpInitializeDefaultTemplate();
  }
  TcpDefaultGlobalParameters(a1 + 156);
  memset(v11, 255, sizeof(v11));
  if ( (int)NsiGetAllParameters(0LL, qword_1C01E99A8, 0LL) >= 0 && (unsigned __int8)TcpValidateGlobalParameters(v11) )
    TcpUpdateGlobalParameters(a1, v11);
  v7 = TcpIsServerSKU == 0;
  *(_WORD *)(a1 + 208) = 3000;
  *(_BYTE *)(a1 + 219) = v7;
  v9 = -1LL;
  v10 = -1LL;
  *(_BYTE *)(a1 + 212) = 0;
  *(_WORD *)(a1 + 216) = 256;
  *(_BYTE *)(a1 + 218) = 2;
  *(_BYTE *)(a1 + 220) = 1;
  if ( (int)NsiGetAllParameters(0LL, qword_1C01E99A8, 28LL) >= 0 )
  {
    if ( (unsigned __int8)TcpValidateGlobalExParameters(&v9) )
    {
      LOBYTE(v8) = 1;
      TcpUpdateGlobalExParameters(a1, &v9, v8);
    }
  }
  return 0LL;
}
