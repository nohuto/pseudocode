/*
 * XREFs of TcpIoControlEndpoint @ 0x1C000A354
 * Callers:
 *     TcpTlEndpointIoControlEndpointCalloutRoutine @ 0x1C0009A30 (TcpTlEndpointIoControlEndpointCalloutRoutine.c)
 * Callees:
 *     TcpBindEndpointRequestInspectComplete @ 0x1C00093B0 (TcpBindEndpointRequestInspectComplete.c)
 *     AleInspectBindRequest @ 0x1C000B688 (AleInspectBindRequest.c)
 *     SOCKADDR_SIZE @ 0x1C00853D0 (SOCKADDR_SIZE.c)
 *     IN6ADDR_SETV4MAPPED @ 0x1C00A111C (IN6ADDR_SETV4MAPPED.c)
 *     TcpRecentFailureTrace @ 0x1C00AE118 (TcpRecentFailureTrace.c)
 *     __security_check_cookie @ 0x1C00D3810 (__security_check_cookie.c)
 *     memset @ 0x1C00D4AC0 (memset.c)
 *     McTemplateK0ppqqq @ 0x1C0133C88 (McTemplateK0ppqqq.c)
 *     TcpQuerySecurityEndpoint @ 0x1C01473AC (TcpQuerySecurityEndpoint.c)
 *     TcpSetSecurityEndpoint @ 0x1C0147538 (TcpSetSecurityEndpoint.c)
 */

