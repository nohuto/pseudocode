/*
 * XREFs of IppProcessRawData @ 0x1C0063254
 * Callers:
 *     IppSendDatagramsCommon @ 0x1C002D440 (IppSendDatagramsCommon.c)
 * Callees:
 *     __security_check_cookie @ 0x1C00D6130 (__security_check_cookie.c)
 *     memmove @ 0x1C00D7180 (memmove.c)
 *     IppAllocateAndCopyHeaderIncludeHeader @ 0x1C017FC84 (IppAllocateAndCopyHeaderIncludeHeader.c)
 *     IppProcessHeaderIncludeHeader @ 0x1C01817D8 (IppProcessHeaderIncludeHeader.c)
 */

__int64 __fastcall IppProcessRawData(__int64 a1, __int64 a2, __int64 a3)
{
  unsigned int v6; // r15d
  struct _NET_BUFFER *v7; // rbx
  __int64 v8; // rax
  unsigned __int8 v9; // cl
  char v10; // si
  int v11; // ecx
  int v12; // ecx
  int v13; // ecx
  char *v14; // rax
  char v15; // dl
  __int64 v16; // rdx
  __int64 result; // rax
  _WORD *v18; // rax
  _WORD *DataBuffer; // rax
  unsigned int v20; // eax
  __int64 v21; // rcx
  char v22[8]; // [rsp+40h] [rbp-49h] BYREF
  __int64 v23; // [rsp+48h] [rbp-41h] BYREF
  __int64 Storage; // [rsp+50h] [rbp-39h] BYREF
  _QWORD Src[2]; // [rsp+58h] [rbp-31h] BYREF
  _QWORD v26[2]; // [rsp+68h] [rbp-21h] BYREF
  int v27; // [rsp+78h] [rbp-11h]
  _QWORD v28[2]; // [rsp+80h] [rbp-9h] BYREF
  _QWORD v29[2]; // [rsp+90h] [rbp+7h] BYREF

  v6 = 0;
  v7 = *(struct _NET_BUFFER **)(*(_QWORD *)(a3 + 8) + 8LL);
  v8 = *(_QWORD *)(a2 + 24);
  v29[0] = 0LL;
  v29[1] = 0LL;
  v28[0] = 0LL;
  v28[1] = 0LL;
  Src[0] = 0LL;
  Src[1] = 0LL;
  v9 = *(_BYTE *)(a2 + 56);
  v22[0] = v9;
  v26[0] = 0LL;
  v26[1] = 0LL;
  v27 = 0;
  v10 = 1;
  v23 = 0LL;
  Storage = 0LL;
  if ( v8 && (*(_BYTE *)(v8 + 44) & 1) != 0 )
  {
    result = IppAllocateAndCopyHeaderIncludeHeader(
               a1,
               a3,
               (unsigned int)v29,
               (unsigned int)v28,
               (__int64)Src,
               (__int64)v22,
               a3 + 64,
               a3 + 44);
    v6 = result;
    if ( (int)result < 0 )
      return result;
    v9 = v22[0];
  }
  v11 = v9 - 1;
  if ( !v11 )
    goto LABEL_35;
  v12 = v11 - 5;
  if ( !v12 )
  {
    if ( v7->DataLength >= 0x14 )
    {
      DataBuffer = NdisGetDataBuffer(v7, 0x14u, v26, 1u, 0);
      if ( DataBuffer )
      {
        *(_WORD *)(a3 + 180) = *DataBuffer;
        *(_WORD *)(a3 + 182) = DataBuffer[1];
        v20 = 4 * (*((unsigned __int8 *)DataBuffer + 12) >> 4);
        *(_DWORD *)(a3 + 188) = v20;
        if ( v7->DataLength >= v20 )
          goto LABEL_13;
      }
    }
    return 3221226011LL;
  }
  v13 = v12 - 11;
  if ( !v13 )
  {
    if ( v7->DataLength >= 8 )
    {
      v18 = NdisGetDataBuffer(v7, 8u, &v23, 2u, 0);
      if ( v18 )
      {
        *(_WORD *)(a3 + 180) = *v18;
        *(_WORD *)(a3 + 182) = v18[1];
LABEL_12:
        *(_DWORD *)(a3 + 188) = 8;
        goto LABEL_13;
      }
    }
    return 3221226011LL;
  }
  if ( v13 == 41 )
  {
LABEL_35:
    if ( v7->DataLength >= 8 )
    {
      v14 = (char *)NdisGetDataBuffer(v7, 8u, &Storage, 4u, 0);
      if ( v14 )
      {
        v15 = *v14;
        if ( v22[0] == 1 )
        {
          if ( (unsigned __int8)(v15 - 3) > 2u && (unsigned __int8)(v15 - 11) > 1u )
            v10 = 0;
        }
        else
        {
          v10 = (unsigned __int8)~v15 >> 7;
        }
        *(_BYTE *)(a3 + 176) = v10 | *(_BYTE *)(a3 + 176) & 0xFE;
        *(_QWORD *)(a3 + 180) = *(_QWORD *)v14;
        goto LABEL_12;
      }
    }
    return 3221226011LL;
  }
LABEL_13:
  v16 = *(unsigned int *)(a3 + 44);
  if ( (_DWORD)v16 )
  {
    NetioRetreatNetBufferList(*(_QWORD *)(a3 + 8), v16, 0LL);
    *(_BYTE *)(a3 + 176) |= 2u;
    memmove((void *)(a3 + 224), Src, *(unsigned __int16 *)(*(_QWORD *)(a1 + 16) + 6LL));
    *(_QWORD *)(a2 + 160) = a3 + 224;
    *(_QWORD *)(a2 + 32) = 0LL;
    *(_QWORD *)(a2 + 128) = 0LL;
    v21 = *(_QWORD *)(a3 + 64);
    if ( (char *)a1 == &Ipv4Global )
    {
      *(_WORD *)(v21 + 10) = 0;
      *(_QWORD *)(a2 + 144) = v21 + 12;
      *(_QWORD *)(a3 + 240) = v21 + 16;
      *(_BYTE *)(a3 + 88) ^= (*(_BYTE *)(a3 + 88) ^ (*(_BYTE *)(v21 + 6) >> 4)) & 4;
      *(_BYTE *)(a3 + 89) |= 8u;
    }
    else
    {
      *(_QWORD *)(a2 + 144) = v21 + 8;
      *(_QWORD *)(a3 + 240) = v21 + 24;
    }
    *(_WORD *)(a2 + 56) = (unsigned __int8)v22[0];
    *(_QWORD *)(a2 + 40) = 0LL;
    return (unsigned int)IppProcessHeaderIncludeHeader(a1, a2, a3);
  }
  return v6;
}
