/*
 * XREFs of RawBindEndpointRequestInspectComplete @ 0x1C0091690
 * Callers:
 *     RawBindEndpointWorkQueueRoutine @ 0x1C00915D0 (RawBindEndpointWorkQueueRoutine.c)
 * Callees:
 *     InetFormatLocalSockAddrAtDispatchLevel @ 0x1C0003018 (InetFormatLocalSockAddrAtDispatchLevel.c)
 *     InetResolveSockAddrToLocalAddressAndAf @ 0x1C002F690 (InetResolveSockAddrToLocalAddressAndAf.c)
 *     SOCKADDR_SIZE @ 0x1C0088000 (SOCKADDR_SIZE.c)
 *     RawBindEndpointInspectComplete @ 0x1C00918D0 (RawBindEndpointInspectComplete.c)
 *     InetInspectRaw @ 0x1C0091A00 (InetInspectRaw.c)
 *     WPP_SF_qD_SOCKADDR_d @ 0x1C011F970 (WPP_SF_qD_SOCKADDR_d.c)
 */

void __fastcall RawBindEndpointRequestInspectComplete(__int64 a1, int a2, char a3, SOCKADDR_IN6 *a4)
{
  __int64 v4; // rbx
  SOCKADDR_IN6 *v5; // rdi
  __int64 v8; // rcx
  int v9; // r9d
  int v10; // esi
  int v11; // ecx
  char *v12; // rcx
  char *v13; // rax
  char **v14; // rdx
  int v15; // eax
  int v16; // edx
  __int64 v17; // r9
  __int128 v18; // xmm0
  int v19; // eax
  __int64 v20; // r8
  KIRQL v21; // di
  int v22; // edx
  ADDRESS_FAMILY *v23; // rax
  int v24; // eax
  int v25; // r8d
  __int128 v26; // [rsp+58h] [rbp-41h]
  __int128 v27; // [rsp+68h] [rbp-31h]
  __int128 v28; // [rsp+78h] [rbp-21h] BYREF
  __int128 v29; // [rsp+88h] [rbp-11h] BYREF
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+98h] [rbp-1h] BYREF
  struct _KLOCK_QUEUE_HANDLE v31; // [rsp+B0h] [rbp+17h] BYREF

  v4 = *(_QWORD *)(a1 + 8);
  v5 = a4;
  memset(&LockHandle, 0, sizeof(LockHandle));
  if ( a2 >= 0 )
  {
    v8 = a1 + 52;
    if ( a4 != (SOCKADDR_IN6 *)v8 )
    {
      if ( a3 )
      {
        v18 = *(_OWORD *)&a4->sin6_family;
        if ( (unsigned __int16)*(_OWORD *)&a4->sin6_family == 2 )
        {
          *(_OWORD *)v8 = v18;
        }
        else
        {
          *(_OWORD *)v8 = v18;
          *(_QWORD *)(v8 + 16) = *(_QWORD *)&a4->sin6_addr.u.Word[4];
          *(_DWORD *)(v8 + 24) = a4->sin6_scope_id;
        }
        *(_BYTE *)(a1 + 80) = 1;
      }
      else
      {
        v5 = (SOCKADDR_IN6 *)v8;
      }
    }
    v9 = *(_DWORD *)(v4 + 24) >> 3;
    LOBYTE(v9) = (*(_DWORD *)(v4 + 24) & 8) != 0;
    v10 = InetResolveSockAddrToLocalAddressAndAf(
            (int)&RawInetTransport,
            *(_QWORD *)(v4 + 56),
            *(int **)(v4 + 96),
            v9,
            v5,
            a1 + 48,
            a1 + 50,
            (__int64 *)(a1 + 40),
            (__int64 *)(a1 + 32));
    if ( v10 < 0 )
    {
      if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
        && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
        && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x80u) != 0 )
      {
        v26 = (unsigned __int64)v5;
        WORD4(v26) = SOCKADDR_SIZE(v5->sin6_family);
        v19 = *(_DWORD *)(v4 + 64);
        v28 = v26;
        WPP_SF_qD_SOCKADDR_d(*(_QWORD *)(v20 + 24), 10, v20, v4, v19, (__int64)&v28);
      }
    }
    else if ( a3 )
    {
      *(_DWORD *)(v4 + 24) |= 0x400u;
    }
    KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)v4, &LockHandle);
    while ( *(_DWORD *)(v4 + 8) )
      ;
    if ( v10 >= 0 )
    {
      v11 = *(_DWORD *)(v4 + 24);
      if ( (v11 & 1) != 0 )
      {
        KeReleaseInStackQueuedSpinLock(&LockHandle);
        v10 = -1073741256;
      }
      else
      {
        *(_QWORD *)&v31.OldIrql = 0LL;
        *(_WORD *)(v4 + 104) = *(_WORD *)(a1 + 48);
        *(_QWORD *)(v4 + 120) = *(_QWORD *)(a1 + 40);
        *(_QWORD *)(v4 + 112) = *(_QWORD *)(a1 + 32);
        *(_DWORD *)(v4 + 24) = v11 ^ ((unsigned __int8)v11 ^ (unsigned __int8)(16 * *(_BYTE *)(a1 + 50))) & 0x10 | 1;
        v31.LockQueue = 0LL;
        KeAcquireInStackQueuedSpinLockAtDpcLevel(&RawEndpointMrswLock, &v31);
        while ( dword_1C0206508 )
          ;
        v12 = (char *)(v4 + 32);
        v13 = (char *)&RawEndpointTable + 16 * *(int *)(v4 + 64);
        v14 = (char **)*((_QWORD *)v13 + 1);
        if ( *v14 != v13 )
          __fastfail(3u);
        *(_QWORD *)v12 = v13;
        *(_QWORD *)(v4 + 40) = v14;
        *v14 = v12;
        *((_QWORD *)v13 + 1) = v12;
        v15 = *(_DWORD *)(v4 + 64);
        if ( (!v15 || v15 == 17) && ++dword_1C0208FB4 == 1 )
        {
          _interlockedbittestandset(&UroDisabledMask, 6u);
          _InterlockedAdd(&UdpUsoEpoch, 1u);
        }
        KeReleaseInStackQueuedSpinLockFromDpcLevel(&v31);
        KeReleaseInStackQueuedSpinLock(&LockHandle);
        v17 = *(_QWORD *)(v4 + 88);
        if ( v17 )
        {
          v10 = InetInspectRaw(v4, v16, a1, v17, *(_QWORD *)(v4 + 112));
          if ( v10 < 0
            && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
            && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x80u) != 0 )
          {
            v21 = KfRaiseIrql(2u);
            if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
              && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
              && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x80u) != 0 )
            {
              v22 = *(_DWORD *)(v4 + 24) >> 4;
              LOBYTE(v22) = (*(_DWORD *)(v4 + 24) & 0x10) != 0;
              v23 = (ADDRESS_FAMILY *)InetFormatLocalSockAddrAtDispatchLevel(
                                        *(_QWORD *)(v4 + 56),
                                        v22,
                                        *(_QWORD *)(v4 + 112),
                                        0);
              v27 = (unsigned __int64)v23;
              WORD4(v27) = SOCKADDR_SIZE(*v23);
              v24 = *(_DWORD *)(v4 + 64);
              v29 = v27;
              WPP_SF_qD_SOCKADDR_d(*((_QWORD *)WPP_GLOBAL_Control + 3), 11, v25, v4, v24, (__int64)&v29);
            }
            KeLowerIrql(v21);
          }
LABEL_19:
          if ( v10 == 259 )
            return;
          goto LABEL_20;
        }
        v10 = 0;
      }
LABEL_20:
      RawBindEndpointInspectComplete(a1, (unsigned int)v10);
      return;
    }
    KeReleaseInStackQueuedSpinLock(&LockHandle);
    goto LABEL_19;
  }
}