__int64 __fastcall TcpIoControlEndpoint(unsigned __int16 *SpinLock, _QWORD *a2)
{
  int v2; // eax
  KIRQL v5; // al
  int v6; // r11d
  KIRQL v7; // r14
  unsigned __int16 v8; // dx
  UCHAR v9; // cl
  KSPIN_LOCK v10; // rax
  struct $::$38AB66A4EA7C49F20D686D738A108FEA::$013671E5920392F7B68C675C97F9F7D8 v11; // eax
  __int128 *v12; // rcx
  __int64 v13; // r9
  __int64 v14; // r10
  _WORD *v15; // rdx
  __int128 v16; // xmm0
  char v17; // al
  __int128 *v18; // rcx
  int v19; // ebp
  unsigned __int16 v20; // cx
  UCHAR v21; // cl
  int v22; // esi
  unsigned __int64 v24; // rdx
  unsigned __int16 v25; // r8
  __int16 *v26; // rax
  __int16 v27; // cx
  unsigned __int64 v28; // rax
  UCHAR v29; // cl
  __int128 *v30; // rsi
  __int64 v31; // r12
  __int64 v32; // rcx
  __int64 v33; // rbx
  __int64 v34; // rax
  _QWORD *v35; // r14
  __int128 v36; // xmm0
  __int64 v37; // r15
  __int64 v38; // rbx
  ADDRESS_FAMILY *v39; // r12
  int v40; // r13d
  __int64 v41; // rax
  __int64 v42; // r9
  __int64 v43; // r8
  unsigned int SecurityEndpoint; // eax
  __int64 v45; // r9
  __int64 v46; // r8
  __int16 v47; // cx
  KIRQL v48; // bl
  __int64 v49; // rcx
  __int64 v50; // [rsp+40h] [rbp-68h]
  __int128 v51; // [rsp+48h] [rbp-60h] BYREF
  __int64 v52; // [rsp+58h] [rbp-50h] BYREF
  __int64 v53; // [rsp+60h] [rbp-48h]

  v2 = *((_DWORD *)a2 + 6);
  if ( v2 != 8 )
  {
    switch ( v2 )
    {
      case 16:
        v5 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)SpinLock);
        v6 = *((_DWORD *)SpinLock + 3);
        v7 = v5;
        if ( (v6 & 1) != 0 )
        {
          v8 = *(_WORD *)(*((_QWORD *)SpinLock + 3) + 24LL);
          if ( v8 >= 0x23u )
            v9 = 0;
          else
            v9 = sockaddr_size[v8];
          if ( a2[7] < (unsigned __int64)v9 )
          {
            v22 = -1073741789;
          }
          else
          {
            v10 = *((_QWORD *)SpinLock + 11);
            if ( v10 )
            {
              v41 = *(_QWORD *)(v10 + 16);
              v12 = *(__int128 **)v41;
              v11 = *(struct $::$38AB66A4EA7C49F20D686D738A108FEA::$013671E5920392F7B68C675C97F9F7D8 *)(v41 + 8);
            }
            else
            {
              v11 = scopeid_unspecified.0;
              v12 = (__int128 *)&in6addr_any;
              if ( v8 != 23 )
                v12 = (__int128 *)&in4addr_any;
            }
            v13 = SpinLock[53];
            v14 = a2[6];
            if ( v8 == 23 )
            {
              if ( (v6 & 8) != 0 )
              {
                IN6ADDR_SETV4MAPPED(a2[6], v12, *(unsigned int *)&v11, v13);
              }
              else
              {
                *(_WORD *)(v14 + 2) = v13;
                v15 = (_WORD *)(v14 + 8);
                *(_WORD *)v14 = 23;
                *(_DWORD *)(v14 + 4) = 0;
                v16 = *v12;
                *(struct $::$38AB66A4EA7C49F20D686D738A108FEA::$013671E5920392F7B68C675C97F9F7D8 *)(v14 + 24) = v11;
                *(_OWORD *)(v14 + 8) = v16;
                v17 = *(_BYTE *)(v14 + 8);
                if ( v17 == -1 )
                {
                  v19 = *(_BYTE *)(v14 + 9) & 0xF;
                }
                else
                {
                  v18 = (__int128 *)(v14 + 8);
                  v51 = 0uLL;
                  if ( ((unsigned __int8)v15 & 1) != 0 )
                  {
                    v51 = v16;
                    v18 = &v51;
                    v17 = v16;
                  }
                  if ( (v17 != -2 || (*((_BYTE *)v18 + 1) & 0xC0) != 0x80)
                    && (*(_WORD *)v18
                     || *((_WORD *)v18 + 1)
                     || *((_WORD *)v18 + 2)
                     || *((_WORD *)v18 + 3)
                     || *((_WORD *)v18 + 4)
                     || *((_WORD *)v18 + 5)
                     || *((_WORD *)v18 + 6)
                     || *((_WORD *)v18 + 7) != 256) )
                  {
                    if ( *(_BYTE *)v18 != 0xFE || (v19 = 5, (*((_BYTE *)v18 + 1) & 0xC0) != 0xC0) )
                      v19 = 14;
                  }
                  else
                  {
                    v19 = 2;
                  }
                }
                if ( !*v15
                  && !*(_WORD *)(v14 + 10)
                  && !*(_WORD *)(v14 + 12)
                  && !*(_WORD *)(v14 + 14)
                  && !*(_WORD *)(v14 + 16)
                  && !*(_WORD *)(v14 + 18)
                  && !*(_WORD *)(v14 + 20)
                  && *(_WORD *)(v14 + 22) == 256
                  || v19 == 14 )
                {
                  *(_DWORD *)(v14 + 24) = 0;
                }
                if ( *(_DWORD *)(v14 + 24) >> 28 == v19 )
                  *(_DWORD *)(v14 + 24) &= 0xFFFFFFFu;
              }
            }
            else
            {
              *(_DWORD *)(v14 + 4) = *(_DWORD *)v12;
              *(_WORD *)v14 = 2;
              *(_WORD *)(v14 + 2) = v13;
              *(_QWORD *)(v14 + 8) = 0LL;
            }
            v20 = *(_WORD *)(*((_QWORD *)SpinLock + 3) + 24LL);
            if ( v20 >= 0x23u )
              v21 = 0;
            else
              v21 = sockaddr_size[v20];
            v22 = 0;
            a2[9] = v21;
          }
        }
        else
        {
          v22 = -1073741255;
        }
        KeReleaseSpinLock((PKSPIN_LOCK)SpinLock, v7);
        return (unsigned int)v22;
      case 24:
        if ( a2[5] < 8uLL )
          return (unsigned int)-1073741306;
        v45 = a2[4];
        v46 = a2[1];
        a2[9] = 0LL;
        SecurityEndpoint = TcpSetSecurityEndpoint(SpinLock, *a2, v46, v45);
        break;
      case 32:
        if ( a2[7] < 8uLL )
          return (unsigned int)-1073741306;
        v42 = a2[6];
        v43 = a2[1];
        a2[9] = 0LL;
        SecurityEndpoint = TcpQuerySecurityEndpoint(SpinLock, *a2, v43, v42);
        break;
      case 400:
        if ( a2[7] >= 0x38uLL )
        {
          memset((void *)a2[6], 0, 0x38uLL);
          a2[9] = 56LL;
          return 0;
        }
        return (unsigned int)-1073741306;
      default:
        return (unsigned int)-1073741637;
    }
    return SecurityEndpoint;
  }
  v24 = a2[5];
  v25 = *(_WORD *)(*((_QWORD *)SpinLock + 3) + 24LL);
  if ( v24 && (v26 = (__int16 *)a2[4]) != 0LL )
  {
    v27 = *v26;
    if ( *v26 != 23 && v27 != 2 )
      return (unsigned int)-1073741305;
    v28 = 28LL;
    if ( v27 != 23 )
      v28 = 16LL;
    if ( v24 < v28 )
      return (unsigned int)-1073741305;
    if ( v25 >= 0x23u )
      v29 = 0;
    else
      v29 = sockaddr_size[v25];
    if ( v24 < v29 )
      return (unsigned int)-1073741306;
    v22 = 0;
  }
  else
  {
    v22 = -1073741306;
  }
  if ( v22 >= 0 )
  {
    v30 = (__int128 *)a2[4];
    v31 = a2[1];
    v32 = TcpEndpointWorkQueueContextPool;
    a2[9] = 0LL;
    v33 = *a2;
    v34 = FsbAllocate(v32, v24);
    v35 = (_QWORD *)v34;
    if ( v34 )
    {
      *(_QWORD *)(v34 + 8) = SpinLock;
      _InterlockedIncrement((volatile signed __int32 *)SpinLock + 2);
      *(_QWORD *)(v34 + 16) = v33;
      *(_QWORD *)(v34 + 24) = v31;
      v36 = *v30;
      if ( *(_WORD *)v30 == 2 )
      {
        *(_OWORD *)(v34 + 52) = v36;
      }
      else
      {
        *(_OWORD *)(v34 + 52) = v36;
        *(_QWORD *)(v34 + 68) = *((_QWORD *)v30 + 2);
        *(_DWORD *)(v34 + 76) = *((_DWORD *)v30 + 6);
      }
      *(_WORD *)(v34 + 80) = 0;
      *(_QWORD *)(v34 + 88) = 0LL;
      v22 = 259;
      if ( KeGetCurrentIrql() )
      {
        NetioInsertWorkQueue(&TcpBindEndpointWorkQueue, v34);
      }
      else
      {
        *(_QWORD *)v34 = 0LL;
        do
        {
          v37 = (__int64)v35;
          v35 = (_QWORD *)*v35;
          v38 = *(_QWORD *)(v37 + 8);
          *(_QWORD *)&v51 = v38;
          KeWaitForSingleObject((PVOID)(v38 + 240), Executive, 0, 0, 0LL);
          v39 = (ADDRESS_FAMILY *)(v37 + 52);
          if ( *(_WORD *)(v37 + 52) == 23
            && !*(_WORD *)(v37 + 60)
            && !*(_WORD *)(v37 + 62)
            && !*(_WORD *)(v37 + 64)
            && !*(_WORD *)(v37 + 66)
            && !*(_WORD *)(v37 + 68)
            && *(_WORD *)(v37 + 70) == 0xFFFF )
          {
            v47 = *(_WORD *)(v37 + 54);
            *(_DWORD *)(v37 + 56) = *(_DWORD *)(v37 + 72);
            *v39 = 2;
            *(_WORD *)(v37 + 54) = v47;
            *(_QWORD *)(v37 + 60) = 0LL;
            *(_BYTE *)(v37 + 81) = 1;
          }
          v50 = *(_QWORD *)(v38 + 72);
          v40 = AleInspectBindRequest(
                  v50,
                  (unsigned int)TcpBindEndpointRequestInspectComplete,
                  v37,
                  (int)v37 + 52,
                  v37 + 88,
                  v37 + 80);
          if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1 )
          {
            v52 = 0LL;
            v53 = 0LL;
            if ( (byte_1C020AC9B & 0x10) != 0 )
            {
              v53 = 0LL;
              v52 = v38;
              McTemplateK0ppqqq(
                (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
                (unsigned int)&INET_INSPECT,
                (unsigned int)&v52,
                v38,
                v50,
                20,
                v40 >= 0,
                v40);
            }
          }
          if ( v40 < 0 )
          {
            v48 = KfRaiseIrql(2u);
            LOBYTE(v49) = SOCKADDR_SIZE(*v39);
            TcpRecentFailureTrace(v49, v37 + 52, 0LL, 0LL, *(_QWORD *)(v51 + 32), v40, 0, 2);
            KeLowerIrql(v48);
          }
          if ( v40 != 259 )
            TcpBindEndpointRequestInspectComplete(
              v37,
              v40,
              *(_BYTE *)(v37 + 80),
              (const SOCKADDR_IN6 *)(v37 + 52),
              *(_QWORD *)(v37 + 88));
        }
        while ( v35 );
      }
    }
    else
    {
      return (unsigned int)-1073741801;
    }
  }
  return (unsigned int)v22;
}
