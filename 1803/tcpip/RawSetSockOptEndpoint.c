/*
 * XREFs of RawSetSockOptEndpoint @ 0x1C0083444
 * Callers:
 *     RawTlProviderIoControlEndpoint @ 0x1C00833A0 (RawTlProviderIoControlEndpoint.c)
 * Callees:
 *     InetInspectSocketPropertyValue @ 0x1C0002800 (InetInspectSocketPropertyValue.c)
 *     InetInspectSocketOption @ 0x1C0002D8C (InetInspectSocketOption.c)
 *     RawSetSockOptEndpointSetSessionInfoComplete @ 0x1C0083750 (RawSetSockOptEndpointSetSessionInfoComplete.c)
 *     InetSetSessionInformationAf @ 0x1C0083794 (InetSetSessionInformationAf.c)
 *     InetResolveSetSockOptSs @ 0x1C00838CC (InetResolveSetSockOptSs.c)
 *     WfpAleQueryEndpointHandle @ 0x1C0084A6C (WfpAleQueryEndpointHandle.c)
 *     InetInspectFirewallSystemPort @ 0x1C00E9B44 (InetInspectFirewallSystemPort.c)
 */

__int64 __fastcall RawSetSockOptEndpoint(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        int a4,
        unsigned int a5,
        int *a6,
        unsigned __int64 a7,
        _QWORD *a8,
        unsigned __int64 a9,
        __int64 *a10)
{
  __int64 v12; // rsi
  unsigned int v13; // r14d
  int v14; // ecx
  __int64 v15; // rdx
  unsigned __int16 v16; // r8
  int v17; // ebx
  int *v18; // rcx
  int v19; // r13d
  _QWORD *v20; // rax
  _QWORD *v21; // r15
  int v22; // edx
  int v23; // ecx
  int v25; // edx
  unsigned int v26; // eax
  int v27; // edx
  __int64 v28; // rdx
  __int64 v29; // rcx
  _QWORD *v30; // rdi
  __int64 v31; // [rsp+C0h] [rbp-31h] BYREF
  __int64 v32; // [rsp+C8h] [rbp-29h] BYREF
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+D0h] [rbp-21h] BYREF
  __int64 v34; // [rsp+140h] [rbp+4Fh] BYREF
  __int64 v35; // [rsp+148h] [rbp+57h]
  __int64 v36; // [rsp+150h] [rbp+5Fh]
  int v37; // [rsp+158h] [rbp+67h]

  v36 = a3;
  v35 = a2;
  KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)a1, &LockHandle);
  v12 = 0LL;
  while ( *(_DWORD *)(a1 + 8) )
    ;
  v13 = a5;
  if ( a4 == 41 )
  {
    if ( a5 == 27 )
    {
      if ( a7 )
      {
        v27 = *(_DWORD *)(a1 + 24);
        if ( (v27 & 1) != 0 )
        {
          v17 = -1073741256;
          goto LABEL_33;
        }
        *(_DWORD *)(a1 + 24) = v27 & 0xFFFFFFF7 | (*(_BYTE *)a6 != 0 ? 8 : 0);
        goto LABEL_32;
      }
      goto LABEL_38;
    }
    if ( a5 != 2 )
      goto LABEL_12;
  }
  else if ( a4 || a5 != 2 )
  {
    goto LABEL_5;
  }
  if ( (*(_DWORD *)(a1 + 24) & 0x1000) == 0 )
  {
    v17 = -1073741790;
    goto LABEL_33;
  }
