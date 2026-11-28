/*
 * XREFs of UdpReceiveControlMessages @ 0x1C00A14C8
 * Callers:
 *     UdpNlClientReceiveControlMessage @ 0x1C00A1480 (UdpNlClientReceiveControlMessage.c)
 * Callees:
 *     INETADDR_SETSOCKADDR @ 0x1C0002314 (INETADDR_SETSOCKADDR.c)
 *     UdpCreateMessageIndication @ 0x1C00142F0 (UdpCreateMessageIndication.c)
 *     IN6_IS_ADDR_LOOPBACK @ 0x1C00164C8 (IN6_IS_ADDR_LOOPBACK.c)
 *     NetioRetreatNetBuffer @ 0x1C0060BE4 (NetioRetreatNetBuffer.c)
 *     NetioAdvanceNetBuffer @ 0x1C006BD60 (NetioAdvanceNetBuffer.c)
 *     ReferenceEndpointInAssignmentIfMatched @ 0x1C008500C (ReferenceEndpointInAssignmentIfMatched.c)
 *     RtlReleaseScalableReadLock @ 0x1C0094BDC (RtlReleaseScalableReadLock.c)
 *     RtlAcquireScalableReadLock @ 0x1C0094D44 (RtlAcquireScalableReadLock.c)
 *     InetInspectReceiveControlMessage @ 0x1C0097E28 (InetInspectReceiveControlMessage.c)
 *     InetMapIcmpTypeCodeToStatusAf @ 0x1C00A1AE4 (InetMapIcmpTypeCodeToStatusAf.c)
 *     Ipv6UnicastAddressScope @ 0x1C00A1B44 (Ipv6UnicastAddressScope.c)
 *     IN6ADDR_SETV4MAPPED @ 0x1C00A27EC (IN6ADDR_SETV4MAPPED.c)
 *     UdpCleanupEndpointWorkQueueRoutine @ 0x1C00C8770 (UdpCleanupEndpointWorkQueueRoutine.c)
 *     InetGetCompartmentUnderLock @ 0x1C00D0840 (InetGetCompartmentUnderLock.c)
 *     __security_check_cookie @ 0x1C00D6130 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C00D7140 (_guard_dispatch_icall_nop.c)
 *     UdpDeleteMessageIndication @ 0x1C01508C8 (UdpDeleteMessageIndication.c)
 *     LookupEndpointFromPerProcEndpointTable @ 0x1C01BFF20 (LookupEndpointFromPerProcEndpointTable.c)
 */

