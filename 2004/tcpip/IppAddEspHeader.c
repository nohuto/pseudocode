/*
 * XREFs of IppAddEspHeader @ 0x1C0179210
 * Callers:
 *     <none>
 * Callees:
 *     NetioAdvanceNetBuffer @ 0x1C002DF20 (NetioAdvanceNetBuffer.c)
 *     NetioRetreatNetBuffer @ 0x1C002EE38 (NetioRetreatNetBuffer.c)
 *     __security_check_cookie @ 0x1C009DD80 (__security_check_cookie.c)
 *     IppEspProcessPacket @ 0x1C0179408 (IppEspProcessPacket.c)
 *     IppIpSecLsoProcessPacket @ 0x1C0179588 (IppIpSecLsoProcessPacket.c)
 *     IpSecEspCompleteOutbound @ 0x1C0244F3C (IpSecEspCompleteOutbound.c)
 *     IpSecEspInitOutbound @ 0x1C02452CC (IpSecEspInitOutbound.c)
 */

__int64 __fastcall IppAddEspHeader(__int64 a1, __int64 a2, struct _NET_BUFFER *a3, char a4, __int64 a5)
{
  __int64 v6; // rsi
  ULONG v7; // r12d
  __int64 v8; // r14
  ULONG v9; // edi
  ULONG v10; // r13d
  ULONG v11; // ebp
  PVOID DataBuffer; // rax
  __int64 result; // rax
  PMDL CurrentMdl; // rcx
  char *MappedSystemVa; // rax
  char *v16; // rcx
  __int64 v17; // rcx
  PVOID v18; // rax
  unsigned int v20; // [rsp+34h] [rbp-84h]
  ULONG BytesNeeded; // [rsp+38h] [rbp-80h]
  __int64 v22; // [rsp+40h] [rbp-78h] BYREF
  _BYTE v23[40]; // [rsp+48h] [rbp-70h] BYREF

  v22 = 0LL;
  v6 = *(_QWORD *)(a1 + 8);
  v7 = a3->DataLength - *(_DWORD *)(a5 + 8);
  v8 = *(_QWORD *)(v6 + 160);
  v9 = *(_DWORD *)(a5 + 24) + 8;
  v10 = *(unsigned __int8 *)(a5 + 32);
  v11 = v7 - v9;
  BytesNeeded = *(_DWORD *)(a5 + 8);
  v20 = *(_DWORD *)(a5 + 12);
  if ( v8 )
  {
    DataBuffer = 0LL;
  }
  else
  {
    NetioAdvanceNetBuffer(a3, v7 - v10 - 2);
    DataBuffer = NdisGetDataBuffer(a3, v10, 0LL, 1u, 0);
  }
  result = IpSecEspInitOutbound(v6, v23, DataBuffer);
  if ( (int)result >= 0 )
  {
    if ( v8 )
    {
      NetioAdvanceNetBuffer(a3, v9);
    }
    else
    {
      NetioAdvanceNetBuffer(a3, v10);
      CurrentMdl = a3->CurrentMdl;
      if ( (CurrentMdl->MdlFlags & 5) != 0 )
        MappedSystemVa = (char *)CurrentMdl->MappedSystemVa;
      else
        MappedSystemVa = (char *)MmMapLockedPagesSpecifyCache(CurrentMdl, 0, MmCached, 0LL, 0, 0x40000000u);
      v16 = &MappedSystemVa[a3->CurrentMdlOffset];
      *v16 = v10;
      v16[1] = a4;
      NetioRetreatNetBuffer(a3, v11 - 2, 0);
    }
    IppIpSecLsoProcessPacket(v17, v6, a3, v11 - v10 - 2);
    result = IppEspProcessPacket(IpSecEspProcessOutbound, v6, a3, v20, v7 - v9);
    if ( (int)result >= 0 )
    {
      if ( v8 )
        v18 = 0LL;
      else
        v18 = NdisGetDataBuffer(a3, BytesNeeded, 0LL, 1u, 0);
      result = IpSecEspCompleteOutbound(v6, v18);
      if ( (int)result >= 0 )
      {
        NetioRetreatNetBuffer(a3, v7, 0);
        RtlCopyBufferToMdl(v23, a3->MdlChain, a3->DataOffset, v9, &v22);
        return 0LL;
      }
    }
  }
  return result;
}
