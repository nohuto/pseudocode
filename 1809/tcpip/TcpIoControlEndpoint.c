/*
 * XREFs of TcpIoControlEndpoint @ 0x1C004CC34
 * Callers:
 *     TcpTlEndpointIoControlEndpointCalloutRoutine @ 0x1C004C3F0 (TcpTlEndpointIoControlEndpointCalloutRoutine.c)
 * Callees:
 *     TcpBindEndpointRequestInspectComplete @ 0x1C0048FC0 (TcpBindEndpointRequestInspectComplete.c)
 *     AleInspectBindRequest @ 0x1C004DED0 (AleInspectBindRequest.c)
 *     IN6ADDR_SETV4MAPPED @ 0x1C00C1B50 (IN6ADDR_SETV4MAPPED.c)
 *     __security_check_cookie @ 0x1C00E2880 (__security_check_cookie.c)
 *     memset @ 0x1C00E5B80 (memset.c)
 *     McTemplateK0ppqqq @ 0x1C0131280 (McTemplateK0ppqqq.c)
 *     TcpQuerySecurityEndpoint @ 0x1C0145014 (TcpQuerySecurityEndpoint.c)
 *     TcpSetSecurityEndpoint @ 0x1C01451A8 (TcpSetSecurityEndpoint.c)
 */

