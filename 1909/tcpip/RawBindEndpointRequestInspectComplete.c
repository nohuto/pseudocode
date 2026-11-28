/*
 * XREFs of RawBindEndpointRequestInspectComplete @ 0x1C008DDA0
 * Callers:
 *     RawBindEndpointWorkQueueRoutine @ 0x1C008DCE0 (RawBindEndpointWorkQueueRoutine.c)
 * Callees:
 *     SOCKADDR_SIZE @ 0x1C00863C0 (SOCKADDR_SIZE.c)
 *     RawBindEndpointInspectComplete @ 0x1C008DFB0 (RawBindEndpointInspectComplete.c)
 *     InetInspectRaw @ 0x1C008E0E0 (InetInspectRaw.c)
 *     InetResolveSockAddrToLocalAddressAndAf @ 0x1C008E308 (InetResolveSockAddrToLocalAddressAndAf.c)
 *     InetFormatLocalSockAddrAtDispatchLevel @ 0x1C00B248C (InetFormatLocalSockAddrAtDispatchLevel.c)
 *     WPP_SF_qD_SOCKADDR_d @ 0x1C0151440 (WPP_SF_qD_SOCKADDR_d.c)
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
  int v15; // edx
  __int64 v16; // r9
  __int128 v17; // xmm0
  int v18; // eax
  __int64 v19; // r8
  KIRQL v20; // di
  __int64 v21; // rdx
  ADDRESS_FAMILY *v22; // rax
  int v23; // eax
  int v24; // r8d
  __int128 v25; // [rsp+58h] [rbp-41h]
  __int128 v26; // [rsp+68h] [rbp-31h]
  __int128 v27; // [rsp+78h] [rbp-21h] BYREF
  __int128 v28; // [rsp+88h] [rbp-11h] BYREF
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+98h] [rbp-1h] BYREF
  struct _KLOCK_QUEUE_HANDLE v30; // [rsp+B0h] [rbp+17h] BYREF

  v4 = *(_QWORD *)(a1 + 8);
  memset(&LockHandle, 0, sizeof(LockHandle));
  v5 = a4;
  if ( a2 >= 0 )
  {
    v8 = a1 + 52;
    if ( a4 != (SOCKADDR_IN6 *)v8 )
    {
      if ( a3 )
      {
        v17 = *(_OWORD *)&a4->sin6_family;
        if ( (unsigned __int16)*(_OWORD *)&a4->sin6_family == 2 )
        {
          *(_OWORD *)v8 = v17;
        }
        else
        {
          *(_OWORD *)v8 = v17;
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
            *(_QWORD *)(v4 + 96),
            v9,
            v5,
            a1 + 48,
            a1 + 50,
            a1 + 40,
            a1 + 32);
    if ( v10 < 0 )
    {
      if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
        && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
        && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x80u) != 0 )
      {
        v25 = (unsigned __int64)v5;
        WORD4(v25) = SOCKADDR_SIZE(v5->sin6_family);
        v18 = *(_DWORD *)(v4 + 64);
        v27 = v25;
        WPP_SF_qD_SOCKADDR_d(*(_QWORD *)(v19 + 24), 10, v19, v4, v18, (__int64)&v27);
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
        memset(&v30, 0, sizeof(v30));
        *(_WORD *)(v4 + 104) = *(_WORD *)(a1 + 48);
        *(_QWORD *)(v4 + 120) = *(_QWORD *)(a1 + 40);
        *(_QWORD *)(v4 + 112) = *(_QWORD *)(a1 + 32);
        *(_DWORD *)(v4 + 24) = v11 ^ ((unsigned __int8)v11 ^ (unsigned __int8)(16 * *(_BYTE *)(a1 + 50))) & 0x10 | 1;
        KeAcquireInStackQueuedSpinLockAtDpcLevel(&RawEndpointMrswLock, &v30);
        while ( dword_1C0208458 )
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
        KeReleaseInStackQueuedSpinLockFromDpcLevel(&v30);
        KeReleaseInStackQueuedSpinLock(&LockHandle);
        v16 = *(_QWORD *)(v4 + 88);
        if ( v16 )
        {
          v10 = InetInspectRaw(v4, v15, a1, v16, *(_QWORD *)(v4 + 112));
          if ( v10 < 0
            && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
            && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x80u) != 0 )
          {
            v20 = KfRaiseIrql(2u);
            if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
              && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
              && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x80u) != 0 )
            {
              v21 = *(_DWORD *)(v4 + 24) >> 4;
              LOBYTE(v21) = (*(_DWORD *)(v4 + 24) & 0x10) != 0;
              v22 = (ADDRESS_FAMILY *)InetFormatLocalSockAddrAtDispatchLevel(
                                        *(_QWORD *)(v4 + 56),
                                        v21,
                                        *(_QWORD *)(v4 + 112),
                                        0LL);
              v26 = (unsigned __int64)v22;
              WORD4(v26) = SOCKADDR_SIZE(*v22);
              v23 = *(_DWORD *)(v4 + 64);
              v28 = v26;
              WPP_SF_qD_SOCKADDR_d(*((_QWORD *)WPP_GLOBAL_Control + 3), 11, v24, v4, v23, (__int64)&v28);
            }
            KeLowerIrql(v20);
          }
LABEL_15:
          if ( v10 == 259 )
            return;
          goto LABEL_16;
        }
        v10 = 0;
      }
LABEL_16:
      RawBindEndpointInspectComplete(a1, (unsigned int)v10);
      return;
    }
    KeReleaseInStackQueuedSpinLock(&LockHandle);
    goto LABEL_15;
  }
}
