/*
 * XREFs of UdpIoControlEndpoint @ 0x1C004D1A4
 * Callers:
 *     UdpTlProviderIoControlEndpoint @ 0x1C004D0E0 (UdpTlProviderIoControlEndpoint.c)
 * Callees:
 *     AleInspectBindRequest @ 0x1C004DED0 (AleInspectBindRequest.c)
 *     UdpBindEndpointRequestInspectComplete @ 0x1C004DF90 (UdpBindEndpointRequestInspectComplete.c)
 *     InetValidateIoctlRequestAsAddress @ 0x1C00AE46C (InetValidateIoctlRequestAsAddress.c)
 *     IN6ADDR_SETV4MAPPED @ 0x1C00C1B50 (IN6ADDR_SETV4MAPPED.c)
 *     UdpSetDestinationEndpoint @ 0x1C00CCF68 (UdpSetDestinationEndpoint.c)
 *     UdpConnectRedirect @ 0x1C00CE864 (UdpConnectRedirect.c)
 *     __security_check_cookie @ 0x1C00E2880 (__security_check_cookie.c)
 *     memset @ 0x1C00E5B80 (memset.c)
 *     McTemplateK0ppqqq @ 0x1C0131280 (McTemplateK0ppqqq.c)
 *     UdpQuerySecurityEndpoint @ 0x1C014E298 (UdpQuerySecurityEndpoint.c)
 *     UdpSetSecurityEndpoint @ 0x1C014E7F4 (UdpSetSecurityEndpoint.c)
 */

