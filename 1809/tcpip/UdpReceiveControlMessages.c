/*
 * XREFs of UdpReceiveControlMessages @ 0x1C00C0A98
 * Callers:
 *     UdpNlClientReceiveControlMessage @ 0x1C00C0A50 (UdpNlClientReceiveControlMessage.c)
 * Callees:
 *     NetioRetreatNetBuffer @ 0x1C000257C (NetioRetreatNetBuffer.c)
 *     NetioAdvanceNetBuffer @ 0x1C00025B4 (NetioAdvanceNetBuffer.c)
 *     ReferenceEndpointInAssignmentIfMatched @ 0x1C00047E0 (ReferenceEndpointInAssignmentIfMatched.c)
 *     UdpCreateMessageIndication @ 0x1C0005670 (UdpCreateMessageIndication.c)
 *     IN6_UNCANONICALIZE_SCOPE_ID @ 0x1C0068D08 (IN6_UNCANONICALIZE_SCOPE_ID.c)
 *     RtlReleaseScalableReadLock @ 0x1C009F9E4 (RtlReleaseScalableReadLock.c)
 *     RtlAcquireScalableReadLock @ 0x1C009FA18 (RtlAcquireScalableReadLock.c)
 *     UdpCleanupEndpointWorkQueueRoutine @ 0x1C00A9B00 (UdpCleanupEndpointWorkQueueRoutine.c)
 *     InetMapIcmpTypeCodeToStatusAf @ 0x1C00C1010 (InetMapIcmpTypeCodeToStatusAf.c)
 *     InetInspectReceiveControlMessage @ 0x1C00C1070 (InetInspectReceiveControlMessage.c)
 *     IN6ADDR_SETV4MAPPED @ 0x1C00C1B50 (IN6ADDR_SETV4MAPPED.c)
 *     InetGetCompartmentUnderLock @ 0x1C00DC0A8 (InetGetCompartmentUnderLock.c)
 *     __security_check_cookie @ 0x1C00E2880 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C00E5800 (_guard_dispatch_icall_nop.c)
 *     UdpDeleteMessageIndication @ 0x1C014F300 (UdpDeleteMessageIndication.c)
 *     LookupEndpointFromPerProcEndpointTable @ 0x1C01BC6D0 (LookupEndpointFromPerProcEndpointTable.c)
 */