LABEL_5:
  if ( a4 == 0xFFFF )
  {
    switch ( a5 )
    {
      case 0x20u:
        if ( a7 )
        {
          v25 = *(_BYTE *)a6 != 0 ? 0x20 : 0;
          v26 = *(_DWORD *)(a1 + 24) & 0xFFFFFFDF;
          goto LABEL_31;
        }
LABEL_38:
        v17 = -1073741306;
        goto LABEL_33;
      case 4u:
        if ( a7 )
        {
          v25 = *(_BYTE *)a6 != 0 ? 0x80 : 0;
          v26 = *(_DWORD *)(a1 + 24) & 0xFFFFFF7F;
LABEL_31:
          *(_DWORD *)(a1 + 24) = v26 | v25;
LABEL_32:
          v17 = 0;
LABEL_33:
          KeReleaseInStackQueuedSpinLock(&LockHandle);
          return (unsigned int)v17;
        }
        goto LABEL_38;
      case 0xFFFFFFFB:
        if ( a7 )
        {
          v25 = *(_BYTE *)a6 != 0 ? 0x100 : 0;
          v26 = *(_DWORD *)(a1 + 24) & 0xFFFFFEFF;
          goto LABEL_31;
        }
        goto LABEL_38;
      case 0x3004u:
        KeReleaseInStackQueuedSpinLock(&LockHandle);
        return (unsigned int)-1073741637;
      case 0x10u:
        if ( a7 )
        {
          v25 = *(_BYTE *)a6 != 0 ? 0x200 : 0;
          v26 = *(_DWORD *)(a1 + 24) & 0xFFFFFDFF;
          goto LABEL_31;
        }
        goto LABEL_38;
    }
LABEL_12:
    v14 = *(_DWORD *)(a1 + 24);
    v15 = *(_QWORD *)(a1 + 56);
    if ( (v14 & 1) != 0 )
    {
      v16 = *(_WORD *)(a1 + 104);
    }
    else
    {
      v16 = *(_WORD *)(v15 + 24);
      if ( v16 == 23 && (v14 & 8) == 0 )
        v16 = 0;
    }
    v17 = InetResolveSetSockOptSs(
            (int)a1 + 168,
            v15,
            (unsigned int)&RawInetTransport,
            v16,
            (*(_DWORD *)(a1 + 24) & 0x10) != 0,
            a4,
            (__int64)&v34,
            (__int64)&v32,
            (__int64)&v31);
    if ( v17 >= 0 && (!a4 || a4 == 41) && v13 == 23 )
      v17 = InetInspectSocketPropertyValue(*(_QWORD *)(a1 + 88), a6, a7);
    v18 = *(int **)(a1 + 96);
    v19 = 0;
    if ( v18 )
    {
      v37 = *v18;
      if ( v34 == *(_QWORD *)(a1 + 56) )
        v19 = (int)v18;
    }
    else
    {
      v37 = 1;
    }
    KeReleaseInStackQueuedSpinLock(&LockHandle);
    if ( v17 >= 0 )
    {
      v20 = (_QWORD *)FsbAllocate(RawEndpointWorkQueueContextPool);
      v21 = v20;
      if ( v20 )
      {
        v20[1] = a1;
        _InterlockedIncrement((volatile signed __int32 *)(a1 + 16));
        v22 = v32;
        v23 = v34;
        v20[2] = v35;
        v20[3] = v36;
        v17 = InetSetSessionInformationAf(
                v23,
                v22,
                *(_QWORD *)(a1 + 88),
                v19,
                v37,
                *(_QWORD *)(a1 + 112),
                0LL,
                (__int64)RawSetSockOptEndpointSetSessionInfoComplete,
                (__int64)v20,
                a4,
                v13,
                (__int64)a6,
                a7,
                (__int64)a8,
                a9,
                (__int64)a10,
                v31,
                0LL,
                0LL,
                0LL,
                0LL,
                0LL,
                0LL);
        if ( v17 != 259 )
        {
          if ( a10 )
            v12 = *a10;
          RawSetSockOptEndpointSetSessionInfoComplete(v21, (unsigned int)v17, v12);
          return 259;
        }
      }
      else
      {
        return (unsigned int)-1073741801;
      }
    }
    return (unsigned int)v17;
  }
  if ( a4 != 65532 )
    goto LABEL_12;
  if ( a5 == -1744830430 )
  {
    v17 = InetInspectFirewallSystemPort(*(_QWORD *)(a1 + 88), a6, a7);
    goto LABEL_33;
  }
  if ( a5 + 1744830262 <= 1 || a5 == -1744830264 || a5 == -671088439 )
  {
    KeReleaseInStackQueuedSpinLock(&LockHandle);
    return (unsigned int)InetInspectSocketOption(
                           a1,
                           *(KSPIN_LOCK **)(a1 + 88),
                           v13,
                           (__int64)a6,
                           a7,
                           (__int64)a8,
                           a9,
                           (__int64)a10);
  }
  if ( a5 != 1476395213 )
    goto LABEL_12;
  KeReleaseInStackQueuedSpinLock(&LockHandle);
  v29 = *(_QWORD *)(a1 + 88);
  v17 = 0;
  if ( v29 && a9 >= 8 && (v30 = a8) != 0LL )
  {
    *v30 = WfpAleQueryEndpointHandle(v29, v28);
    if ( a10 )
      *a10 = 8LL;
  }
  else
  {
    return (unsigned int)-1073741823;
  }
  return (unsigned int)v17;
}
