/*
 * XREFs of RawReceiveDatagrams @ 0x1C0056A6C
 * Callers:
 *     RawNlClientReceiveDatagrams @ 0x1C0056A50 (RawNlClientReceiveDatagrams.c)
 * Callees:
 *     SOCKADDR_SIZE @ 0x1C00790E0 (SOCKADDR_SIZE.c)
 *     RawDeliverDatagrams @ 0x1C00856C0 (RawDeliverDatagrams.c)
 *     RawCleanupEndpoint @ 0x1C0086E48 (RawCleanupEndpoint.c)
 *     McTemplateK0qqqbqbqq @ 0x1C00EA648 (McTemplateK0qqqbqbqq.c)
 *     InetFormatLocalSockAddrAtDispatchLevel @ 0x1C00EE5E0 (InetFormatLocalSockAddrAtDispatchLevel.c)
 *     McTemplateK0ppq @ 0x1C011876C (McTemplateK0ppq.c)
 *     WPP_SF_q_SOCKADDR_D @ 0x1C01189A4 (WPP_SF_q_SOCKADDR_D.c)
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
  ULONG v11; // edx
  __int64 *v12; // rax
  bool v13; // si
  int v14; // r15d
  __int64 *v15; // r13
  int v16; // edi
  __int64 v17; // rcx
  int v18; // r8d
  __int64 v19; // rcx
  __int64 *v20; // rdi
  ULONG v21; // edx
  struct _NET_BUFFER *v22; // rcx
  ULONG v23; // r8d
  struct _NET_BUFFER *v24; // rcx
  ULONG v25; // eax
  _QWORD **v26; // rdi
  __int16 v27; // ax
  _QWORD **v28; // rax
  _QWORD **v29; // rax
  __int64 v30; // rdx
  int v31; // r8d
  __int64 v32; // rdx
  int v33; // r8d
  __int128 v34; // [rsp+68h] [rbp-39h]
  __int128 v35; // [rsp+78h] [rbp-29h]
  __int128 v36; // [rsp+88h] [rbp-19h] BYREF
  __int128 v37; // [rsp+98h] [rbp-9h] BYREF
  int v38; // [rsp+A8h] [rbp+7h]
  _QWORD **v39; // [rsp+B0h] [rbp+Fh] BYREF
  _QWORD **v40; // [rsp+B8h] [rbp+17h]
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+C0h] [rbp+1Fh] BYREF
  __int64 *v42; // [rsp+110h] [rbp+6Fh] BYREF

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
    v7 = *((int *)v2 + 11);
    v42 = 0LL;
    KeAcquireInStackQueuedSpinLock(&RawEndpointMrswLock, &LockHandle);
    while ( dword_1C01E74D8 )
      ;
    for ( i = v7; ; i = 0LL )
    {
      v38 &= ~2u;
      v9 = (_QWORD *)((char *)&RawEndpointTable + 16 * i);
      for ( j = (_QWORD **)*v9; j != v9; j = (_QWORD **)*j )
      {
        v26 = j - 4;
        if ( (*(_BYTE *)(j - 1) & 6) == 6 )
        {
          v27 = *((_WORD *)v26 + 52);
          if ( !v27 || v27 == *(_WORD *)(a1 + 24) )
          {
            _InterlockedIncrement((volatile signed __int32 *)v26 + 4);
            v28 = (_QWORD **)*j;
            if ( (_QWORD **)(*j)[1] != j )
              __fastfail(3u);
            v39 = (_QWORD **)*j;
            v40 = j;
            v28[1] = &v39;
            *j = &v39;
            KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
            if ( *((_DWORD *)v2 + 11) == 17
              && WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
              && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 5u
              && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x80u) != 0 )
            {
              v30 = *((_DWORD *)v26 + 6) >> 4;
              LOBYTE(v30) = ((_DWORD)v26[3] & 0x10) != 0;
              *(_QWORD *)&v34 = InetFormatLocalSockAddrAtDispatchLevel(v26[7], v30, v26[14], 0LL);
              WORD4(v34) = SOCKADDR_SIZE(*(_WORD *)v34);
              v36 = v34;
              WPP_SF_q_SOCKADDR_D(*((_QWORD *)WPP_GLOBAL_Control + 3), 11, v31, (_DWORD)v26, (__int64)&v36);
            }
            RawDeliverDatagrams(a1, v26, v2, &v42);
            if ( *((_DWORD *)v2 + 11) == 17
              && v2[1]
              && WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
              && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 5u
              && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x80u) != 0 )
            {
              v32 = *((_DWORD *)v26 + 6) >> 4;
              LOBYTE(v32) = ((_DWORD)v26[3] & 0x10) != 0;
              *(_QWORD *)&v35 = InetFormatLocalSockAddrAtDispatchLevel(v26[7], v32, v26[14], 0LL);
              WORD4(v35) = SOCKADDR_SIZE(*(_WORD *)v35);
              v37 = v35;
              WPP_SF_q_SOCKADDR_D(*((_QWORD *)WPP_GLOBAL_Control + 3), 12, v33, (_DWORD)v26, (__int64)&v37);
            }
            if ( _InterlockedExchangeAdd((volatile signed __int32 *)v26 + 4, 0xFFFFFFFF) == 1 )
              RawCleanupEndpoint(v26);
            KeAcquireInStackQueuedSpinLockAtDpcLevel(&RawEndpointMrswLock, &LockHandle);
            while ( dword_1C01E74D8 )
              ;
            v29 = v39;
            j = v40;
            if ( v39[1] != &v39 || *v40 != &v39 )
              __fastfail(3u);
            *v40 = v39;
            v29[1] = j;
          }
        }
      }
      if ( !i )
        break;
    }
    KeReleaseInStackQueuedSpinLock(&LockHandle);
    v11 = (unsigned int)v42;
    v12 = v2;
    v13 = 0;
    v14 = *((_DWORD *)v2 + 11);
    v15 = 0LL;
    v16 = 0;
    if ( v2 != v42 )
    {
      while ( 1 )
      {
        v17 = v12[1];
        v18 = v17;
        if ( v17 )
        {
          if ( *(_DWORD *)(v17 + 140) )
          {
            ++v16;
            if ( !v13 )
            {
              v15 = v12;
              v13 = *(_QWORD *)(v17 + 24) != 0LL;
            }
          }
        }
        if ( !v42 && (v14 != *((_DWORD *)v12 + 11) || v2[4] != v12[4]) )
          break;
        v12 = (__int64 *)*v12;
        if ( v12 == v42 )
          goto LABEL_20;
      }
      v42 = v12;
      if ( !v12[9] )
      {
        v12[9] = 1LL;
        if ( *(_WORD *)(a1 + 24) == 2 )
        {
          v11 = *((_DWORD *)v12 + 12);
          v24 = *(struct _NET_BUFFER **)(v17 + 8);
          v25 = v24->CurrentMdlOffset;
          if ( v25 < v11 )
          {
            NdisRetreatNetBufferDataStart(v24, v11, 0, NetioAllocateMdl);
          }
          else
          {
            v24->DataOffset -= v11;
            v24->DataLength += v11;
            v24->CurrentMdlOffset = v25 - v11;
          }
        }
      }
LABEL_20:
      if ( v16 )
      {
        if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1 && (dword_1C01E9F14 & 0x20000) != 0 )
          McTemplateK0qqqbqbqq(
            (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
            v11,
            v18,
            v14,
            *(_WORD *)(a1 + 24),
            0,
            0LL,
            0,
            0LL,
            4,
            v16);
        if ( v13
          && *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1
          && (Microsoft_Windows_TCPIPEnableBits & 0x800000) != 0 )
        {
          McTemplateK0ppq(
            (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
            (unsigned int)&TCPIP_CLONE_DROPPED,
            (unsigned int)&MICROSOFT_TCPIP_PROVIDER,
            *(_QWORD *)(v15[1] + 24),
            v15[1],
            0);
        }
      }
    }
    v19 = 32LL * HIDWORD(KeGetPcr()[1].LockArray);
    *(_DWORD *)(v19 + *(_QWORD *)(a1 + 128) + 8) += v16;
    v20 = v2;
    v2 = v42;
    do
    {
      if ( v20[9] )
      {
        if ( *(_WORD *)(a1 + 24) == 2 )
        {
          v21 = *((_DWORD *)v20 + 12);
          v22 = *(struct _NET_BUFFER **)(v20[1] + 8);
          if ( v21 )
          {
            v23 = v21 + v22->CurrentMdlOffset;
            if ( v23 >= *(_DWORD *)(v22->Link.Region + 40) )
            {
              NdisAdvanceNetBufferDataStart(v22, v21, 0, 0LL);
            }
            else
            {
              v22->DataOffset += v21;
              v22->DataLength -= v21;
              v22->CurrentMdlOffset = v23;
            }
          }
        }
      }
      v20 = (__int64 *)*v20;
    }
    while ( v20 != v2 );
  }
  while ( v2 );
}
