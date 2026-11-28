/*
 * XREFs of Ipv6pSkipNetworkLayerHeaders @ 0x1C003F460
 * Callers:
 *     <none>
 * Callees:
 *     NetioAdvanceNetBuffer @ 0x1C006AED0 (NetioAdvanceNetBuffer.c)
 *     __security_check_cookie @ 0x1C00D3810 (__security_check_cookie.c)
 *     memset @ 0x1C00D4AC0 (memset.c)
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
  ULONG v14; // r14d
  char v15; // bp
  bool v16; // cf
  _OWORD *DataBuffer; // rax
  __int64 v18; // rcx
  ULONG v19; // ecx
  char v20; // r12
  __int64 v21; // rcx
  ULONG DataLength; // eax
  unsigned __int8 *v24; // rax
  int v25; // r14d
  unsigned __int8 *v26; // r8
  __int64 v27; // rcx
  int v28; // ecx
  __int64 v29; // rcx
  __int16 v31; // [rsp+34h] [rbp-84h] BYREF
  ULONG v32; // [rsp+38h] [rbp-80h]
  int v33; // [rsp+3Ch] [rbp-7Ch]
  _OWORD *v34; // [rsp+40h] [rbp-78h] BYREF
  __int64 v35; // [rsp+48h] [rbp-70h] BYREF
  _BYTE *v36; // [rsp+50h] [rbp-68h]
  _BYTE Storage[40]; // [rsp+58h] [rbp-60h] BYREF

  LOBYTE(v14) = a3;
  v36 = a8;
  v34 = a7;
  memset(Storage, 0, sizeof(Storage));
  v35 = 0LL;
  v15 = 0;
  v31 = 0;
  LOBYTE(v33) = 0;
  if ( a2 )
    v14 = 0xFFFF;
  else
    v14 = (unsigned __int8)v14;
  *a9 = 0;
  v16 = NetBuffer->DataLength < 0x28;
  v32 = v14;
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
  if ( v34 )
    *v34 = *(_OWORD *)(v18 + 24);
  LOBYTE(v11) = *(_BYTE *)(v18 + 6);
  v19 = NetBuffer->CurrentMdlOffset + 40;
  if ( v19 >= *(_DWORD *)(NetBuffer->Link.Region + 40) )
  {
    NdisAdvanceNetBufferDataStart(NetBuffer, 0x28u, 0, 0LL);
  }
  else
  {
    NetBuffer->DataOffset += 40;
    NetBuffer->DataLength -= 40;
    NetBuffer->CurrentMdlOffset = v19;
  }
  v20 = v33;
  *a9 = 40;
  do
  {
    if ( (unsigned __int8)v11 > 0x3Cu )
      break;
    v21 = 0x1008180000000001LL;
    if ( !_bittest64(&v21, v11) )
      break;
    DataLength = NetBuffer->DataLength;
    if ( (unsigned __int8)v11 == (_WORD)v14 )
      v20 = 1;
    if ( (_BYTE)v11 != 44 )
    {
      if ( DataLength < 2 )
        return 3221226011LL;
      v24 = (unsigned __int8 *)NdisGetDataBuffer(NetBuffer, 2u, &v31, 1u, 0);
      v25 = 4;
      v26 = v24;
      if ( (_BYTE)v11 != 51 )
        v25 = 8;
      v14 = v24[1] * v25 + 8;
      if ( NetBuffer->DataLength < v14 )
        return 3221226011LL;
      if ( !a10 )
        goto LABEL_46;
      v27 = (unsigned int)*a9;
      if ( v14 + (unsigned int)v27 <= a11 )
      {
        RtlCopyMdlToBuffer(NetBuffer->MdlChain, NetBuffer->DataOffset, a10 + v27, v14, &v34);
        v28 = 4;
        v26 = (unsigned __int8 *)(a10 + (unsigned int)*a9);
        if ( (_BYTE)v11 != 51 )
          v28 = 8;
        if ( v14 != v26[1] * v28 + 8 )
          return 3221226011LL;
        goto LABEL_46;
      }
LABEL_45:
      v15 = 1;
      goto LABEL_46;
    }
    v14 = 8;
    if ( DataLength < 8 )
      return 3221226011LL;
    v26 = (unsigned __int8 *)NdisGetDataBuffer(NetBuffer, 8u, &v35, 1u, 0);
    if ( !a10 )
      goto LABEL_46;
    v29 = (unsigned int)*a9;
    if ( (int)v29 + 8 > a11 )
      goto LABEL_45;
    *(_QWORD *)(v29 + a10) = *(_QWORD *)v26;
    v26 = (unsigned __int8 *)(a10 + (unsigned int)*a9);
LABEL_46:
    LOBYTE(v11) = *v26;
    NetioAdvanceNetBuffer(NetBuffer, v14);
    *a9 += v14;
    LOWORD(v14) = v32;
  }
  while ( !v20 );
  if ( v36 )
    *v36 = v11;
  return v15 != 0 ? 0x80000005 : 0;
}
