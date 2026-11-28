/*
 * XREFs of UdpIoControlEndpoint @ 0x1C00457A4
 * Callers:
 *     UdpTlProviderIoControlEndpoint @ 0x1C00442A0 (UdpTlProviderIoControlEndpoint.c)
 * Callees:
 *     IN6ADDR_SETV4MAPPED @ 0x1C002E250 (IN6ADDR_SETV4MAPPED.c)
 *     AleInspectBindRequest @ 0x1C0046850 (AleInspectBindRequest.c)
 *     UdpBindEndpointRequestInspectComplete @ 0x1C00482C0 (UdpBindEndpointRequestInspectComplete.c)
 *     UdpSetDestinationEndpoint @ 0x1C006BB18 (UdpSetDestinationEndpoint.c)
 *     UdpConnectRedirect @ 0x1C00771CC (UdpConnectRedirect.c)
 *     InetValidateIoctlRequestAsAddress @ 0x1C0079074 (InetValidateIoctlRequestAsAddress.c)
 *     __security_check_cookie @ 0x1C0094880 (__security_check_cookie.c)
 *     memset @ 0x1C0095440 (memset.c)
 *     McTemplateK0ppqqq @ 0x1C00EA5A8 (McTemplateK0ppqqq.c)
 *     UdpQuerySecurityEndpoint @ 0x1C011560C (UdpQuerySecurityEndpoint.c)
 *     UdpSetSecurityEndpoint @ 0x1C0115BF8 (UdpSetSecurityEndpoint.c)
 */