void __fastcall UdpReceiveControlMessages(__int64 a1, __int64 a2)
{
  __int64 v2; // rsi
  __int64 v3; // r12
  __int64 v4; // rax
  struct _NET_BUFFER *v5; // rbx
  _WORD *DataBuffer; // rax
  PMDL CurrentMdl; // rcx
  _WORD *v8; // r15
  __int64 v9; // r13
  PKSPIN_LOCK v10; // rbx
  unsigned int v11; // edi
  __int64 CompartmentUnderLock; // rdi
  __int64 v13; // r14
  unsigned __int64 v14; // rbx
  __int64 v15; // r15
  __int64 v16; // rdx
  __int64 v17; // rdi
  __int64 v18; // rbx
  __int64 v19; // rax
  __int64 v20; // r15
  __int64 v21; // rsi
  __int64 *v22; // r14
  __int64 v23; // rax
  unsigned __int64 v24; // rdi
  __int16 *v25; // r15
  __int64 v26; // rdi
  __int64 v27; // r8
  __int64 v28; // rdx
  int v29; // eax
  __int64 v30; // rdx
  unsigned int v31; // r10d
  __int128 *v32; // rcx
  __int16 v33; // r11
  IN6_ADDR v34; // xmm0
  int v35; // r8d
  unsigned int v36; // r10d
  unsigned int v37; // eax
  __int64 v38; // rcx
  struct _NET_BUFFER *v39; // r14
  __int64 v40; // r8
  int v41; // eax
  __int16 v42; // bx
  int v43; // r9d
  __int64 MessageIndication; // rax
  __int64 v45; // rax
  _QWORD *v46; // rdx
  __int64 v47; // rax
  __int64 v48; // rcx
  KIRQL v49[4]; // [rsp+40h] [rbp-99h] BYREF
  __int16 v50; // [rsp+44h] [rbp-95h] BYREF
  unsigned int v51; // [rsp+48h] [rbp-91h] BYREF
  int v52; // [rsp+4Ch] [rbp-8Dh]
  __int64 v53; // [rsp+50h] [rbp-89h]
  __int64 v54; // [rsp+58h] [rbp-81h]
  __int64 v55; // [rsp+60h] [rbp-79h] BYREF
  __int64 v56; // [rsp+68h] [rbp-71h]
  __int64 v57; // [rsp+70h] [rbp-69h] BYREF
  __int64 *v58; // [rsp+78h] [rbp-61h]
  __int64 v59; // [rsp+80h] [rbp-59h]
  __int64 v60; // [rsp+88h] [rbp-51h]
  unsigned __int16 *v61; // [rsp+90h] [rbp-49h]
  struct _NET_BUFFER *v62; // [rsp+98h] [rbp-41h]
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+A0h] [rbp-39h] BYREF
  struct _KLOCK_QUEUE_HANDLE v64; // [rsp+B8h] [rbp-21h] BYREF
  __int64 v65; // [rsp+D0h] [rbp-9h] BYREF
  IN6_ADDR a; // [rsp+D8h] [rbp-1h] BYREF
  int v67; // [rsp+E8h] [rbp+Fh]

  if ( a2 )
  {
    v2 = a2;
    v54 = a2;
    v3 = a1;
    v53 = a1;
    do
    {
      v4 = *(_QWORD *)(v2 + 8);
      v5 = *(struct _NET_BUFFER **)(v4 + 8);
      v62 = v5;
      if ( v5->DataLength >= 8 )
      {
        DataBuffer = NdisGetDataBuffer(v5, 8u, 0LL, 1u, 0);
        CurrentMdl = v5->CurrentMdl;
        v8 = DataBuffer;
        v61 = DataBuffer;
        if ( CurrentMdl->ByteCount - v5->CurrentMdlOffset >= 8 )
        {
          v9 = *(_QWORD *)(v2 + 32);
          v10 = UdpCompartmentSet;
          v11 = ***(_DWORD ***)(v9 + 8);
          if ( v11 == 1 )
          {
            CompartmentUnderLock = UdpCompartmentSet[41];
          }
          else
          {
            RtlAcquireScalableReadLock(UdpCompartmentSet, (int *)&v51, v49);
            CompartmentUnderLock = InetGetCompartmentUnderLock(v10, v11, 0LL);
            RtlReleaseScalableReadLock((__int64)v10, v51, v49[0]);
            v9 = *(_QWORD *)(v2 + 32);
          }
          v13 = **(_QWORD **)(CompartmentUnderLock + 32);
          v14 = (unsigned __int16)__ROR2__(*v8, 8);
          v59 = v13;
          v15 = *(_QWORD *)(v13 + 8 * (v14 >> 8) + 224);
          memset(&LockHandle, 0, sizeof(LockHandle));
          v60 = v15;
          _InterlockedIncrement((volatile signed __int32 *)(v15 + 8));
          v17 = 0LL;
          if ( !KeTestSpinLock((PKSPIN_LOCK)v15) )
          {
            _InterlockedDecrement((volatile signed __int32 *)(v15 + 8));
            KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)v15, &LockHandle);
            _InterlockedIncrement((volatile signed __int32 *)(v15 + 8));
            KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
          }
          if ( *(_WORD *)(v15 + 16) )
          {
            v18 = *(_QWORD *)(v15 + 24) + 24LL * (unsigned __int8)v14;
            if ( !*(_QWORD *)(v18 + 8)
              || (*(_DWORD *)v18 & 2) == 0
              || !*(_QWORD *)(v18 + 16)
              || (v19 = LookupEndpointFromPerProcEndpointTable(v18, v3, v9), (v17 = v19) == 0)
              || !ReferenceEndpointInAssignmentIfMatched(v13, v19, v3, v9, 1) )
            {
              v17 = *(_QWORD *)(v18 + 8);
              if ( v17 )
              {
                v20 = v59;
                v21 = v53;
                while ( 1 )
                {
                  if ( (v17 & 3) != 0 )
                  {
                    LOBYTE(v16) = v17 & 3;
                    v23 = (*(__int64 (__fastcall **)(unsigned __int64, __int64, __int16 *))(v20 + 112))(
                            v17 & 0xFFFFFFFFFFFFFFFCuLL,
                            v16,
                            &v50);
                    v22 = (__int64 *)(v17 & 0xFFFFFFFFFFFFFFFCuLL);
                    if ( v23 != -1 && (!v50 || v50 == *(_WORD *)(v21 + 24)) )
                    {
                      v22 = (__int64 *)(v17 & 0xFFFFFFFFFFFFFFFCuLL);
                      if ( (!v23 || v23 == *(_QWORD *)(v9 + 16))
                        && (v17 & 3) == 1
                        && (*(_DWORD *)((v17 & 0xFFFFFFFFFFFFFFFCuLL) + 8) & 2) == 0 )
                      {
                        LOBYTE(v16) = v17 & 3;
                        if ( (*(unsigned __int8 (__fastcall **)(unsigned __int64, __int64, __int64, __int64, _QWORD))(v20 + 128))(
                               v17 & 0xFFFFFFFFFFFFFFFCuLL,
                               v16,
                               v21,
                               v9,
                               0LL) )
                        {
LABEL_31:
                          v2 = v54;
                          v15 = v60;
                          v3 = v53;
                          break;
                        }
                      }
                    }
                  }
                  else
                  {
                    v22 = (__int64 *)(v17 & 0xFFFFFFFFFFFFFFFCuLL);
                  }
                  v17 = *v22;
                  if ( !*v22 )
                    goto LABEL_31;
                }
              }
            }
          }
          _InterlockedDecrement((volatile signed __int32 *)(v15 + 8));
          v24 = v17 & 0xFFFFFFFFFFFFFFFCuLL;
          if ( v24 )
          {
            v25 = (__int16 *)v61;
            v26 = v24 - 112;
            if ( (unsigned int)InetInspectReceiveControlMessage(
                                 v26,
                                 *(_QWORD *)(v26 + 64),
                                 *(_WORD *)(v3 + 24),
                                 17,
                                 *v61,
                                 v61[1],
                                 v2) )
            {
              v27 = *(unsigned __int8 *)(v2 + 153);
              v28 = *(unsigned __int8 *)(v2 + 152);
              v57 = 0LL;
              v58 = 0LL;
              v65 = 0LL;
              a = (IN6_ADDR)0LL;
              v67 = 0;
              v29 = InetMapIcmpTypeCodeToStatusAf(v3, v28, v27);
              v30 = *(_QWORD *)(v26 + 32);
              v31 = *(_DWORD *)(v2 + 168);
              v32 = *(__int128 **)(v2 + 160);
              LODWORD(v57) = v29;
              v33 = *(_WORD *)(v30 + 24);
              if ( v33 == 23 )
              {
                if ( v30 == v3 )
                {
                  WORD1(v65) = v25[1];
                  LOWORD(v65) = 23;
                  HIDWORD(v65) = 0;
                  v34 = (IN6_ADDR)*v32;
                  v67 = v31;
                  a = v34;
                  if ( (unsigned __int8)_mm_cvtsi128_si32((__m128i)v34) != 0xFF )
                    Ipv6UnicastAddressScope(&a);
                  if ( IN6_IS_ADDR_LOOPBACK(&a) || (v37 = v36, v35 == 14) )
                  {
                    v36 = 0;
                    v67 = 0;
                    v37 = 0;
                  }
                  if ( v37 >> 28 == v35 )
                    v67 = v36 & 0xFFFFFFF;
                }
                else
                {
                  IN6ADDR_SETV4MAPPED(&v65, v32, v31, (unsigned __int16)v25[1]);
                }
              }
              else
              {
                INETADDR_SETSOCKADDR(v33, (__int64)&v65, v32, v31, v25[1]);
              }
              v38 = *(_QWORD *)(v26 + 160);
              v58 = &v65;
              (**(void (__fastcall ***)(__int64, __int64 *))(v26 + 152))(v38, &v57);
              memset(&v64, 0, sizeof(v64));
              _InterlockedIncrement((volatile signed __int32 *)(v26 + 8));
              if ( !KeTestSpinLock((PKSPIN_LOCK)v26) )
              {
                _InterlockedDecrement((volatile signed __int32 *)(v26 + 8));
                KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)v26, &v64);
                _InterlockedIncrement((volatile signed __int32 *)(v26 + 8));
                KeReleaseInStackQueuedSpinLockFromDpcLevel(&v64);
              }
              if ( (*(_DWORD *)(v26 + 20) & 0x40000) != 0 )
              {
                v39 = v62;
                v55 = 0LL;
                v56 = 0LL;
                NetioAdvanceNetBuffer(v62, 8u);
                *(_DWORD *)(v2 + 48) += 8;
                if ( *(_QWORD *)(v26 + 32) == v3 )
                {
                  v40 = *(_QWORD *)(v26 + 192);
                  v41 = *(_DWORD *)(v26 + 200);
                }
                else if ( v3 == *(_QWORD *)(v26 + 216) )
                {
                  v40 = *(_QWORD *)(v26 + 208);
                  v41 = *(_DWORD *)(v26 + 224);
                }
                else
                {
                  v40 = 0LL;
                  v41 = 0;
                }
                v52 = v41;
                _InterlockedDecrement((volatile signed __int32 *)(v26 + 8));
                v42 = *v25;
                v43 = v52;
                *v25 = v25[1];
                v25[1] = v42;
                MessageIndication = UdpCreateMessageIndication(v3, v26, v40, v43, 0, v2, v25, v39->DataLength);
                v25[1] = *v25;
                v56 = MessageIndication;
                *v25 = v42;
                if ( MessageIndication )
                {
                  v47 = *(_QWORD *)(v26 + 152);
                  v48 = *(_QWORD *)(v26 + 160);
                  LODWORD(v55) = 8;
                  (*(void (__fastcall **)(__int64, __int64 *))(v47 + 8))(v48, &v55);
                  if ( v56 )
                    UdpDeleteMessageIndication();
                  NetioRetreatNetBuffer(*(struct _NET_BUFFER **)(*(_QWORD *)(v2 + 8) + 8LL), 8u, 0);
                  *(_DWORD *)(v2 + 48) -= 8;
                }
                else
                {
                  NetioRetreatNetBuffer(*(struct _NET_BUFFER **)(*(_QWORD *)(v2 + 8) + 8LL), 8u, 0);
                  v45 = *(_QWORD *)(v2 + 8);
                  *(_DWORD *)(v2 + 48) -= 8;
                  *(_DWORD *)(v45 + 140) = -1073741801;
                }
              }
              else
              {
                _InterlockedDecrement((volatile signed __int32 *)(v26 + 8));
              }
            }
            if ( _InterlockedExchangeAdd((volatile signed __int32 *)(v26 + 16), 0xFFFFFFFF) == 1 )
            {
              v46 = (_QWORD *)(v26 + 168);
              if ( KeGetCurrentIrql() )
              {
                NetioInsertWorkQueue(&UdpCleanupEndpointWorkQueue, v46);
              }
              else
              {
                *v46 = 0LL;
                UdpCleanupEndpointWorkQueueRoutine(v26 + 168);
              }
            }
          }
          else
          {
            *(_DWORD *)(*(_QWORD *)(v2 + 8) + 140LL) = -1073741249;
          }
          goto LABEL_64;
        }
        v4 = *(_QWORD *)(v2 + 8);
      }
      *(_DWORD *)(v4 + 140) = -1073741250;
LABEL_64:
      v2 = *(_QWORD *)v2;
      v54 = v2;
    }
    while ( v2 );
  }
}
