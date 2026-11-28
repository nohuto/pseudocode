/*
 * XREFs of RawReceiveDatagrams @ 0x1C003BB2C
 * Callers:
 *     RawNlClientReceiveDatagrams @ 0x1C003BB10 (RawNlClientReceiveDatagrams.c)
 * Callees:
 *     RawBeginDelivery @ 0x1C003BEAC (RawBeginDelivery.c)
 *     SOCKADDR_SIZE @ 0x1C00853D0 (SOCKADDR_SIZE.c)
 *     RawDeliverDatagrams @ 0x1C0088C0C (RawDeliverDatagrams.c)
 *     RawCleanupEndpoint @ 0x1C0089A9C (RawCleanupEndpoint.c)
 *     InetFormatLocalSockAddrAtDispatchLevel @ 0x1C00AE078 (InetFormatLocalSockAddrAtDispatchLevel.c)
 *     McTemplateK0qqqbr2qbr4qq @ 0x1C0133D28 (McTemplateK0qqqbr2qbr4qq.c)
 *     McTemplateK0ppq @ 0x1C0151FE0 (McTemplateK0ppq.c)
 *     WPP_SF_q_SOCKADDR_D @ 0x1C01521E4 (WPP_SF_q_SOCKADDR_D.c)
 */

void __fastcall RawReceiveDatagrams(__int64 a1, __int64 *a2)
{
  __int64 *v2; // rbx
  ULONG v4; // edx
  struct _NET_BUFFER *v5; // rcx
  ULONG CurrentMdlOffset; // eax
  __int64 v7; // rdi
  __int64 i; // r15
  _QWORD *v9; // rsi
  _QWORD **j; // rcx
  __int64 *v11; // rdx
  __int64 v12; // r8
  bool v13; // si
  int v14; // r15d
  __int64 *v15; // r13
  int v16; // edi
  __int64 v17; // rax
  __int64 v18; // rcx
  __int64 *v19; // rdi
  ULONG v20; // edx
  struct _NET_BUFFER *v21; // rcx
  ULONG v22; // r8d
  _QWORD **v23; // rdi
  __int16 v24; // ax
  _QWORD **v25; // rax
  _QWORD **v26; // rax
  __int64 v27; // rdx
  ADDRESS_FAMILY *v28; // rax
  int v29; // r8d
  __int64 v30; // rdx
  ADDRESS_FAMILY *v31; // rax
  int v32; // r8d
  __int128 v33; // [rsp+68h] [rbp-39h]
  __int128 v34; // [rsp+78h] [rbp-29h]
  __int128 v35; // [rsp+88h] [rbp-19h] BYREF
  __int128 v36; // [rsp+98h] [rbp-9h] BYREF
  __int64 v37; // [rsp+A8h] [rbp+7h]
  _QWORD **v38; // [rsp+B0h] [rbp+Fh] BYREF
  _QWORD **v39; // [rsp+B8h] [rbp+17h]
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+C0h] [rbp+1Fh] BYREF
  __int64 *v41; // [rsp+110h] [rbp+6Fh] BYREF

  v2 = a2;
  if ( !a2[9] )
  {
    a2[9] = 1LL;
    if ( *(_WORD *)(a1 + 24) == 2 )
    {
      v4 = *((_DWORD *)a2 + 12);
      v5 = *(struct _NET_BUFFER **)(v2[1] + 8);
      CurrentMdlOffset = v5->CurrentMdlOffset;
      if ( CurrentMdlOffset < v4 )
      {
        NdisRetreatNetBufferDataStart(v5, v4, 0, NetioAllocateMdl);
      }
      else
      {
        v5->DataOffset -= v4;
        v5->DataLength += v4;
        v5->CurrentMdlOffset = CurrentMdlOffset - v4;
      }
    }
  }
  do
  {
    v41 = 0LL;
    memset(&LockHandle, 0, sizeof(LockHandle));
    v7 = *((int *)v2 + 11);
    KeAcquireInStackQueuedSpinLock(&RawEndpointMrswLock, &LockHandle);
    while ( dword_1C0208438 )
      ;
    for ( i = v7; ; i = 0LL )
    {
      v37 = 0LL;
      v38 = 0LL;
      v39 = 0LL;
      v9 = (_QWORD *)((char *)&RawEndpointTable + 16 * i);
      for ( j = (_QWORD **)*v9; j != v9; j = (_QWORD **)*j )
      {
        v23 = j - 4;
        if ( (*(_BYTE *)(j - 1) & 6) == 6 )
        {
          v24 = *((_WORD *)v23 + 52);
          if ( !v24 || v24 == *(_WORD *)(a1 + 24) )
          {
            _InterlockedIncrement((volatile signed __int32 *)v23 + 4);
            v25 = (_QWORD **)*j;
            if ( (_QWORD **)(*j)[1] != j )
              goto LABEL_64;
            v38 = (_QWORD **)*j;
            v39 = j;
            v25[1] = &v38;
            *j = &v38;
            KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
            if ( *((_DWORD *)v2 + 11) == 17
              && WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
              && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 5u
              && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x80u) != 0 )
            {
              v27 = *((_DWORD *)v23 + 6) >> 4;
              LOBYTE(v27) = ((_DWORD)v23[3] & 0x10) != 0;
              v28 = (ADDRESS_FAMILY *)InetFormatLocalSockAddrAtDispatchLevel(v23[7], v27, v23[14], 0LL);
              v33 = (unsigned __int64)v28;
              WORD4(v33) = SOCKADDR_SIZE(*v28);
              v35 = v33;
              WPP_SF_q_SOCKADDR_D(*((_QWORD *)WPP_GLOBAL_Control + 3), 11, v29, (_DWORD)v23, (__int64)&v35);
            }
            RawDeliverDatagrams(a1, v23, v2, &v41);
            if ( *((_DWORD *)v2 + 11) == 17
              && v2[1]
              && WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
              && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 5u
              && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x80u) != 0 )
            {
              v30 = *((_DWORD *)v23 + 6) >> 4;
              LOBYTE(v30) = ((_DWORD)v23[3] & 0x10) != 0;
              v31 = (ADDRESS_FAMILY *)InetFormatLocalSockAddrAtDispatchLevel(v23[7], v30, v23[14], 0LL);
              v34 = (unsigned __int64)v31;
              WORD4(v34) = SOCKADDR_SIZE(*v31);
              v36 = v34;
              WPP_SF_q_SOCKADDR_D(*((_QWORD *)WPP_GLOBAL_Control + 3), 12, v32, (_DWORD)v23, (__int64)&v36);
            }
            if ( _InterlockedExchangeAdd((volatile signed __int32 *)v23 + 4, 0xFFFFFFFF) == 1 )
              RawCleanupEndpoint(v23);
            KeAcquireInStackQueuedSpinLockAtDpcLevel(&RawEndpointMrswLock, &LockHandle);
            while ( dword_1C0208438 )
              ;
            v26 = v38;
            j = v39;
            if ( v38[1] != &v38 || *v39 != &v38 )
LABEL_64:
              __fastfail(3u);
            *v39 = v38;
            v26[1] = j;
          }
        }
      }
      if ( !i )
        break;
    }
    KeReleaseInStackQueuedSpinLock(&LockHandle);
    v11 = v2;
    v12 = v2[4];
    v13 = 0;
    v14 = *((_DWORD *)v2 + 11);
    v15 = 0LL;
    v16 = 0;
    if ( v2 != v41 )
    {
      while ( 1 )
      {
        v17 = v11[1];
        if ( v17 )
        {
          if ( *(_DWORD *)(v17 + 140) )
          {
            ++v16;
            if ( !v13 )
            {
              v15 = v11;
              v13 = *(_QWORD *)(v17 + 24) != 0LL;
            }
          }
        }
        if ( !v41 && (v14 != *((_DWORD *)v11 + 11) || v12 != v11[4]) )
          break;
        v11 = (__int64 *)*v11;
        if ( v11 == v41 )
          goto LABEL_20;
      }
      v41 = v11;
      RawBeginDelivery(a1, v11, v12);
LABEL_20:
      if ( v16 )
      {
        if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1 && (byte_1C020AC96 & 2) != 0 )
          McTemplateK0qqqbr2qbr4qq(
            (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
            (_DWORD)v11,
            v12,
            v14,
            *(_WORD *)(a1 + 24),
            0,
            0LL,
            0,
            0LL,
            4,
            v16);
        if ( v13 && *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1 && byte_1C020AC92 < 0 )
          McTemplateK0ppq(
            (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
            (unsigned int)&TCPIP_CLONE_DROPPED,
            (unsigned int)&MICROSOFT_TCPIP_PROVIDER,
            *(_QWORD *)(v15[1] + 24),
            v15[1],
            0);
      }
    }
    v18 = 32LL * HIDWORD(KeGetPcr()[1].LockArray);
    *(_DWORD *)(v18 + *(_QWORD *)(a1 + 128) + 8) += v16;
    v19 = v2;
    v2 = v41;
    do
    {
      if ( v19[9] )
      {
        if ( *(_WORD *)(a1 + 24) == 2 )
        {
          v20 = *((_DWORD *)v19 + 12);
          v21 = *(struct _NET_BUFFER **)(v19[1] + 8);
          if ( v20 )
          {
            v22 = v20 + v21->CurrentMdlOffset;
            if ( v22 >= *(_DWORD *)(v21->Link.Region + 40) )
            {
              NdisAdvanceNetBufferDataStart(v21, v20, 0, 0LL);
            }
            else
            {
              v21->DataOffset += v20;
              v21->DataLength -= v20;
              v21->CurrentMdlOffset = v22;
            }
          }
        }
      }
      v19 = (__int64 *)*v19;
    }
    while ( v19 != v2 );
  }
  while ( v2 );
}
