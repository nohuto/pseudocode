/*
 * XREFs of TcpIoControlEndpoint @ 0x1C0046408
 * Callers:
 *     TcpTlEndpointIoControlEndpointCalloutRoutine @ 0x1C0045CE0 (TcpTlEndpointIoControlEndpointCalloutRoutine.c)
 * Callees:
 *     IN6ADDR_SETV4MAPPED @ 0x1C002E250 (IN6ADDR_SETV4MAPPED.c)
 *     AleInspectBindRequest @ 0x1C0046850 (AleInspectBindRequest.c)
 *     TcpBindEndpointRequestInspectComplete @ 0x1C0047CE0 (TcpBindEndpointRequestInspectComplete.c)
 *     __security_check_cookie @ 0x1C0094880 (__security_check_cookie.c)
 *     memset @ 0x1C0095440 (memset.c)
 *     McTemplateK0ppqqq @ 0x1C00EA5A8 (McTemplateK0ppqqq.c)
 *     TcpQuerySecurityEndpoint @ 0x1C0107C68 (TcpQuerySecurityEndpoint.c)
 *     TcpSetSecurityEndpoint @ 0x1C0107DD0 (TcpSetSecurityEndpoint.c)
 */

__int64 __fastcall TcpIoControlEndpoint(PKSPIN_LOCK SpinLock, _QWORD *a2)
{
  int v2; // eax
  KIRQL v5; // r15
  unsigned __int16 v6; // r8
  UCHAR v7; // dl
  KSPIN_LOCK v8; // rax
  int Value; // eax
  const IN_ADDR *v10; // rdx
  __int16 v11; // r9
  __int64 v12; // r10
  unsigned __int16 v13; // cx
  UCHAR v14; // cl
  int v15; // edi
  unsigned __int64 v17; // r8
  unsigned __int16 v18; // r9
  __int16 *v19; // rax
  __int16 v20; // dx
  unsigned __int64 v21; // rax
  UCHAR v22; // cl
  __int64 v23; // rcx
  __int128 *v24; // rdi
  __int64 v25; // r15
  __int64 v26; // r13
  __int64 v27; // rax
  _QWORD *v28; // rsi
  __int128 v29; // xmm0
  _QWORD *v30; // rbp
  __int64 v31; // r13
  int v32; // eax
  int v33; // r8d
  int v34; // r13d
  _WORD *v35; // rcx
  __m128i v36; // xmm0
  char v37; // al
  __m128i *v38; // rdx
  __int16 v39; // r11
  char v40; // al
  int v41; // r14d
  __int64 v42; // r9
  __int64 v43; // r8
  unsigned int SecurityEndpoint; // eax
  __int64 v45; // r9
  __int64 v46; // r8
  __int64 v47; // rax
  __int16 v48; // cx
  __int64 v49; // [rsp+38h] [rbp-70h]
  __int64 v50; // [rsp+40h] [rbp-68h]
  __m128i v51; // [rsp+48h] [rbp-60h] BYREF
  _QWORD v52[2]; // [rsp+58h] [rbp-50h] BYREF

  v2 = *((_DWORD *)a2 + 6);
  if ( v2 != 8 )
  {
    switch ( v2 )
    {
      case 16:
        v5 = KeAcquireSpinLockRaiseToDpc(SpinLock);
        if ( (*((_DWORD *)SpinLock + 3) & 1) != 0 )
        {
          v6 = *(_WORD *)(SpinLock[3] + 24);
          if ( v6 >= 0x23u )
            v7 = 0;
          else
            v7 = sockaddr_size[v6];
          if ( a2[7] < (unsigned __int64)v7 )
          {
            v15 = -1073741789;
          }
          else
          {
            v8 = SpinLock[11];
            if ( v8 )
            {
              v47 = *(_QWORD *)(v8 + 16);
              v10 = *(const IN_ADDR **)v47;
              Value = *(_DWORD *)(v47 + 8);
            }
            else
            {
              Value = scopeid_unspecified.Value;
              v10 = (const IN_ADDR *)&in6addr_any;
              if ( v6 != 23 )
                v10 = &in4addr_any;
            }
            v11 = *((_WORD *)SpinLock + 53);
            v12 = a2[6];
            if ( v6 == 23 )
            {
              if ( (*((_DWORD *)SpinLock + 3) & 8) != 0 )
              {
                IN6ADDR_SETV4MAPPED(a2[6], v10, Value, v11);
              }
              else
              {
                *(_WORD *)v12 = 23;
                v35 = (_WORD *)(v12 + 8);
                *(_WORD *)(v12 + 2) = v11;
                *(_DWORD *)(v12 + 4) = 0;
                v36 = *(__m128i *)&v10->S_un.S_un_b.s_b1;
                *(_DWORD *)(v12 + 24) = Value;
                *(__m128i *)(v12 + 8) = v36;
                v37 = *(_BYTE *)(v12 + 8);
                if ( v37 == -1 )
                {
                  v41 = *(_BYTE *)(v12 + 9) & 0xF;
                }
                else
                {
                  v38 = (__m128i *)(v12 + 8);
                  if ( ((unsigned __int8)v35 & 1) != 0 )
                  {
                    v51 = v36;
                    v38 = &v51;
                    v37 = _mm_cvtsi128_si32(v36);
                  }
                  if ( (v37 != -2 || (v38->m128i_i8[1] & 0xC0) != 0x80)
                    && ((v39 = HIBYTE(v38->m128i_i16[0]), v40 = v39, v38->m128i_i16[0])
                     || (v40 = v39, v38->m128i_i16[1])
                     || v38->m128i_i16[2]
                     || v38->m128i_i16[3]
                     || v38->m128i_i16[4]
                     || v38->m128i_i16[5]
                     || v38->m128i_i16[6]
                     || v38->m128i_i16[7] != 256) )
                  {
                    if ( (unsigned __int8)v38->m128i_i16[0] != 0xFE || (v41 = 5, (v40 & 0xC0) != 0xC0) )
                      v41 = 14;
                  }
                  else
                  {
                    v41 = 2;
                  }
                }
                if ( !*v35
                  && !*(_WORD *)(v12 + 10)
                  && !*(_WORD *)(v12 + 12)
                  && !*(_WORD *)(v12 + 14)
                  && !*(_WORD *)(v12 + 16)
                  && !*(_WORD *)(v12 + 18)
                  && !*(_WORD *)(v12 + 20)
                  && *(_WORD *)(v12 + 22) == 256
                  || v41 == 14 )
                {
                  *(_DWORD *)(v12 + 24) = 0;
                }
                if ( *(_DWORD *)(v12 + 24) >> 28 == v41 )
                  *(_DWORD *)(v12 + 24) &= 0xFFFFFFFu;
              }
            }
            else
            {
              *(IN_ADDR *)(v12 + 4) = *v10;
              *(_WORD *)v12 = 2;
              *(_WORD *)(v12 + 2) = v11;
              *(_QWORD *)(v12 + 8) = 0LL;
            }
            v13 = *(_WORD *)(SpinLock[3] + 24);
            if ( v13 >= 0x23u )
              v14 = 0;
            else
              v14 = sockaddr_size[v13];
            v15 = 0;
            a2[9] = v14;
          }
        }
        else
        {
          v15 = -1073741255;
        }
        KeReleaseSpinLock(SpinLock, v5);
        return (unsigned int)v15;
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
  v17 = a2[5];
  v18 = *(_WORD *)(SpinLock[3] + 24);
  if ( v17 && (v19 = (__int16 *)a2[4]) != 0LL )
  {
    v20 = *v19;
    if ( *v19 != 2 && v20 != 23 )
      return (unsigned int)-1073741305;
    v21 = 28LL;
    if ( v20 != 23 )
      v21 = 16LL;
    if ( v17 < v21 )
      return (unsigned int)-1073741305;
    if ( v18 >= 0x23u )
      v22 = 0;
    else
      v22 = sockaddr_size[v18];
    if ( v17 < v22 )
      return (unsigned int)-1073741306;
    v15 = 0;
  }
  else
  {
    v15 = -1073741306;
  }
  if ( v15 >= 0 )
  {
    v23 = TcpEndpointWorkQueueContextPool;
    v24 = (__int128 *)a2[4];
    v25 = a2[1];
    v26 = *a2;
    a2[9] = 0LL;
    v27 = FsbAllocate(v23);
    v28 = (_QWORD *)v27;
    if ( v27 )
    {
      *(_QWORD *)(v27 + 8) = SpinLock;
      _InterlockedIncrement((volatile signed __int32 *)SpinLock + 2);
      *(_QWORD *)(v27 + 16) = v26;
      *(_QWORD *)(v27 + 24) = v25;
      v29 = *v24;
      if ( *(_WORD *)v24 == 2 )
      {
        *(_OWORD *)(v27 + 52) = v29;
      }
      else
      {
        *(_OWORD *)(v27 + 52) = v29;
        *(_QWORD *)(v27 + 68) = *((_QWORD *)v24 + 2);
        *(_DWORD *)(v27 + 76) = *((_DWORD *)v24 + 6);
      }
      *(_WORD *)(v27 + 80) = 0;
      *(_QWORD *)(v27 + 88) = 0LL;
      v15 = 259;
      if ( KeGetCurrentIrql() )
      {
        NetioInsertWorkQueue(&TcpBindEndpointWorkQueue, v27);
      }
      else
      {
        *(_QWORD *)v27 = 0LL;
        do
        {
          v30 = v28;
          v28 = (_QWORD *)*v28;
          v31 = v30[1];
          v51.m128i_i64[0] = v31;
          KeWaitForSingleObject((PVOID)(v31 + 232), Executive, 0, 0, 0LL);
          if ( *((_WORD *)v30 + 26) == 23
            && !*((_WORD *)v30 + 30)
            && !*((_WORD *)v30 + 31)
            && !*((_WORD *)v30 + 32)
            && !*((_WORD *)v30 + 33)
            && !*((_WORD *)v30 + 34)
            && *((_WORD *)v30 + 35) == 0xFFFF )
          {
            v48 = *((_WORD *)v30 + 27);
            *((_DWORD *)v30 + 14) = *((_DWORD *)v30 + 18);
            *((_WORD *)v30 + 26) = 2;
            *((_WORD *)v30 + 27) = v48;
            *(_QWORD *)((char *)v30 + 60) = 0LL;
            *((_BYTE *)v30 + 81) = 1;
          }
          v50 = *(_QWORD *)(v31 + 72);
          v32 = AleInspectBindRequest(
                  v50,
                  (unsigned int)TcpBindEndpointRequestInspectComplete,
                  (_DWORD)v30,
                  (int)v30 + 52,
                  (__int64)(v30 + 11),
                  (__int64)(v30 + 10));
          v34 = v32;
          if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1 && (dword_1C01E9F18 & 0x20000000) != 0 )
          {
            LODWORD(v49) = v32;
            v52[0] = v51.m128i_i64[0];
            v52[1] = 0LL;
            McTemplateK0ppqqq(
              (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
              (unsigned int)&INET_INSPECT,
              (unsigned int)v52,
              v51.m128i_i32[0],
              v50,
              20,
              v32 >= 0,
              v49);
          }
          if ( v34 != 259 )
          {
            LOBYTE(v33) = *((_BYTE *)v30 + 80);
            TcpBindEndpointRequestInspectComplete((_DWORD)v30, v34, v33, (_DWORD)v30 + 52, v30[11]);
          }
        }
        while ( v28 );
      }
    }
    else
    {
      return (unsigned int)-1073741801;
    }
  }
  return (unsigned int)v15;
}
