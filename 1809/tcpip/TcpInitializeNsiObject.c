/*
 * XREFs of TcpInitializeNsiObject @ 0x1C00D9314
 * Callers:
 *     TcpInitializeAf @ 0x1C00D92A0 (TcpInitializeAf.c)
 * Callees:
 *     TcpDefaultGlobalParameters @ 0x1C00D9550 (TcpDefaultGlobalParameters.c)
 *     TcpInitializeDefaultTemplate @ 0x1C00D978C (TcpInitializeDefaultTemplate.c)
 *     TcpInitializeTemplates @ 0x1C00D97F4 (TcpInitializeTemplates.c)
 *     __security_check_cookie @ 0x1C00E2880 (__security_check_cookie.c)
 *     memset @ 0x1C00E5B80 (memset.c)
 *     TcpUpdateGlobalExParameters @ 0x1C0133580 (TcpUpdateGlobalExParameters.c)
 *     TcpUpdateGlobalParameters @ 0x1C0133654 (TcpUpdateGlobalParameters.c)
 *     TcpValidateGlobalExParameters @ 0x1C0133A14 (TcpValidateGlobalExParameters.c)
 *     TcpValidateGlobalParameters @ 0x1C0133A8C (TcpValidateGlobalParameters.c)
 */

__int64 __fastcall TcpInitializeNsiObject(__int64 a1)
{
  SIZE_T v2; // rdi
  PVOID PoolWithTag; // rax
  char v4; // al
  __int64 v5; // rcx
  bool v6; // zf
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
      v4 = 1;
      v5 = 7LL;
    }
    else
    {
      v4 = 0;
      v5 = 0LL;
    }
    TcpGlobalDefaultTemplate = v5;
    LOBYTE(v5) = 1;
    byte_1C02070D0 = v4;
    TcpInitializeTemplates(v5);
    TcpInitializeDefaultTemplate();
  }
  TcpDefaultGlobalParameters(a1 + 156);
  memset(v11, 255, sizeof(v11));
  if ( (int)NsiGetAllParameters(0LL, qword_1C02069C8, 0LL) >= 0 && (unsigned __int8)TcpValidateGlobalParameters(v11) )
    TcpUpdateGlobalParameters(a1, v11);
  v6 = TcpIsServerSKU == 0;
  *(_WORD *)(a1 + 208) = 3000;
  *(_BYTE *)(a1 + 219) = v6;
  v9 = -1LL;
  v10 = -1LL;
  *(_BYTE *)(a1 + 212) = 0;
  *(_WORD *)(a1 + 216) = 256;
  *(_BYTE *)(a1 + 218) = 2;
  *(_WORD *)(a1 + 220) = 257;
  if ( (int)NsiGetAllParameters(0LL, qword_1C02069C8, 28LL) >= 0 )
  {
    if ( (unsigned __int8)TcpValidateGlobalExParameters(&v9) )
    {
      LOBYTE(v8) = 1;
      TcpUpdateGlobalExParameters(a1, &v9, v8);
    }
  }
  return 0LL;
}