__int64 __fastcall UdpIoControlEndpoint(volatile signed __int32 *SpinLock, __int64 *a2, __int64 a3)
{
  int v3; // eax
  int v6; // r12d
  KIRQL v7; // r15
  int v8; // ecx
  KSPIN_LOCK v9; // r9
  unsigned __int16 v10; // r11
  UCHAR v11; // dl
  KSPIN_LOCK v12; // rax
  KSPIN_LOCK v13; // rax
  const IN_ADDR *v14; // rdx
  int Value; // eax
  bool v16; // cl
  __int16 v17; // r9
  __int64 v18; // r10
  _WORD *v19; // rcx
  __m128i v20; // xmm0
  char v21; // al
  __m128i *v22; // rdx
  __int16 v23; // r11
  char v24; // al
  unsigned __int16 v25; // cx
  UCHAR v26; // cl
  int v27; // edi
  unsigned __int64 v29; // r9
  unsigned __int16 v30; // r10
  __int16 *v31; // rax
  __int16 v32; // ax
  unsigned __int64 v33; // rcx
  UCHAR v34; // cl
  __int128 *v35; // r15
  __int64 v36; // r13
  __int64 v37; // rcx
  __int64 v38; // rsi
  __int64 v39; // rax
  _QWORD *v40; // rdi
  __int128 v41; // xmm0
  _QWORD *v42; // r14
  __int64 v43; // r13
  int v44; // eax
  int v45; // r8d
  int v46; // esi
  KSPIN_LOCK v47; // rax
  __int64 v48; // r8
  _BYTE *v49; // r9
  __int64 v51; // rax
  __int64 v52; // rcx
  __int64 v53; // r9
  __int64 v54; // r8
  __int64 v55; // rdx
  __int64 v56; // r9
  __int64 v57; // r8
  __int64 v58; // rdx
  char Timeout; // [rsp+20h] [rbp-E0h]
  __int64 v60; // [rsp+38h] [rbp-C8h]
  char v61[8]; // [rsp+40h] [rbp-C0h] BYREF
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+48h] [rbp-B8h] BYREF
  __m128i v63; // [rsp+60h] [rbp-A0h] BYREF
  _QWORD v64[2]; // [rsp+70h] [rbp-90h] BYREF
  _BYTE v65[128]; // [rsp+80h] [rbp-80h] BYREF

  v3 = *((_DWORD *)a2 + 6);
  if ( v3 != 8 )
  {
    switch ( v3 )
    {
      case 16:
        v6 = 2;
        v7 = KfRaiseIrql(2u);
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
            v27 = -1073741789;
          }
          else
          {
            v12 = *((_QWORD *)SpinLock + 12);
            if ( v12 )
            {
              v51 = *(_QWORD *)(v12 + 16);
              v16 = (SpinLock[5] & 0x20) != 0;
              v14 = *(const IN_ADDR **)v51;
              Value = *(_DWORD *)(v51 + 8);
            }
            else
            {
              v13 = *((_QWORD *)SpinLock + 30);
              if ( v13 )
              {
                v52 = *(_QWORD *)(*(_QWORD *)v13 + 16LL);
                v14 = *(const IN_ADDR **)v52;
                Value = *(_DWORD *)(v52 + 8);
                v16 = v9 != *((_QWORD *)SpinLock + 33);
              }
              else
              {
                v14 = (const IN_ADDR *)&in6addr_any;
                if ( v10 != 23 )
                  v14 = &in4addr_any;
                Value = scopeid_unspecified.Value;
                v16 = (v8 & 0x20) != 0;
              }
            }
            v17 = *((_WORD *)SpinLock + 60);
            v18 = a2[6];
            if ( v10 == 23 )
            {
              if ( v16 )
              {
                IN6ADDR_SETV4MAPPED(a2[6], v14, Value, v17);
              }
              else
              {
                *(_WORD *)v18 = 23;
                v19 = (_WORD *)(v18 + 8);
                *(_WORD *)(v18 + 2) = v17;
                *(_DWORD *)(v18 + 4) = 0;
                v20 = *(__m128i *)&v14->S_un.S_un_b.s_b1;
                *(_DWORD *)(v18 + 24) = Value;
                *(__m128i *)(v18 + 8) = v20;
                v21 = *(_BYTE *)(v18 + 8);
                if ( v21 == -1 )
                {
                  v6 = *(_BYTE *)(v18 + 9) & 0xF;
                }
                else
                {
                  v22 = (__m128i *)(v18 + 8);
                  if ( ((unsigned __int8)v19 & 1) != 0 )
                  {
                    v63 = v20;
                    v22 = &v63;
                    v21 = _mm_cvtsi128_si32(v20);
                  }
                  if ( v21 != -2 || (v22->m128i_i8[1] & 0xC0) != 0x80 )
                  {
                    v23 = HIBYTE(v22->m128i_i16[0]);
                    v24 = v23;
                    if ( v22->m128i_i16[0]
                      || (v24 = v23, v22->m128i_i16[1])
                      || v22->m128i_i16[2]
                      || v22->m128i_i16[3]
                      || v22->m128i_i16[4]
                      || v22->m128i_i16[5]
                      || v22->m128i_i16[6]
                      || v22->m128i_i16[7] != 256 )
                    {
                      if ( (unsigned __int8)v22->m128i_i16[0] != 0xFE || (v6 = 5, (v24 & 0xC0) != 0xC0) )
                        v6 = 14;
                    }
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
              *(IN_ADDR *)(v18 + 4) = *v14;
              *(_WORD *)v18 = 2;
              *(_WORD *)(v18 + 2) = v17;
              *(_QWORD *)(v18 + 8) = 0LL;
            }
            v25 = *(_WORD *)(*((_QWORD *)SpinLock + 4) + 24LL);
            if ( v25 >= 0x23u )
              v26 = 0;
            else
              v26 = sockaddr_size[v25];
            v27 = 0;
            a2[9] = v26;
          }
        }
        else
        {
          v27 = -1073741255;
        }
        _InterlockedDecrement(SpinLock + 2);
        KeLowerIrql(v7);
        return (unsigned int)v27;
      case 24:
        if ( (unsigned __int64)a2[5] >= 8 )
        {
          v56 = a2[4];
          v57 = a2[1];
          v58 = *a2;
          a2[9] = 0LL;
          return (unsigned int)UdpSetSecurityEndpoint(SpinLock, v58, v57, v56);
        }
        break;
      case 28:
        memset(v65, 0, sizeof(v65));
        v47 = *((_QWORD *)SpinLock + 4);
        LOBYTE(v48) = 1;
        v61[0] = 0;
        v27 = InetValidateIoctlRequestAsAddress(*(unsigned __int16 *)(v47 + 24), a2, v48);
        if ( v27 < 0 )
          return (unsigned int)v27;
        a2[9] = 0LL;
        v27 = UdpConnectRedirect(a2, SpinLock, v65, v61);
        if ( v27 == 259 )
          return (unsigned int)v27;
        v49 = v65;
        if ( !v61[0] )
          v49 = (_BYTE *)a2[4];
        Timeout = 1;
        return (unsigned int)UdpSetDestinationEndpoint(*a2, a2[1], SpinLock, v49, Timeout);
      case 32:
        if ( (unsigned __int64)a2[7] >= 8 )
        {
          v53 = a2[6];
          v54 = a2[1];
          v55 = *a2;
          a2[9] = 0LL;
          return (unsigned int)UdpQuerySecurityEndpoint(SpinLock, v55, v54, v53);
        }
        break;
      case 40:
        LOBYTE(a3) = 1;
        v27 = InetValidateIoctlRequestAsAddress(*(unsigned __int16 *)(*((_QWORD *)SpinLock + 4) + 24LL), a2, a3);
        if ( v27 < 0 )
          return (unsigned int)v27;
        v49 = (_BYTE *)a2[4];
        a2[9] = 0LL;
        Timeout = 0;
        return (unsigned int)UdpSetDestinationEndpoint(*a2, a2[1], SpinLock, v49, Timeout);
      default:
        return (unsigned int)-1073741822;
    }
    return (unsigned int)-1073741306;
  }
  v29 = a2[5];
  v30 = *(_WORD *)(*((_QWORD *)SpinLock + 4) + 24LL);
  if ( v29 && (v31 = (__int16 *)a2[4]) != 0LL )
  {
    v32 = *v31;
    if ( v32 != 23 && v32 != 2 )
      return (unsigned int)-1073741305;
    v33 = 28LL;
    if ( v32 != 23 )
      v33 = 16LL;
    if ( v29 < v33 )
      return (unsigned int)-1073741305;
    if ( v30 >= 0x23u )
      v34 = 0;
    else
      v34 = sockaddr_size[v30];
    if ( v29 < v34 )
      return (unsigned int)-1073741306;
    v27 = 0;
  }
  else
  {
    v27 = -1073741306;
  }
  if ( v27 >= 0 )
  {
    v35 = (__int128 *)a2[4];
    v36 = a2[1];
    v37 = UdpEndpointWorkQueueContextPool;
    a2[9] = 0LL;
    v38 = *a2;
    v39 = FsbAllocate(v37);
    v40 = (_QWORD *)v39;
    if ( v39 )
    {
      *(_QWORD *)(v39 + 8) = SpinLock;
      _InterlockedIncrement(SpinLock + 4);
      *(_QWORD *)(v39 + 16) = v38;
      *(_QWORD *)(v39 + 24) = v36;
      v41 = *v35;
      if ( *(_WORD *)v35 == 2 )
      {
        *(_OWORD *)(v39 + 52) = v41;
      }
      else
      {
        *(_OWORD *)(v39 + 52) = v41;
        *(_QWORD *)(v39 + 68) = *((_QWORD *)v35 + 2);
        *(_DWORD *)(v39 + 76) = *((_DWORD *)v35 + 6);
      }
      *(_BYTE *)(v39 + 80) = 0;
      *(_QWORD *)(v39 + 88) = 0LL;
      if ( KeGetCurrentIrql() )
      {
        NetioInsertWorkQueue(&UdpBindEndpointWorkQueue, v39);
      }
      else
      {
        *(_QWORD *)v39 = 0LL;
        do
        {
          v42 = v40;
          v40 = (_QWORD *)*v40;
          v43 = v42[1];
          KeWaitForSingleObject((PVOID)(v43 + 280), Executive, 0, 0, 0LL);
          v63.m128i_i64[0] = *(_QWORD *)(v43 + 64);
          v44 = AleInspectBindRequest(
                  v63.m128i_i32[0],
                  (unsigned int)UdpBindEndpointRequestInspectComplete,
                  (_DWORD)v42,
                  (int)v42 + 52,
                  (__int64)(v42 + 11),
                  (__int64)(v42 + 10));
          v46 = v44;
          if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1 && (dword_1C01E9F18 & 0x20000000) != 0 )
          {
            LODWORD(v60) = v44;
            v64[0] = v43;
            v64[1] = 0LL;
            McTemplateK0ppqqq(
              (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
              (unsigned int)&INET_INSPECT,
              (unsigned int)v64,
              v43,
              v63.m128i_i8[0],
              20,
              v44 >= 0,
              v60);
          }
          if ( v46 != 259 )
          {
            LOBYTE(v45) = *((_BYTE *)v42 + 80);
            UdpBindEndpointRequestInspectComplete((_DWORD)v42, v46, v45, (_DWORD)v42 + 52, v42[11]);
          }
        }
        while ( v40 );
      }
      return 259;
    }
    else
    {
      return (unsigned int)-1073741801;
    }
  }
  return (unsigned int)v27;
}