__int64 __fastcall TcpIoControlEndpoint(PKSPIN_LOCK SpinLock, _QWORD *a2)
{
  int v2; // eax
  KIRQL v5; // al
  int v6; // r9d
  KIRQL v7; // r15
  unsigned __int16 v8; // cx
  UCHAR v9; // dl
  KSPIN_LOCK v10; // rax
  struct $::$38AB66A4EA7C49F20D686D738A108FEA::$013671E5920392F7B68C675C97F9F7D8 v11; // eax
  __m128i *v12; // rdx
  unsigned __int16 v13; // r8
  __int64 v14; // r10
  unsigned __int16 v15; // cx
  UCHAR v16; // cl
  int v17; // ebx
  unsigned __int64 v19; // rdx
  unsigned __int16 v20; // r8
  __int16 *v21; // rax
  __int16 v22; // cx
  unsigned __int64 v23; // rax
  UCHAR v24; // cl
  __int64 v25; // rcx
  __int128 *v26; // rbx
  __int64 v27; // r15
  __int64 v28; // rax
  _QWORD *v29; // rsi
  __int128 v30; // xmm0
  __int64 v31; // rbp
  int v32; // edx
  __int64 v33; // r8
  _WORD *v34; // rcx
  __m128i v35; // xmm0
  char v36; // al
  __m128i *v37; // rdx
  __int16 v38; // r11
  char v39; // al
  int v40; // r14d
  __int64 v41; // rax
  __int64 v42; // r9
  __int64 v43; // r8
  unsigned int SecurityEndpoint; // eax
  __int64 v45; // r9
  __int64 v46; // r8
  __int16 v47; // cx
  __int64 v48; // [rsp+38h] [rbp-80h]
  __int64 v49; // [rsp+40h] [rbp-78h]
  __int64 v50; // [rsp+40h] [rbp-78h]
  int v51; // [rsp+48h] [rbp-70h]
  __m128i v52; // [rsp+50h] [rbp-68h] BYREF
  _QWORD v53[2]; // [rsp+60h] [rbp-58h] BYREF

  v2 = *((_DWORD *)a2 + 6);
  if ( v2 != 8 )
  {
    switch ( v2 )
    {
      case 16:
        v5 = KeAcquireSpinLockRaiseToDpc(SpinLock);
        v6 = *((_DWORD *)SpinLock + 3);
        v7 = v5;
        if ( (v6 & 1) != 0 )
        {
          v8 = *(_WORD *)(SpinLock[3] + 24);
          if ( v8 >= 0x23u )
            v9 = 0;
          else
            v9 = sockaddr_size[v8];
          if ( a2[7] < (unsigned __int64)v9 )
          {
            v17 = -1073741789;
          }
          else
          {
            v10 = SpinLock[11];
            if ( v10 )
            {
              v41 = *(_QWORD *)(v10 + 16);
              v12 = *(__m128i **)v41;
              v11 = *(struct $::$38AB66A4EA7C49F20D686D738A108FEA::$013671E5920392F7B68C675C97F9F7D8 *)(v41 + 8);
            }
            else
            {
              v11 = scopeid_unspecified.0;
              v12 = (__m128i *)&in6addr_any;
              if ( v8 != 23 )
                v12 = (__m128i *)&in4addr_any;
            }
            v13 = *((_WORD *)SpinLock + 53);
            v14 = a2[6];
            if ( v8 == 23 )
            {
              if ( (v6 & 8) != 0 )
              {
                IN6ADDR_SETV4MAPPED(a2[6], v12, *(unsigned int *)&v11, v13);
              }
              else
              {
                *(_WORD *)v14 = 23;
                v34 = (_WORD *)(v14 + 8);
                *(_WORD *)(v14 + 2) = v13;
                *(_DWORD *)(v14 + 4) = 0;
                v35 = *v12;
                *(struct $::$38AB66A4EA7C49F20D686D738A108FEA::$013671E5920392F7B68C675C97F9F7D8 *)(v14 + 24) = v11;
                *(__m128i *)(v14 + 8) = v35;
                v36 = *(_BYTE *)(v14 + 8);
                if ( v36 == -1 )
                {
                  v40 = *(_BYTE *)(v14 + 9) & 0xF;
                }
                else
                {
                  v37 = (__m128i *)(v14 + 8);
                  if ( ((unsigned __int8)v34 & 1) != 0 )
                  {
                    v52 = v35;
                    v37 = &v52;
                    v36 = _mm_cvtsi128_si32(v35);
                  }
                  if ( (v36 != -2 || (v37->m128i_i8[1] & 0xC0) != 0x80)
                    && ((v38 = HIBYTE(v37->m128i_i16[0]), v39 = v38, v37->m128i_i16[0])
                     || (v39 = v38, v37->m128i_i16[1])
                     || v37->m128i_i16[2]
                     || v37->m128i_i16[3]
                     || v37->m128i_i16[4]
                     || v37->m128i_i16[5]
                     || v37->m128i_i16[6]
                     || v37->m128i_i16[7] != 256) )
                  {
                    if ( (unsigned __int8)v37->m128i_i16[0] != 0xFE || (v40 = 5, (v39 & 0xC0) != 0xC0) )
                      v40 = 14;
                  }
                  else
                  {
                    v40 = 2;
                  }
                }
                if ( !*v34
                  && !*(_WORD *)(v14 + 10)
                  && !*(_WORD *)(v14 + 12)
                  && !*(_WORD *)(v14 + 14)
                  && !*(_WORD *)(v14 + 16)
                  && !*(_WORD *)(v14 + 18)
                  && !*(_WORD *)(v14 + 20)
                  && *(_WORD *)(v14 + 22) == 256
                  || v40 == 14 )
                {
                  *(_DWORD *)(v14 + 24) = 0;
                }
                if ( *(_DWORD *)(v14 + 24) >> 28 == v40 )
                  *(_DWORD *)(v14 + 24) &= 0xFFFFFFFu;
              }
            }
            else
            {
              *(_DWORD *)(v14 + 4) = v12->m128i_i32[0];
              *(_WORD *)v14 = 2;
              *(_WORD *)(v14 + 2) = v13;
              *(_QWORD *)(v14 + 8) = 0LL;
            }
            v15 = *(_WORD *)(SpinLock[3] + 24);
            if ( v15 >= 0x23u )
              v16 = 0;
            else
              v16 = sockaddr_size[v15];
            v17 = 0;
            a2[9] = v16;
          }
        }
        else
        {
          v17 = -1073741255;
        }
        KeReleaseSpinLock(SpinLock, v7);
        return (unsigned int)v17;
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
  v19 = a2[5];
  v20 = *(_WORD *)(SpinLock[3] + 24);
  if ( v19 && (v21 = (__int16 *)a2[4]) != 0LL )
  {
    v22 = *v21;
    if ( *v21 != 2 && v22 != 23 )
      return (unsigned int)-1073741305;
    v23 = 28LL;
    if ( v22 != 23 )
      v23 = 16LL;
    if ( v19 < v23 )
      return (unsigned int)-1073741305;
    if ( v20 >= 0x23u )
      v24 = 0;
    else
      v24 = sockaddr_size[v20];
    if ( v19 < v24 )
      return (unsigned int)-1073741306;
    v17 = 0;
  }
  else
  {
    v17 = -1073741306;
  }
  if ( v17 >= 0 )
  {
    v25 = TcpEndpointWorkQueueContextPool;
    v26 = (__int128 *)a2[4];
    v27 = a2[1];
    v49 = *a2;
    a2[9] = 0LL;
    v28 = FsbAllocate(v25);
    v29 = (_QWORD *)v28;
    if ( v28 )
    {
      *(_QWORD *)(v28 + 8) = SpinLock;
      _InterlockedIncrement((volatile signed __int32 *)SpinLock + 2);
      *(_QWORD *)(v28 + 16) = v49;
      *(_QWORD *)(v28 + 24) = v27;
      v30 = *v26;
      if ( *(_WORD *)v26 == 2 )
      {
        *(_OWORD *)(v28 + 52) = v30;
      }
      else
      {
        *(_OWORD *)(v28 + 52) = v30;
        *(_QWORD *)(v28 + 68) = *((_QWORD *)v26 + 2);
        *(_DWORD *)(v28 + 76) = *((_DWORD *)v26 + 6);
      }
      *(_WORD *)(v28 + 80) = 0;
      *(_QWORD *)(v28 + 88) = 0LL;
      v17 = 259;
      if ( KeGetCurrentIrql() )
      {
        NetioInsertWorkQueue(&TcpBindEndpointWorkQueue, v28);
      }
      else
      {
        *(_QWORD *)v28 = 0LL;
        do
        {
          v31 = (__int64)v29;
          v29 = (_QWORD *)*v29;
          v50 = *(_QWORD *)(v31 + 8);
          KeWaitForSingleObject((PVOID)(v50 + 232), Executive, 0, 0, 0LL);
          if ( *(_WORD *)(v31 + 52) == 23
            && !*(_WORD *)(v31 + 60)
            && !*(_WORD *)(v31 + 62)
            && !*(_WORD *)(v31 + 64)
            && !*(_WORD *)(v31 + 66)
            && !*(_WORD *)(v31 + 68)
            && *(_WORD *)(v31 + 70) == 0xFFFF )
          {
            v47 = *(_WORD *)(v31 + 54);
            *(_DWORD *)(v31 + 56) = *(_DWORD *)(v31 + 72);
            *(_WORD *)(v31 + 52) = 2;
            *(_WORD *)(v31 + 54) = v47;
            *(_QWORD *)(v31 + 60) = 0LL;
            *(_BYTE *)(v31 + 81) = 1;
          }
          v52.m128i_i64[0] = *(_QWORD *)(v50 + 72);
          v32 = AleInspectBindRequest(
                  v52.m128i_i32[0],
                  (unsigned int)TcpBindEndpointRequestInspectComplete,
                  v31,
                  (int)v31 + 52,
                  v31 + 88,
                  v31 + 80);
          v51 = v32;
          if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1 && (byte_1C0206F3B & 0x10) != 0 )
          {
            LODWORD(v48) = v32;
            v53[1] = 0LL;
            v53[0] = v50;
            McTemplateK0ppqqq(
              (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
              (unsigned int)&INET_INSPECT,
              (unsigned int)v53,
              v50,
              v52.m128i_i8[0],
              20,
              v32 >= 0,
              v48);
            v32 = v51;
          }
          if ( v32 != 259 )
          {
            LOBYTE(v33) = *(_BYTE *)(v31 + 80);
            TcpBindEndpointRequestInspectComplete(v31, v32, v33, (_BYTE *)(v31 + 52), *(_QWORD *)(v31 + 88));
          }
        }
        while ( v29 );
      }
    }
    else
    {
      return (unsigned int)-1073741801;
    }
  }
  return (unsigned int)v17;
}
