/*
 * XREFs of TcpInitializeNsiObject @ 0x1C00F8CE8
 * Callers:
 *     TcpInitializeAf @ 0x1C0116D40 (TcpInitializeAf.c)
 * Callees:
 *     __security_check_cookie @ 0x1C009DD80 (__security_check_cookie.c)
 *     memset @ 0x1C00A0340 (memset.c)
 *     TcpDefaultGlobalParameters @ 0x1C00F6DD8 (TcpDefaultGlobalParameters.c)
 *     TcpInitializeDefaultTemplate @ 0x1C00F8C68 (TcpInitializeDefaultTemplate.c)
 *     TcpInitializeTemplates @ 0x1C00F8F50 (TcpInitializeTemplates.c)
 *     TcpUpdateGlobalExParameters @ 0x1C00FA1B4 (TcpUpdateGlobalExParameters.c)
 *     TcpUpdateGlobalParameters @ 0x1C00FA298 (TcpUpdateGlobalParameters.c)
 *     TcpValidateGlobalExParameters @ 0x1C00FA658 (TcpValidateGlobalExParameters.c)
 *     TcpValidateGlobalParameters @ 0x1C00FA6DC (TcpValidateGlobalParameters.c)
 */

__int64 __fastcall TcpInitializeNsiObject(__int64 a1)
{
  SIZE_T v2; // rdi
  PVOID PoolWithTag; // rax
  char v5; // al
  __int64 v6; // rcx
  bool v7; // zf
  __m128i si128; // xmm0
  __int64 v9; // r8
  __int16 v10; // [rsp+68h] [rbp+7h] BYREF
  __m128i v11; // [rsp+70h] [rbp+Fh] BYREF
  _OWORD v12[3]; // [rsp+80h] [rbp+1Fh] BYREF

  v2 = 192LL * KeQueryMaximumProcessorCountEx(0xFFFFu);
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
    if ( TcpipIsServerSKU )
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
    byte_1C0209C58 = v5;
    TcpInitializeTemplates(v6);
    TcpInitializeDefaultTemplate();
  }
  v10 = *(_WORD *)(a1 + 24);
  TcpDefaultGlobalParameters(a1 + 156);
  v12[0] = _mm_load_si128((const __m128i *)&_xmm_ffffffffffffffffffffffffffffffff);
  v12[1] = v12[0];
  v12[2] = v12[0];
  if ( (int)NsiGetAllParameters(0LL, qword_1C02066C8, 0LL, &v10, 2, v12, 48, 0LL, 0, 0LL, 0) >= 0
    && (unsigned __int8)TcpValidateGlobalParameters(v12) )
  {
    TcpUpdateGlobalParameters(a1, v12);
  }
  v7 = TcpipIsServerSKU == 0;
  si128 = _mm_load_si128((const __m128i *)&_xmm_ffffffffffffffffffffffffffffffff);
  *(_WORD *)(a1 + 208) = 1000;
  *(_BYTE *)(a1 + 219) = v7;
  *(_BYTE *)(a1 + 212) = 0;
  *(_WORD *)(a1 + 216) = 256;
  *(_BYTE *)(a1 + 218) = 4;
  *(_WORD *)(a1 + 220) = 257;
  *(_BYTE *)(a1 + 222) = 1;
  v11 = si128;
  if ( (int)NsiGetAllParameters(0LL, qword_1C02066C8, 28LL, &v10, 2, &v11, 16, 0LL, 0, 0LL, 0) >= 0 )
  {
    if ( (unsigned __int8)TcpValidateGlobalExParameters(&v11) )
    {
      LOBYTE(v9) = 1;
      TcpUpdateGlobalExParameters(a1, &v11, v9);
    }
  }
  return 0LL;
}
