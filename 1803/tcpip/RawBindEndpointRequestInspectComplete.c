/*
 * XREFs of RawBindEndpointRequestInspectComplete @ 0x1C0083C80
 * Callers:
 *     RawBindEndpointWorkQueueRoutine @ 0x1C0083BC0 (RawBindEndpointWorkQueueRoutine.c)
 * Callees:
 *     InetResolveSockAddrToLocalAddressAndAf @ 0x1C006C338 (InetResolveSockAddrToLocalAddressAndAf.c)
 *     SOCKADDR_SIZE @ 0x1C00790E0 (SOCKADDR_SIZE.c)
 *     RawBindEndpointInspectComplete @ 0x1C0083E50 (RawBindEndpointInspectComplete.c)
 *     InetInspectRaw @ 0x1C0083F5C (InetInspectRaw.c)
 *     InetFormatLocalSockAddrAtDispatchLevel @ 0x1C00EE5E0 (InetFormatLocalSockAddrAtDispatchLevel.c)
 *     WPP_SF_qD_SOCKADDR_d @ 0x1C0117E8C (WPP_SF_qD_SOCKADDR_d.c)
 */

void __fastcall RawBindEndpointRequestInspectComplete(__int64 a1, int a2, char a3, SOCKADDR_IN6 *a4)
{
  __int64 v4; // rdi
  SOCKADDR_IN6 *v5; // rbx
  SOCKADDR_IN6 *v6; // rdx
  _QWORD *v9; // r12
  _QWORD *v10; // r13
  int v11; // r9d
  int v12; // esi
  int v13; // ecx
  char *v14; // rcx
  char *v15; // rax
  char **v16; // rdx
  int v17; // edx
  __int64 v18; // r9
  __int128 v19; // xmm0
  int v20; // eax
  __int64 v21; // r8
  KIRQL v22; // bl
  __int64 v23; // rdx
  int v24; // eax
  int v25; // r8d
  __int128 v26; // [rsp+50h] [rbp-41h]
  __int128 v27; // [rsp+60h] [rbp-31h]
  __int128 v28; // [rsp+70h] [rbp-21h] BYREF
  __int128 v29; // [rsp+80h] [rbp-11h] BYREF
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+90h] [rbp-1h] BYREF
  struct _KLOCK_QUEUE_HANDLE v31; // [rsp+A8h] [rbp+17h] BYREF

  if ( a2 >= 0 )
  {
    v4 = *(_QWORD *)(a1 + 8);
    v5 = a4;
    v6 = (SOCKADDR_IN6 *)(a1 + 52);
    if ( a3 )
    {
      if ( a4 != v6 )
      {
        v19 = *(_OWORD *)&a4->sin6_family;
        if ( (unsigned __int16)*(_OWORD *)&a4->sin6_family == 2 )
        {
          *(_OWORD *)&v6->sin6_family = v19;
        }
        else
        {
          *(_OWORD *)&v6->sin6_family = v19;
          *(_QWORD *)(a1 + 68) = *(_QWORD *)&a4->sin6_addr.u.Word[4];
          *(_DWORD *)(a1 + 76) = a4->sin6_scope_id;
        }
        *(_BYTE *)(a1 + 80) = 1;
      }
    }
    else if ( a4 != v6 )
    {
      v5 = (SOCKADDR_IN6 *)(a1 + 52);
    }
    v9 = (_QWORD *)(a1 + 32);
    v10 = (_QWORD *)(a1 + 40);
    v11 = *(_DWORD *)(v4 + 24) >> 3;
    LOBYTE(v11) = (*(_DWORD *)(v4 + 24) & 8) != 0;
    v12 = InetResolveSockAddrToLocalAddressAndAf(
            (int)&RawInetTransport,
            *(_QWORD *)(v4 + 56),
            *(int **)(v4 + 96),
            v11,
            v5,
            a1 + 48,
            a1 + 50,
            (__int64 *)(a1 + 40),
            (__int64 *)(a1 + 32));
    if ( v12 < 0 )
    {
      if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
        && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
        && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x80u) != 0 )
      {
        *(_QWORD *)&v26 = v5;
        WORD4(v26) = SOCKADDR_SIZE(v5->sin6_family);
        v20 = *(_DWORD *)(v4 + 64);
        v28 = v26;
        WPP_SF_qD_SOCKADDR_d(*(_QWORD *)(v21 + 24), 10, v21, v4, v20, (__int64)&v28);
      }
    }
    else if ( a3 )
    {
      *(_DWORD *)(v4 + 24) |= 0x800u;
    }
    KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)v4, &LockHandle);
    while ( *(_DWORD *)(v4 + 8) )
      ;
    if ( v12 >= 0 )
    {
      v13 = *(_DWORD *)(v4 + 24);
      if ( (v13 & 1) != 0 )
      {
        KeReleaseInStackQueuedSpinLock(&LockHandle);
        v12 = -1073741256;
      }
      else
      {
        *(_WORD *)(v4 + 104) = *(_WORD *)(a1 + 48);
        *(_QWORD *)(v4 + 120) = *v10;
        *(_QWORD *)(v4 + 112) = *v9;
        *(_DWORD *)(v4 + 24) = v13 ^ ((unsigned __int8)v13 ^ (unsigned __int8)(16 * *(_BYTE *)(a1 + 50))) & 0x10 | 1;
        KeAcquireInStackQueuedSpinLockAtDpcLevel(&RawEndpointMrswLock, &v31);
        while ( dword_1C01E74D8 )
          ;
        v14 = (char *)(v4 + 32);
        v15 = (char *)&RawEndpointTable + 16 * *(int *)(v4 + 64);
        v16 = (char **)*((_QWORD *)v15 + 1);
        if ( *v16 != v15 )
          __fastfail(3u);
        *(_QWORD *)v14 = v15;
        *(_QWORD *)(v4 + 40) = v16;
        *v16 = v14;
        *((_QWORD *)v15 + 1) = v14;
        KeReleaseInStackQueuedSpinLockFromDpcLevel(&v31);
        KeReleaseInStackQueuedSpinLock(&LockHandle);
        v18 = *(_QWORD *)(v4 + 88);
        if ( v18 )
        {
          v12 = InetInspectRaw(v4, v17, a1, v18, *(_QWORD *)(v4 + 112));
          if ( v12 < 0
            && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
            && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x80u) != 0 )
          {
            v22 = KfRaiseIrql(2u);
            if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
              && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
              && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x80u) != 0 )
            {
              v23 = *(_DWORD *)(v4 + 24) >> 4;
              LOBYTE(v23) = (*(_DWORD *)(v4 + 24) & 0x10) != 0;
              *(_QWORD *)&v27 = InetFormatLocalSockAddrAtDispatchLevel(
                                  *(_QWORD *)(v4 + 56),
                                  v23,
                                  *(_QWORD *)(v4 + 112),
                                  0LL);
              WORD4(v27) = SOCKADDR_SIZE(*(_WORD *)v27);
              v24 = *(_DWORD *)(v4 + 64);
              v29 = v27;
              WPP_SF_qD_SOCKADDR_d(*((_QWORD *)WPP_GLOBAL_Control + 3), 11, v25, v4, v24, (__int64)&v29);
            }
            KeLowerIrql(v22);
          }
LABEL_17:
          if ( v12 == 259 )
            return;
          goto LABEL_18;
        }
        v12 = 0;
      }
LABEL_18:
      RawBindEndpointInspectComplete(a1, (unsigned int)v12);
      return;
    }
    KeReleaseInStackQueuedSpinLock(&LockHandle);
    goto LABEL_17;
  }
}
