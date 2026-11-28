/*
 * XREFs of IppBatchSendPacket @ 0x1C0162390
 * Callers:
 *     IppSendDatagramsCommon @ 0x1C0012310 (IppSendDatagramsCommon.c)
 * Callees:
 *     IppCopyNetBufferListInfo @ 0x1C008CEC4 (IppCopyNetBufferListInfo.c)
 *     __security_check_cookie @ 0x1C0094880 (__security_check_cookie.c)
 *     memset @ 0x1C0095440 (memset.c)
 *     McTemplateK0z @ 0x1C00EF19C (McTemplateK0z.c)
 *     IppGetMtuFromNextHop @ 0x1C0153548 (IppGetMtuFromNextHop.c)
 *     IppBatchDpcSendWorker @ 0x1C0162138 (IppBatchDpcSendWorker.c)
 *     IpSecGetSessionInformation @ 0x1C0218B84 (IpSecGetSessionInformation.c)
 */

__int64 __fastcall IppBatchSendPacket(__int64 a1, char a2, char a3, char a4)
{
  __int64 v4; // rbp
  char v5; // r11
  __int64 v6; // r14
  char v7; // si
  __int64 v9; // rdx
  unsigned __int16 *v10; // r12
  __int64 v11; // r8
  char v12; // r15
  __int64 v14; // r13
  __int64 result; // rax
  __int64 v16; // rdi
  int v17; // esi
  __int64 v18; // rax
  int MtuFromNextHop; // eax
  _DWORD *v20; // rax
  __int64 v21; // rdx
  __int64 v22; // rax
  __int64 v23; // r8
  __int64 v24; // rsi
  __int64 v25; // rdx
  __int64 v26; // rax
  _DWORD *v27; // rbx
  int v28; // [rsp+20h] [rbp-A8h]
  int v29; // [rsp+28h] [rbp-A0h]
  unsigned int v32; // [rsp+54h] [rbp-74h] BYREF
  __int64 v33; // [rsp+58h] [rbp-70h] BYREF
  _DWORD v34[12]; // [rsp+68h] [rbp-60h] BYREF

  v4 = *(_QWORD *)(a1 + 208);
  v5 = a4;
  v6 = *(_QWORD *)(a1 + 8);
  v7 = a3;
  v9 = 0LL;
  v10 = *(unsigned __int16 **)(v4 + 8);
  v11 = 0LL;
  v12 = 0;
  v14 = *(_QWORD *)(*(_QWORD *)v10 + 40LL);
  if ( !IppBatchPerProcState )
    return 3221225626LL;
  if ( *(_DWORD *)v4 != 1701736521
    || *(unsigned __int16 **)(*(_QWORD *)(a1 + 216) + 8LL) != v10
    || *(_DWORD *)(a1 + 248) != 1 )
  {
    return 3221225659LL;
  }
  v16 = *((_QWORD *)IppBatchPerProcState + HIDWORD(KeGetPcr()[1].LockArray));
  if ( a2 )
  {
    if ( (*(_DWORD *)(v6 + 136) & 0x400000) != 0 )
    {
      v32 = 0;
      v17 = 0;
      memset(v34, 0, 0x2CuLL);
      v18 = *(_QWORD *)(a1 + 200);
      if ( v18 )
        MtuFromNextHop = *(_DWORD *)(v18 + 148);
      else
        MtuFromNextHop = IppGetMtuFromNextHop(v4);
      result = IpSecGetSessionInformation(
                 v6,
                 a1,
                 0,
                 0,
                 (__int64)v10,
                 MtuFromNextHop,
                 v4,
                 v34,
                 (__int64)&v32,
                 (__int64)&v33);
      if ( (int)result < 0 || (_DWORD)result == 259 )
        return result;
      if ( v32 )
      {
        v20 = (_DWORD *)&v33 + 1;
        v21 = v32;
        do
        {
          v17 += *v20;
          v20 += 2;
          --v21;
        }
        while ( v21 );
      }
      v11 = v34[4];
      v9 = v17 + v10[61] + (unsigned int)*(unsigned __int16 *)(v14 + 40);
      v12 = v34[7];
    }
    LOBYTE(v29) = 0;
    LOBYTE(v28) = 1;
    v22 = NetioAllocateAndReferenceVacantNetBufferList(v6, v9, v11, 0LL, v28, v29);
    v24 = v22;
    if ( !v22 )
    {
      if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1
        && (Microsoft_Windows_TCPIPEnableBits & 0x8000000) != 0 )
      {
        McTemplateK0z(
          &MICROSOFT_TCPIP_PROVIDER_Context,
          &TCPIP_MEMORY_FAILURES,
          v23,
          L"NBL clone for send batching (IPNG)");
      }
      return 3221225626LL;
    }
    IppCopyNetBufferListInfo(v22, v6);
    LOBYTE(v25) = 1;
    NetioDereferenceNetBufferList(v6, v25);
    v5 = a4;
    *(_QWORD *)(a1 + 8) = v24;
    if ( v12 )
    {
      v26 = *(_QWORD *)(a1 + 200);
      if ( v26 )
      {
        *(_QWORD *)(v24 + 208) = *(unsigned int *)(v26 + 12);
        *(_DWORD *)(a1 + 100) = *(_DWORD *)(*(_QWORD *)(a1 + 200) + 240LL);
      }
      else
      {
        *(_QWORD *)(v24 + 208) = 0LL;
        *(_DWORD *)(a1 + 100) = 0;
      }
    }
    v7 = a3;
  }
  if ( *(int **)(*(_QWORD *)(a1 + 192) + 40LL) == &Ipv4Global )
    v27 = *(_DWORD **)(v16 + 80);
  else
    v27 = *(_DWORD **)(v16 + 88);
  if ( v5 || *v27 >= (unsigned int)IppMaxBatchSize )
  {
    IppBatchDpcSendWorker(v16);
  }
  else if ( !*(_BYTE *)v16 && !v7 )
  {
    KeInsertQueueDpc((PRKDPC)(v16 + 8), 0LL, 0LL);
    *(_BYTE *)v16 = 1;
  }
  ++*v27;
  return 0LL;
}