__int64 __fastcall UdpIoControlEndpoint(volatile signed __int32 *SpinLock, _QWORD *a2, __int64 a3)
{
  int v3; // eax
  int v6; // r15d
  KIRQL v7; // r12
  int v8; // ecx
  KSPIN_LOCK v9; // r9
  unsigned __int16 v10; // r11
  UCHAR v11; // dl
  KSPIN_LOCK v12; // rax
  KSPIN_LOCK v13; // rax
  __m128i *v14; // rdx
  struct $::$38AB66A4EA7C49F20D686D738A108FEA::$013671E5920392F7B68C675C97F9F7D8 v15; // eax
  bool v16; // cl
  __int64 v17; // r9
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
  unsigned __int64 v29; // rdx
  unsigned __int16 v30; // r9
  __int16 *v31; // rax
  __int16 v32; // ax
  unsigned __int64 v33; // rcx
  UCHAR v34; // cl
  __int64 v35; // rax
  __int128 *v36; // r13
  __int64 v37; // rcx
  __int64 v38; // rsi
  __int64 v39; // rax
  _QWORD *v40; // rdi
  __int128 v41; // xmm0
  __int64 v42; // r14
  __int64 v43; // r13
  int v44; // eax
  int v45; // esi
  __int64 v46; // rax
  KSPIN_LOCK v47; // rax
  __int64 v48; // r8
  __int64 v49; // rdx
  __int64 v50; // rcx
  _BYTE *v51; // r9
  __int64 v53; // r9
  __int64 v54; // r8
  __int64 v55; // r9
  __int64 v56; // r8
  __int64 v57; // rcx
  char Timeout; // [rsp+20h] [rbp-E0h]
  __int64 v59; // [rsp+38h] [rbp-C8h]
  char v60[8]; // [rsp+40h] [rbp-C0h] BYREF
  __int64 v61; // [rsp+48h] [rbp-B8h]
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+50h] [rbp-B0h] BYREF
  _QWORD v63[2]; // [rsp+68h] [rbp-98h] BYREF
  __m128i v64; // [rsp+78h] [rbp-88h] BYREF
  _BYTE v65[128]; // [rsp+90h] [rbp-70h] BYREF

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
              v46 = *(_QWORD *)(v12 + 16);
              v16 = (SpinLock[5] & 0x20) != 0;
              v14 = *(__m128i **)v46;
              v15 = *(struct $::$38AB66A4EA7C49F20D686D738A108FEA::$013671E5920392F7B68C675C97F9F7D8 *)(v46 + 8);
            }
            else
            {
              v13 = *((_QWORD *)SpinLock + 33);
              if ( v13 )
              {
                v57 = *(_QWORD *)(*(_QWORD *)v13 + 16LL);
                v14 = *(__m128i **)v57;
                v15 = *(struct $::$38AB66A4EA7C49F20D686D738A108FEA::$013671E5920392F7B68C675C97F9F7D8 *)(v57 + 8);
                v16 = v9 != *((_QWORD *)SpinLock + 36);
              }
              else
              {
                v14 = (__m128i *)&in6addr_any;
                if ( v10 != 23 )
                  v14 = (__m128i *)&in4addr_any;
                v15 = scopeid_unspecified.0;
                v16 = (v8 & 0x20) != 0;
              }
            }
            v17 = *((unsigned __int16 *)SpinLock + 72);
            v18 = a2[6];
            if ( v10 == 23 )
            {
              if ( v16 )
              {
                IN6ADDR_SETV4MAPPED(a2[6], v14, *(unsigned int *)&v15, v17);
              }
              else
              {
                *(_WORD *)v18 = 23;
                v19 = (_WORD *)(v18 + 8);
                *(_WORD *)(v18 + 2) = v17;
                *(_DWORD *)(v18 + 4) = 0;
                v20 = *v14;
                *(struct $::$38AB66A4EA7C49F20D686D738A108FEA::$013671E5920392F7B68C675C97F9F7D8 *)(v18 + 24) = v15;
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
                    v64 = v20;
                    v22 = &v64;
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
              *(_DWORD *)(v18 + 4) = v14->m128i_i32[0];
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
        if ( a2[5] >= 8uLL )
        {
          v55 = a2[4];
          v56 = a2[1];
          a2[9] = 0LL;
          return (unsigned int)UdpSetSecurityEndpoint(SpinLock, *a2, v56, v55);
        }
        break;
      case 28:
        memset(v65, 0, sizeof(v65));
        v47 = *((_QWORD *)SpinLock + 4);
        LOBYTE(v48) = 1;
        v60[0] = 0;
        v27 = InetValidateIoctlRequestAsAddress(*(unsigned __int16 *)(v47 + 24), a2, v48);
        if ( v27 < 0 )
          return (unsigned int)v27;
        a2[9] = 0LL;
        v27 = UdpConnectRedirect(a2, SpinLock, v65, v60);
        if ( v27 == 259 )
          return (unsigned int)v27;
        v51 = v65;
        if ( !v60[0] )
          v51 = (_BYTE *)a2[4];
        Timeout = 1;
        return (unsigned int)UdpSetDestinationEndpoint(v50, v49, SpinLock, v51, Timeout);
      case 32:
        if ( a2[7] >= 8uLL )
        {
          v53 = a2[6];
          v54 = a2[1];
          a2[9] = 0LL;
          return (unsigned int)UdpQuerySecurityEndpoint(SpinLock, *a2, v54, v53);
        }
        break;
      case 40:
        LOBYTE(a3) = 1;
        v27 = InetValidateIoctlRequestAsAddress(*(unsigned __int16 *)(*((_QWORD *)SpinLock + 4) + 24LL), a2, a3);
        if ( v27 < 0 )
          return (unsigned int)v27;
        v51 = (_BYTE *)a2[4];
        a2[9] = 0LL;
        Timeout = 0;
        return (unsigned int)UdpSetDestinationEndpoint(v50, v49, SpinLock, v51, Timeout);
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
    v35 = a2[1];
    v36 = (__int128 *)a2[4];
    v37 = UdpEndpointWorkQueueContextPool;
    a2[9] = 0LL;
    v38 = *a2;
    v61 = v35;
    v39 = FsbAllocate(v37);
    v40 = (_QWORD *)v39;
    if ( v39 )
    {
      *(_QWORD *)(v39 + 8) = SpinLock;
      _InterlockedIncrement(SpinLock + 4);
      *(_QWORD *)(v39 + 16) = v38;
      *(_QWORD *)(v39 + 24) = v61;
      v41 = *v36;
      if ( *(_WORD *)v36 == 2 )
      {
        *(_OWORD *)(v39 + 52) = v41;
      }
      else
      {
        *(_OWORD *)(v39 + 52) = v41;
        *(_QWORD *)(v39 + 68) = *((_QWORD *)v36 + 2);
        *(_DWORD *)(v39 + 76) = *((_DWORD *)v36 + 6);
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
          v42 = (__int64)v40;
          v40 = (_QWORD *)*v40;
          v43 = *(_QWORD *)(v42 + 8);
          KeWaitForSingleObject((PVOID)(v43 + 304), Executive, 0, 0, 0LL);
          v61 = *(_QWORD *)(v43 + 64);
          v44 = AleInspectBindRequest(
                  v61,
                  (unsigned int)UdpBindEndpointRequestInspectComplete,
                  v42,
                  (int)v42 + 52,
                  v42 + 88,
                  v42 + 80);
          v45 = v44;
          if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1 && (byte_1C0206F3B & 0x10) != 0 )
          {
            LODWORD(v59) = v44;
            v63[0] = v43;
            v63[1] = 0LL;
            McTemplateK0ppqqq(
              (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
              (unsigned int)&INET_INSPECT,
              (unsigned int)v63,
              v43,
              v61,
              20,
              v44 >= 0,
              v59);
          }
          if ( v45 != 259 )
            UdpBindEndpointRequestInspectComplete(v42, *(_QWORD *)(v42 + 88));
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