void __fastcall UdpReceiveControlMessages(__int64 a1, __int64 a2)
{
  __int64 v2; // rsi
  __int64 v4; // rax
  struct _NET_BUFFER *v5; // r14
  __int16 *DataBuffer; // rax
  PMDL CurrentMdl; // rcx
  __int64 v8; // r15
  PKSPIN_LOCK v9; // rbx
  unsigned int v10; // edi
  __int64 CompartmentUnderLock; // rdi
  __int64 v12; // r12
  unsigned __int64 v13; // rdi
  __int64 v14; // rbx
  __int64 i; // rdi
  __int64 v16; // r14
  unsigned int LockArray_high; // r12d
  __int64 v18; // rax
  __int64 v19; // rax
  __int64 v20; // rax
  unsigned __int64 v21; // rdi
  __int16 *v22; // r15
  __int64 v23; // rdi
  __int64 v24; // r8
  __int64 v25; // rdx
  int v26; // eax
  __int64 v27; // r9
  unsigned __int16 v28; // r8
  IN6_ADDR *v29; // rdx
  unsigned int v30; // eax
  IN6_ADDR v31; // xmm0
  __int64 v32; // rcx
  __int64 v33; // r8
  unsigned int v34; // eax
  __int16 v35; // bx
  unsigned int v36; // r9d
  __int64 MessageIndication; // rax
  __int64 v38; // rax
  _QWORD *v39; // rdx
  __int64 v40; // rax
  __int64 v41; // rcx
  KIRQL v42[8]; // [rsp+40h] [rbp-79h] BYREF
  __int64 v43; // [rsp+48h] [rbp-71h]
  unsigned int v44; // [rsp+50h] [rbp-69h] BYREF
  unsigned int v45; // [rsp+54h] [rbp-65h]
  __int16 *v46; // [rsp+58h] [rbp-61h]
  __int64 v47; // [rsp+60h] [rbp-59h] BYREF
  __int16 *v48; // [rsp+68h] [rbp-51h]
  struct _NET_BUFFER *v49; // [rsp+70h] [rbp-49h]
  int v50; // [rsp+78h] [rbp-41h] BYREF
  __int64 v51; // [rsp+80h] [rbp-39h]
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+88h] [rbp-31h] BYREF
  struct _KLOCK_QUEUE_HANDLE v53; // [rsp+A0h] [rbp-19h] BYREF
  __int16 v54; // [rsp+B8h] [rbp-1h] BYREF
  unsigned __int16 v55; // [rsp+BAh] [rbp+1h]
  int v56; // [rsp+BCh] [rbp+3h]
  IN6_ADDR a; // [rsp+C0h] [rbp+7h] BYREF
  unsigned int v58; // [rsp+D0h] [rbp+17h] BYREF

  if ( a2 )
  {
    v2 = a2;
    do
    {
      v4 = *(_QWORD *)(v2 + 8);
      v5 = *(struct _NET_BUFFER **)(v4 + 8);
      v49 = v5;
      if ( v5->DataLength >= 8 )
      {
        DataBuffer = (__int16 *)NdisGetDataBuffer(v5, 8u, 0LL, 1u, 0);
        CurrentMdl = v5->CurrentMdl;
        v46 = DataBuffer;
        if ( CurrentMdl->ByteCount - v5->CurrentMdlOffset >= 8 )
        {
          v8 = *(_QWORD *)(v2 + 32);
          v9 = UdpCompartmentSet;
          v10 = ***(_DWORD ***)(v8 + 8);
          if ( v10 == 1 )
          {
            CompartmentUnderLock = UdpCompartmentSet[41];
          }
          else
          {
            RtlAcquireScalableReadLock(UdpCompartmentSet, &v44, v42);
            CompartmentUnderLock = InetGetCompartmentUnderLock(v9, v10, 0LL);
            RtlReleaseScalableReadLock((__int64)v9, v44, v42[0]);
            v8 = *(_QWORD *)(v2 + 32);
          }
          v12 = **(_QWORD **)(CompartmentUnderLock + 32);
          v43 = v12;
          v13 = (unsigned __int16)__ROR2__(*v46, 8);
          v14 = *(_QWORD *)(v12 + 8 * (v13 >> 8) + 224);
          _InterlockedIncrement((volatile signed __int32 *)(v14 + 8));
          if ( !KeTestSpinLock((PKSPIN_LOCK)v14) )
          {
            _InterlockedDecrement((volatile signed __int32 *)(v14 + 8));
            KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)v14, &LockHandle);
            _InterlockedIncrement((volatile signed __int32 *)(v14 + 8));
            KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
          }
          if ( *(_WORD *)(v14 + 16) )
          {
            v16 = *(_QWORD *)(v14 + 24) + 24LL * (unsigned __int8)v13;
            if ( !*(_QWORD *)(v16 + 8) || (*(_DWORD *)v16 & 8) == 0 || !*(_QWORD *)(v16 + 16) )
              goto LABEL_23;
            LockArray_high = HIDWORD(KeGetPcr()[1].LockArray);
            v18 = LookupEndpointFromPerProcEndpointTable(
                    v16,
                    *(unsigned __int16 *)(a1 + 24),
                    *(_QWORD *)(v8 + 16),
                    LockArray_high);
            i = v18;
            if ( !v18 || !ReferenceEndpointInAssignmentIfMatched(v43, v18, a1, v8, 1) )
            {
              v19 = LookupEndpointFromPerProcEndpointTable(v16, *(unsigned __int16 *)(a1 + 24), 0LL, LockArray_high);
              i = v19;
              if ( !v19 || !ReferenceEndpointInAssignmentIfMatched(v43, v19, a1, v8, 1) )
              {
                v20 = LookupEndpointFromPerProcEndpointTable(v16, 0LL, 0LL, LockArray_high);
                v12 = v43;
                i = v20;
                if ( !v20 || !ReferenceEndpointInAssignmentIfMatched(v43, v20, a1, v8, 1) )
                {
LABEL_23:
                  for ( i = *(_QWORD *)(v16 + 8);
                        i && !ReferenceEndpointInAssignmentIfMatched(v12, i, a1, v8, 1);
                        i = *(_QWORD *)(i & 0xFFFFFFFFFFFFFFFCuLL) )
                  {
                    ;
                  }
                }
              }
            }
            v5 = v49;
          }
          else
          {
            i = 0LL;
          }
          _InterlockedDecrement((volatile signed __int32 *)(v14 + 8));
          v21 = i & 0xFFFFFFFFFFFFFFFCuLL;
          if ( v21 )
          {
            v22 = v46;
            v23 = v21 - 112;
            if ( (unsigned int)InetInspectReceiveControlMessage(
                                 v23,
                                 *(_QWORD *)(v23 + 64),
                                 *(unsigned __int16 *)(a1 + 24),
                                 17,
                                 *v46,
                                 v46[1],
                                 v2) )
            {
              v24 = *(unsigned __int8 *)(v2 + 153);
              v25 = *(unsigned __int8 *)(v2 + 152);
              v47 = 0LL;
              v48 = 0LL;
              v26 = InetMapIcmpTypeCodeToStatusAf(a1, v25, v24);
              v27 = *(_QWORD *)(v23 + 32);
              v28 = v22[1];
              v29 = *(IN6_ADDR **)(v2 + 160);
              LODWORD(v47) = v26;
              v30 = *(_DWORD *)(v2 + 168);
              if ( *(_WORD *)(v27 + 24) == 23 )
              {
                if ( v27 == a1 )
                {
                  v54 = 23;
                  v55 = v28;
                  v56 = 0;
                  v31 = *v29;
                  v58 = v30;
                  a = v31;
                  IN6_UNCANONICALIZE_SCOPE_ID((__m128i *)&a, (int *)&v58);
                }
                else
                {
                  IN6ADDR_SETV4MAPPED(&v54, v29, v30, v28);
                }
              }
              else
              {
                v56 = *(_DWORD *)v29->u.Byte;
                *(_QWORD *)a.u.Byte = 0LL;
                v54 = 2;
                v55 = v28;
              }
              v32 = *(_QWORD *)(v23 + 176);
              v48 = &v54;
              (**(void (__fastcall ***)(__int64, __int64 *))(v23 + 168))(v32, &v47);
              _InterlockedIncrement((volatile signed __int32 *)(v23 + 8));
              if ( !KeTestSpinLock((PKSPIN_LOCK)v23) )
              {
                _InterlockedDecrement((volatile signed __int32 *)(v23 + 8));
                KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)v23, &v53);
                _InterlockedIncrement((volatile signed __int32 *)(v23 + 8));
                KeReleaseInStackQueuedSpinLockFromDpcLevel(&v53);
              }
              if ( (*(_DWORD *)(v23 + 20) & 0x40000) != 0 )
              {
                NetioAdvanceNetBuffer(v5, 8u);
                *(_DWORD *)(v2 + 48) += 8;
                if ( *(_QWORD *)(v23 + 32) == a1 )
                {
                  v33 = *(_QWORD *)(v23 + 208);
                  v34 = *(_DWORD *)(v23 + 216);
                }
                else if ( a1 == *(_QWORD *)(v23 + 232) )
                {
                  v33 = *(_QWORD *)(v23 + 224);
                  v34 = *(_DWORD *)(v23 + 240);
                }
                else
                {
                  v33 = 0LL;
                  v34 = 0;
                }
                v45 = v34;
                _InterlockedDecrement((volatile signed __int32 *)(v23 + 8));
                v35 = *v22;
                v36 = v45;
                *v22 = v22[1];
                v22[1] = v35;
                MessageIndication = UdpCreateMessageIndication(a1, v23, v33, v36, 0, v2, v22, 1);
                v22[1] = *v22;
                v51 = MessageIndication;
                *v22 = v35;
                if ( MessageIndication )
                {
                  v40 = *(_QWORD *)(v23 + 168);
                  v41 = *(_QWORD *)(v23 + 176);
                  v50 = 8;
                  (*(void (__fastcall **)(__int64, int *))(v40 + 8))(v41, &v50);
                  if ( v51 )
                    UdpDeleteMessageIndication();
                  NetioRetreatNetBuffer(*(struct _NET_BUFFER **)(*(_QWORD *)(v2 + 8) + 8LL), 8u, 0);
                  *(_DWORD *)(v2 + 48) -= 8;
                }
                else
                {
                  NetioRetreatNetBuffer(*(struct _NET_BUFFER **)(*(_QWORD *)(v2 + 8) + 8LL), 8u, 0);
                  v38 = *(_QWORD *)(v2 + 8);
                  *(_DWORD *)(v2 + 48) -= 8;
                  *(_DWORD *)(v38 + 140) = -1073741801;
                }
              }
              else
              {
                _InterlockedDecrement((volatile signed __int32 *)(v23 + 8));
              }
            }
            if ( _InterlockedExchangeAdd((volatile signed __int32 *)(v23 + 16), 0xFFFFFFFF) == 1 )
            {
              v39 = (_QWORD *)(v23 + 184);
              if ( KeGetCurrentIrql() )
              {
                NetioInsertWorkQueue(&UdpCleanupEndpointWorkQueue, v39);
              }
              else
              {
                *v39 = 0LL;
                UdpCleanupEndpointWorkQueueRoutine((_QWORD *)(v23 + 184));
              }
            }
          }
          else
          {
            *(_DWORD *)(*(_QWORD *)(v2 + 8) + 140LL) = -1073741249;
          }
          goto LABEL_54;
        }
        v4 = *(_QWORD *)(v2 + 8);
      }
      *(_DWORD *)(v4 + 140) = -1073741250;
LABEL_54:
      v2 = *(_QWORD *)v2;
    }
    while ( v2 );
  }
}
