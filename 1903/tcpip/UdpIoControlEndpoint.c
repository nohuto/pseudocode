/*
 * XREFs of UdpIoControlEndpoint @ 0x1C000A8A4
 * Callers:
 *     UdpTlProviderIoControlEndpoint @ 0x1C000A7E0 (UdpTlProviderIoControlEndpoint.c)
 * Callees:
 *     AleInspectBindRequest @ 0x1C000B688 (AleInspectBindRequest.c)
 *     UdpBindEndpointRequestInspectComplete @ 0x1C000B770 (UdpBindEndpointRequestInspectComplete.c)
 *     InetValidateIoctlRequestAsAddress @ 0x1C008D038 (InetValidateIoctlRequestAsAddress.c)
 *     IN6ADDR_SETV4MAPPED @ 0x1C00A111C (IN6ADDR_SETV4MAPPED.c)
 *     UdpSetDestinationEndpoint @ 0x1C00C05C8 (UdpSetDestinationEndpoint.c)
 *     UdpConnectRedirect @ 0x1C00C1F18 (UdpConnectRedirect.c)
 *     __security_check_cookie @ 0x1C00D3810 (__security_check_cookie.c)
 *     memset @ 0x1C00D4AC0 (memset.c)
 *     McTemplateK0ppqqq @ 0x1C0133C88 (McTemplateK0ppqqq.c)
 *     UdpQuerySecurityEndpoint @ 0x1C014F9A8 (UdpQuerySecurityEndpoint.c)
 *     UdpSetSecurityEndpoint @ 0x1C014FEF8 (UdpSetSecurityEndpoint.c)
 */

