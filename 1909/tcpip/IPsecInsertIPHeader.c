/*
 * XREFs of IPsecInsertIPHeader @ 0x1C019A68C
 * Callers:
 *     IppTransformIPsecPacket @ 0x1C0181CA4 (IppTransformIPsecPacket.c)
 * Callees:
 *     NetioRetreatNetBuffer @ 0x1C0060BE4 (NetioRetreatNetBuffer.c)
 *     WfpReportSysErrorAsNtStatus @ 0x1C0065DDC (WfpReportSysErrorAsNtStatus.c)
 *     __security_check_cookie @ 0x1C00D6130 (__security_check_cookie.c)
 *     tcpxsum @ 0x1C00D6FF0 (tcpxsum.c)
 *     memmove @ 0x1C00D7180 (memmove.c)
 *     memset @ 0x1C00D74C0 (memset.c)
 *     NetioGetDataBufferIfSafe @ 0x1C018215C (NetioGetDataBufferIfSafe.c)
 */

__int64 __fastcall IPsecInsertIPHeader(__int64 a1, __int64 a2, ULONG a3, __int128 *a4, __int128 *a5, int a6, char a7)
{
  size_t v10; // rdi
  ULONG v11; // r15d
  NDIS_STATUS v12; // eax
  __int64 v13; // rcx
  unsigned int v14; // ebx
  unsigned int v15; // eax
  __int128 v16; // xmm0
  __int128 v17; // xmm1
  char *DataBufferIfSafe; // rax
  __int64 *p_Src; // rdx
  __int64 *v20; // rcx
  __int64 v22; // [rsp+30h] [rbp-50h] BYREF
  __int64 Src; // [rsp+38h] [rbp-48h] BYREF
  __int64 v24; // [rsp+40h] [rbp-40h]
  int v25; // [rsp+48h] [rbp-38h]
  _QWORD v26[5]; // [rsp+50h] [rbp-30h] BYREF

  Src = 0LL;
  v24 = 0LL;
  v25 = 0;
  memset(v26, 0, sizeof(v26));
  v22 = 0LL;
  v10 = 20LL;
  v11 = 20;
  if ( a6 )
    v11 = 40;
  v12 = NetioRetreatNetBuffer((struct _NET_BUFFER *)a2, v11, a3);
  v14 = v12;
  if ( v12 )
  {
    WfpReportSysErrorAsNtStatus(v13, (int)"NetioRetreatNetBuffer", v12);
  }
  else
  {
    if ( a6 )
    {
      v16 = *a4;
      BYTE6(v26[0]) = a7;
      HIBYTE(v26[0]) = 0x80;
      *(_OWORD *)&v26[1] = v16;
      v17 = *a5;
      WORD2(v26[0]) = __ROR2__(*(_WORD *)(a2 + 24) - 40, 8);
      LODWORD(v26[0]) = _byteswap_ulong(0x60000000u);
      *(_OWORD *)&v26[3] = v17;
    }
    else
    {
      BYTE1(v24) = a7;
      HIDWORD(v24) = *(_DWORD *)a4;
      LOBYTE(Src) = 69;
      LOBYTE(v24) = -1;
      v25 = *(_DWORD *)a5;
      BYTE1(Src) &= 3u;
      WORD2(Src) = __ROR2__(_InterlockedExchangeAdd(&g_FragmentId, 1u), 8);
      WORD1(Src) = __ROR2__(*(_WORD *)(a2 + 24), 8);
      WORD1(v24) = 0;
      v15 = tcpxsum(0, (const char *)&Src, v11);
      WORD1(v24) = ~(v15 + HIWORD(v15) + ((unsigned int)((unsigned __int16)v15 + HIWORD(v15)) >> 16));
    }
    DataBufferIfSafe = NetioGetDataBufferIfSafe(a2, v11, 1);
    if ( DataBufferIfSafe )
    {
      p_Src = v26;
      if ( a6 )
        v10 = 40LL;
      else
        p_Src = &Src;
      memmove(DataBufferIfSafe, p_Src, v10);
    }
    else
    {
      v20 = v26;
      if ( a6 )
        v10 = 40LL;
      else
        v20 = &Src;
      RtlCopyBufferToMdl(v20, *(_QWORD *)(a2 + 8), *(unsigned int *)(a2 + 16), v10, &v22);
    }
  }
  return v14;
}
