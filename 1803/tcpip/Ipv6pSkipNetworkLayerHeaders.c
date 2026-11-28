/*
 * XREFs of Ipv6pSkipNetworkLayerHeaders @ 0x1C00729F0
 * Callers:
 *     <none>
 * Callees:
 *     NetioAdvanceNetBuffer @ 0x1C0032C38 (NetioAdvanceNetBuffer.c)
 *     __security_check_cookie @ 0x1C0094880 (__security_check_cookie.c)
 *     memset @ 0x1C0095440 (memset.c)
 */

__int64 __fastcall Ipv6pSkipNetworkLayerHeaders(
        PNET_BUFFER NetBuffer,
        char a2,
        char a3,
        char a4,
        _OWORD *a5,
        _OWORD *a6,
        _OWORD *a7,
        _BYTE *a8,
        _DWORD *a9,
        __int64 a10,
        unsigned int a11)
{
  unsigned __int64 v11; // rbx
  int v14; // esi
  char v15; // r15
  bool v16; // cf
  _OWORD *DataBuffer; // rax
  __int64 v18; // rcx
  char v19; // r12
  __int64 v21; // rcx
  ULONG DataLength; // eax
  int v23; // esi
  unsigned __int8 *v24; // r8
  ULONG v25; // esi
  __int64 v26; // rcx
  int v27; // ecx
  __int64 v28; // rcx
  __int16 v30; // [rsp+34h] [rbp-84h] BYREF
  int v31; // [rsp+38h] [rbp-80h]
  int v32; // [rsp+3Ch] [rbp-7Ch]
  _OWORD *v33; // [rsp+40h] [rbp-78h] BYREF
  __int64 v34; // [rsp+48h] [rbp-70h] BYREF
  _BYTE *v35; // [rsp+50h] [rbp-68h]
  _BYTE Storage[40]; // [rsp+58h] [rbp-60h] BYREF

  LOBYTE(v14) = a3;
  v35 = a8;
  v33 = a7;
  memset(Storage, 0, sizeof(Storage));
  v34 = 0LL;
  v15 = 0;
  v30 = 0;
  LOBYTE(v32) = 0;
  if ( a2 )
    v14 = 0xFFFF;
  else
    v14 = (unsigned __int8)v14;
  *a9 = 0;
  v16 = NetBuffer->DataLength < 0x28;
  v31 = v14;
  if ( v16 )
    return 3221226011LL;
  DataBuffer = NdisGetDataBuffer(NetBuffer, 0x28u, Storage, 4u, 0);
  v18 = (__int64)DataBuffer;
  if ( !DataBuffer )
    return 3221225626LL;
  if ( a10 )
  {
    if ( a11 < 0x28 )
    {
      v15 = 1;
    }
    else
    {
      v18 = a10;
      *(_OWORD *)a10 = *DataBuffer;
      *(_OWORD *)(a10 + 16) = DataBuffer[1];
      *(_QWORD *)(a10 + 32) = *((_QWORD *)DataBuffer + 4);
    }
  }
  if ( a4 == 1 )
    HIDWORD(NetBuffer->ProtocolReserved[1]) ^= (HIDWORD(NetBuffer->ProtocolReserved[1]) ^ (*(_DWORD *)v18 >> 12)) & 3;
  if ( a5 )
    *a5 = *(_OWORD *)(v18 + 8);
  if ( a6 )
    *a6 = *(_OWORD *)(v18 + 24);
  if ( v33 )
    *v33 = *(_OWORD *)(v18 + 24);
  LOBYTE(v11) = *(_BYTE *)(v18 + 6);
  NetioAdvanceNetBuffer(NetBuffer, 0x28u);
  v19 = v32;
  *a9 = 40;
  while ( (unsigned __int8)v11 <= 0x3Cu )
  {
    v21 = 0x1008180000000001LL;
    if ( !_bittest64(&v21, v11) )
      break;
    DataLength = NetBuffer->DataLength;
    if ( (unsigned __int8)v11 == (_WORD)v14 )
      v19 = 1;
    if ( (_BYTE)v11 == 44 )
    {
      v25 = 8;
      if ( DataLength < 8 )
        return 3221226011LL;
      v24 = (unsigned __int8 *)NdisGetDataBuffer(NetBuffer, 8u, &v34, 1u, 0);
      if ( a10 )
      {
        v28 = (unsigned int)*a9;
        if ( (int)v28 + 8 <= a11 )
        {
          *(_QWORD *)(v28 + a10) = *(_QWORD *)v24;
          v24 = (unsigned __int8 *)(a10 + (unsigned int)*a9);
          goto LABEL_45;
        }
LABEL_44:
        v15 = 1;
      }
    }
    else
    {
      if ( DataLength < 2 )
        return 3221226011LL;
      v23 = 4;
      v24 = (unsigned __int8 *)NdisGetDataBuffer(NetBuffer, 2u, &v30, 1u, 0);
      if ( (_BYTE)v11 != 51 )
        v23 = 8;
      v25 = v24[1] * v23 + 8;
      if ( NetBuffer->DataLength < v25 )
        return 3221226011LL;
      if ( a10 )
      {
        v26 = (unsigned int)*a9;
        if ( v25 + (unsigned int)v26 > a11 )
          goto LABEL_44;
        RtlCopyMdlToBuffer(NetBuffer->MdlChain, NetBuffer->DataOffset, v26 + a10, v25, &v33);
        v27 = 4;
        v24 = (unsigned __int8 *)(a10 + (unsigned int)*a9);
        if ( (_BYTE)v11 != 51 )
          v27 = 8;
        if ( v25 != v24[1] * v27 + 8 )
          return 3221226011LL;
      }
    }
LABEL_45:
    LOBYTE(v11) = *v24;
    NetioAdvanceNetBuffer(NetBuffer, v25);
    *a9 += v25;
    if ( v19 )
      break;
    LOWORD(v14) = v31;
  }
  if ( v35 )
    *v35 = v11;
  return v15 != 0 ? 0x80000005 : 0;
}
