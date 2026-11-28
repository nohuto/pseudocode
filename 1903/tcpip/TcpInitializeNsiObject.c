/*
 * XREFs of TcpInitializeNsiObject @ 0x1C00CA014
 * Callers:
 *     TcpInitializeAf @ 0x1C00C9FA0 (TcpInitializeAf.c)
 * Callees:
 *     TcpDefaultGlobalParameters @ 0x1C00CA238 (TcpDefaultGlobalParameters.c)
 *     TcpInitializeDefaultTemplate @ 0x1C00CA480 (TcpInitializeDefaultTemplate.c)
 *     TcpInitializeTemplates @ 0x1C00CA4EC (TcpInitializeTemplates.c)
 *     __security_check_cookie @ 0x1C00D3810 (__security_check_cookie.c)
 *     memset @ 0x1C00D4AC0 (memset.c)
 *     TcpUpdateGlobalExParameters @ 0x1C0135F20 (TcpUpdateGlobalExParameters.c)
 *     TcpUpdateGlobalParameters @ 0x1C0135FF4 (TcpUpdateGlobalParameters.c)
 *     TcpValidateGlobalExParameters @ 0x1C01363B4 (TcpValidateGlobalExParameters.c)
 *     TcpValidateGlobalParameters @ 0x1C013642C (TcpValidateGlobalParameters.c)
 */

__int64 __fastcall TcpInitializeNsiObject(__int64 a1)
{
  SIZE_T v2; // rdi
  PVOID PoolWithTag; // rax
  char v4; // al
  __int64 v5; // rcx
  bool v6; // zf
  __int64 v8; // r8
  __int16 v9; // [rsp+68h] [rbp+7h] BYREF
  _QWORD v10[2]; // [rsp+70h] [rbp+Fh] BYREF
  _BYTE v11[48]; // [rsp+80h] [rbp+1Fh] BYREF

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
    byte_1C020AE50 = v4;
    TcpInitializeTemplates(v5);
    TcpInitializeDefaultTemplate();
  }
  v9 = *(_WORD *)(a1 + 24);
  TcpDefaultGlobalParameters(a1 + 156);
  memset(v11, 255, sizeof(v11));
  if ( (int)NsiGetAllParameters(0LL, qword_1C020A708, 0LL, &v9, 2, v11, 48, 0LL, 0, 0LL, 0) >= 0
    && (unsigned __int8)TcpValidateGlobalParameters(v11) )
  {
    TcpUpdateGlobalParameters(a1, v11);
  }
  v6 = TcpIsServerSKU == 0;
  *(_WORD *)(a1 + 208) = 1000;
  *(_BYTE *)(a1 + 219) = v6;
  v10[0] = -1LL;
  v10[1] = -1LL;
  *(_BYTE *)(a1 + 212) = 0;
  *(_WORD *)(a1 + 216) = 256;
  *(_BYTE *)(a1 + 218) = 4;
  *(_WORD *)(a1 + 220) = 257;
  if ( (int)NsiGetAllParameters(0LL, qword_1C020A708, 28LL, &v9, 2, v10, 16, 0LL, 0, 0LL, 0) >= 0 )
  {
    if ( (unsigned __int8)TcpValidateGlobalExParameters(v10) )
    {
      LOBYTE(v8) = 1;
      TcpUpdateGlobalExParameters(a1, v10, v8);
    }
  }
  return 0LL;
}