__int64 __fastcall UdpIoControlEndpoint(volatile signed __int32 *SpinLock, _QWORD *a2, __int64 a3)
{
  int v3; // eax
  int v6; // r15d
  KIRQL v7; // r12
  int v8; // ecx
  KSPIN_LOCK v9; // r9
  unsigned __int16 v10; // dx
  UCHAR v11; // r8
  KSPIN_LOCK v12; // rax
  KSPIN_LOCK v13; // rax
  __int128 *v14; // r11
  struct $::$38AB66A4EA7C49F20D686D738A108FEA::$013671E5920392F7B68C675C97F9F7D8 v15; // eax
  bool v16; // cl
  __int64 v17; // r9
  __int64 v18; // r10
  _WORD *v19; // rdx
  __int128 v20; // xmm0
  char v21; // al
  __int128 *v22; // rcx
  unsigned __int16 v23; // cx
  UCHAR v24; // cl
  int v25; // edi
  unsigned __int64 v27; // rdx
  unsigned __int16 v28; // r9
  __int16 *v29; // rax
  __int16 v30; // ax
  unsigned __int64 v31; // rcx
  UCHAR v32; // cl
  __int64 v33; // rax
  __int128 *v34; // r13
  __int64 v35; // rcx
  __int64 v36; // rsi
  __int64 v37; // rax
  _QWORD *v38; // rdi
  __int128 v39; // xmm0
  _QWORD *v40; // r14
  __int64 v41; // r13
  int v42; // esi
  int v43; // r8d
  __int64 v44; // rax
  KSPIN_LOCK v45; // rax
  __int64 v46; // r8
  __int64 v48; // r9
  __int64 v49; // r8
  __int64 v50; // r9
  __int64 v51; // r8
  __int64 v52; // rcx
  _BYTE v53[8]; // [rsp+40h] [rbp-C0h] BYREF
  __int64 v54; // [rsp+48h] [rbp-B8h]
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+50h] [rbp-B0h] BYREF
  __int64 v56; // [rsp+68h] [rbp-98h] BYREF
  __int64 v57; // [rsp+70h] [rbp-90h]
  __int128 v58; // [rsp+78h] [rbp-88h] BYREF
  _BYTE v59[128]; // [rsp+90h] [rbp-70h] BYREF

  v3 = *((_DWORD *)a2 + 6);
  if ( v3 != 8 )
  {
    switch ( v3 )
    {
      case 16:
        v6 = 2;
        v7 = KfRaiseIrql(2u);
        memset(&LockHandle, 0, sizeof(LockHandle));
        _InterlockedIncrement(SpinLock + 2);
        if ( !KeTestSpinLock((PKSPIN_LOCK)SpinLock) )
        {
          _InterlockedDecrement(SpinLock + 2);
          KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)SpinLock, &LockHandle);
          _InterlockedIncrement(SpinLock + 2);
          KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
        }
        v8 = *((_DWORD *)SpinLock + 5);
        if ( (v8 & 1) != 0 )
        {
          v9 = *((_QWORD *)SpinLock + 4);
          v10 = *(_WORD *)(v9 + 24);
          if ( v10 >= 0x23u )
            v11 = 0;
          else
            v11 = sockaddr_size[v10];
          if ( a2[7] < (unsigned __int64)v11 )
          {
            v25 = -1073741789;
          }
          else
          {
            v12 = *((_QWORD *)SpinLock + 12);
            if ( v12 )
            {
              v44 = *(_QWORD *)(v12 + 16);
              v16 = (SpinLock[5] & 0x20) != 0;
              v14 = *(__int128 **)v44;
              v15 = *(struct $::$38AB66A4EA7C49F20D686D738A108FEA::$013671E5920392F7B68C675C97F9F7D8 *)(v44 + 8);
            }
            else
            {
              v13 = *((_QWORD *)SpinLock + 32);
              if ( v13 )
              {
                v52 = *(_QWORD *)(*(_QWORD *)v13 + 16LL);
                v14 = *(__int128 **)v52;
                v15 = *(struct $::$38AB66A4EA7C49F20D686D738A108FEA::$013671E5920392F7B68C675C97F9F7D8 *)(v52 + 8);
                v16 = v9 != *((_QWORD *)SpinLock + 34);
              }
              else
              {
                v14 = (__int128 *)&in6addr_any;
                if ( v10 != 23 )
                  v14 = (__int128 *)&in4addr_any;
                v15 = scopeid_unspecified.0;
                v16 = (v8 & 0x20) != 0;
              }
            }
            v17 = *((unsigned __int16 *)SpinLock + 64);
            v18 = a2[6];
            if ( v10 == 23 )
            {
              if ( v16 )
              {
                IN6ADDR_SETV4MAPPED(a2[6], v14, *(unsigned int *)&v15, v17);
              }
              else
              {
                *(_WORD *)(v18 + 2) = v17;
                v19 = (_WORD *)(v18 + 8);
                *(_WORD *)v18 = 23;
                *(_DWORD *)(v18 + 4) = 0;
                v20 = *v14;
                *(struct $::$38AB66A4EA7C49F20D686D738A108FEA::$013671E5920392F7B68C675C97F9F7D8 *)(v18 + 24) = v15;
                *(_OWORD *)(v18 + 8) = v20;
                v21 = *(_BYTE *)(v18 + 8);
                if ( v21 == -1 )
                {
                  v6 = *(_BYTE *)(v18 + 9) & 0xF;
                }
                else
                {
                  v22 = (__int128 *)(v18 + 8);
                  v58 = 0uLL;
                  if ( ((unsigned __int8)v19 & 1) != 0 )
                  {
                    v58 = v20;
                    v22 = &v58;
                    v21 = v20;
                  }
                  if ( (v21 != -2 || (*((_BYTE *)v22 + 1) & 0xC0) != 0x80)
                    && (*(_WORD *)v22
                     || *((_WORD *)v22 + 1)
                     || *((_WORD *)v22 + 2)
                     || *((_WORD *)v22 + 3)
                     || *((_WORD *)v22 + 4)
                     || *((_WORD *)v22 + 5)
                     || *((_WORD *)v22 + 6)
                     || *((_WORD *)v22 + 7) != 256) )
                  {
                    if ( *(_BYTE *)v22 != 0xFE || (v6 = 5, (*((_BYTE *)v22 + 1) & 0xC0) != 0xC0) )
                      v6 = 14;
                  }
                }
                if ( !*v19
                  && !*(_WORD *)(v18 + 10)
                  && !*(_WORD *)(v18 + 12)
                  && !*(_WORD *)(v18 + 14)
                  && !*(_WORD *)(v18 + 16)
                  && !*(_WORD *)(v18 + 18)
                  && !*(_WORD *)(v18 + 20)
                  && *(_WORD *)(v18 + 22) == 256
                  || v6 == 14 )
                {
                  *(_DWORD *)(v18 + 24) = 0;
                }
                if ( *(_DWORD *)(v18 + 24) >> 28 == v6 )
                  *(_DWORD *)(v18 + 24) &= 0xFFFFFFFu;
              }
            }
            else
            {
              *(_DWORD *)(v18 + 4) = *(_DWORD *)v14;
              *(_WORD *)v18 = 2;
              *(_WORD *)(v18 + 2) = v17;
              *(_QWORD *)(v18 + 8) = 0LL;
            }
            v23 = *(_WORD *)(*((_QWORD *)SpinLock + 4) + 24LL);
            if ( v23 >= 0x23u )
              v24 = 0;
            else
              v24 = sockaddr_size[v23];
            v25 = 0;
            a2[9] = v24;
          }
        }
        else
        {
          v25 = -1073741255;
        }
        _InterlockedDecrement(SpinLock + 2);
        KeLowerIrql(v7);
        return (unsigned int)v25;
      case 24:
        if ( a2[5] >= 8uLL )
        {
          v50 = a2[4];
          v51 = a2[1];
          a2[9] = 0LL;
          return (unsigned int)UdpSetSecurityEndpoint(SpinLock, *a2, v51, v50);
        }
        break;
      case 28:
        memset(v59, 0, sizeof(v59));
        v45 = *((_QWORD *)SpinLock + 4);
        LOBYTE(v46) = 1;
        v53[0] = 0;
        v25 = InetValidateIoctlRequestAsAddress(*(unsigned __int16 *)(v45 + 24), a2, v46);
        if ( v25 < 0 )
          return (unsigned int)v25;
        a2[9] = 0LL;
        v25 = UdpConnectRedirect(a2, SpinLock, v59, v53);
        if ( v25 == 259 )
          return (unsigned int)v25;
        return (unsigned int)UdpSetDestinationEndpoint((PKSPIN_LOCK)SpinLock);
      case 32:
        if ( a2[7] >= 8uLL )
        {
          v48 = a2[6];
          v49 = a2[1];
          a2[9] = 0LL;
          return (unsigned int)UdpQuerySecurityEndpoint(SpinLock, *a2, v49, v48);
        }
        break;
      case 40:
        LOBYTE(a3) = 1;
        v25 = InetValidateIoctlRequestAsAddress(*(unsigned __int16 *)(*((_QWORD *)SpinLock + 4) + 24LL), a2, a3);
        if ( v25 < 0 )
          return (unsigned int)v25;
        a2[9] = 0LL;
        return (unsigned int)UdpSetDestinationEndpoint((PKSPIN_LOCK)SpinLock);
      default:
        return (unsigned int)-1073741822;
    }
    return (unsigned int)-1073741306;
  }
  v27 = a2[5];
  v28 = *(_WORD *)(*((_QWORD *)SpinLock + 4) + 24LL);
  if ( v27 && (v29 = (__int16 *)a2[4]) != 0LL )
  {
    v30 = *v29;
    if ( v30 != 23 && v30 != 2 )
      return (unsigned int)-1073741305;
    v31 = 28LL;
    if ( v30 != 23 )
      v31 = 16LL;
    if ( v27 < v31 )
      return (unsigned int)-1073741305;
    if ( v28 >= 0x23u )
      v32 = 0;
    else
      v32 = sockaddr_size[v28];
    if ( v27 < v32 )
      return (unsigned int)-1073741306;
    v25 = 0;
  }
  else
  {
    v25 = -1073741306;
  }
  if ( v25 >= 0 )
  {
    v33 = a2[1];
    v34 = (__int128 *)a2[4];
    v35 = UdpEndpointWorkQueueContextPool;
    a2[9] = 0LL;
    v36 = *a2;
    v54 = v33;
    v37 = FsbAllocate(v35, v27);
    v38 = (_QWORD *)v37;
    if ( v37 )
    {
      *(_QWORD *)(v37 + 8) = SpinLock;
      _InterlockedIncrement(SpinLock + 4);
      *(_QWORD *)(v37 + 16) = v36;
      *(_QWORD *)(v37 + 24) = v54;
      v39 = *v34;
      if ( *(_WORD *)v34 == 2 )
      {
        *(_OWORD *)(v37 + 52) = v39;
      }
      else
      {
        *(_OWORD *)(v37 + 52) = v39;
        *(_QWORD *)(v37 + 68) = *((_QWORD *)v34 + 2);
        *(_DWORD *)(v37 + 76) = *((_DWORD *)v34 + 6);
      }
      *(_BYTE *)(v37 + 80) = 0;
      *(_QWORD *)(v37 + 88) = 0LL;
      if ( KeGetCurrentIrql() )
      {
        NetioInsertWorkQueue(&UdpBindEndpointWorkQueue, v37);
      }
      else
      {
        *(_QWORD *)v37 = 0LL;
        do
        {
          v40 = v38;
          v38 = (_QWORD *)*v38;
          v41 = v40[1];
          KeWaitForSingleObject((PVOID)(v41 + 288), Executive, 0, 0, 0LL);
          v54 = *(_QWORD *)(v41 + 64);
          v42 = AleInspectBindRequest(
                  v54,
                  (unsigned int)UdpBindEndpointRequestInspectComplete,
                  (_DWORD)v40,
                  (int)v40 + 52,
                  (__int64)(v40 + 11),
                  (__int64)(v40 + 10));
          if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1 )
          {
            v56 = 0LL;
            v57 = 0LL;
            if ( (byte_1C020AC9B & 0x10) != 0 )
            {
              v57 = 0LL;
              v56 = v41;
              McTemplateK0ppqqq(
                (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
                (unsigned int)&INET_INSPECT,
                (unsigned int)&v56,
                v41,
                v54,
                20,
                v42 >= 0,
                v42);
            }
          }
          if ( v42 != 259 )
          {
            LOBYTE(v43) = *((_BYTE *)v40 + 80);
            UdpBindEndpointRequestInspectComplete((_DWORD)v40, v42, v43, (_DWORD)v40 + 52, v40[11]);
          }
        }
        while ( v38 );
      }
      return 259;
    }
    else
    {
      return (unsigned int)-1073741801;
    }
  }
  return (unsigned int)v25;
}
