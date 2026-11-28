/*
 * XREFs of UdpReceiveControlMessages @ 0x1C008F800
 * Callers:
 *     UdpNlClientReceiveControlMessage @ 0x1C008F7C0 (UdpNlClientReceiveControlMessage.c)
 * Callees:
 *     IN6ADDR_SETV4MAPPED @ 0x1C002E250 (IN6ADDR_SETV4MAPPED.c)
 *     NetioAdvanceNetBuffer @ 0x1C0032C38 (NetioAdvanceNetBuffer.c)
 *     NetioRetreatNetBuffer @ 0x1C0032C74 (NetioRetreatNetBuffer.c)
 *     UdpCreateMessageIndication @ 0x1C0055FE0 (UdpCreateMessageIndication.c)
 *     InetGetCompartmentContext @ 0x1C0078634 (InetGetCompartmentContext.c)
 *     INETADDR_SETSOCKADDR @ 0x1C0079B94 (INETADDR_SETSOCKADDR.c)
 *     UdpCleanupEndpointWorkQueueRoutine @ 0x1C008D310 (UdpCleanupEndpointWorkQueueRoutine.c)
 *     InetInspectReceiveControlMessage @ 0x1C008FB4C (InetInspectReceiveControlMessage.c)
 *     __security_check_cookie @ 0x1C0094880 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C00950D0 (_guard_dispatch_icall_nop.c)
 *     UdpDeleteMessageIndication @ 0x1C0116C50 (UdpDeleteMessageIndication.c)
 *     LookupEndpointFromPerProcEndpointTable @ 0x1C01A68B0 (LookupEndpointFromPerProcEndpointTable.c)
 *     ReferenceEndpointInAssignmentIfMatched @ 0x1C01A691C (ReferenceEndpointInAssignmentIfMatched.c)
 */

void __fastcall UdpReceiveControlMessages(__int64 a1, __int64 a2)
{
  __int64 v2; // rsi
  __int64 v4; // rax
  struct _NET_BUFFER *v5; // rdi
  _WORD *DataBuffer; // rax
  PMDL CurrentMdl; // rcx
  _WORD *v8; // rbx
  _QWORD *CompartmentContext; // rax
  __int64 v10; // r12
  unsigned __int16 v11; // cx
  _QWORD *v12; // r15
  __int64 v13; // rbx
  __int64 v14; // r14
  __int64 v15; // rdx
  __int64 v16; // rdi
  __int64 v17; // rbx
  __int64 (__fastcall *v18)(unsigned __int64, __int64, __int16 *); // rax
  __int64 v19; // rax
  __int16 v20; // cx
  unsigned __int8 (__fastcall *v21)(unsigned __int64, __int64, _QWORD); // rax
  unsigned __int8 (__fastcall *v22)(unsigned __int64, __int64, __int64, __int64, _QWORD); // rax
  unsigned __int64 v23; // rdi
  __int16 *v24; // r14
  __int64 v25; // rdi
  int v26; // ecx
  int v27; // eax
  int v28; // eax
  int v29; // eax
  int v30; // eax
  __int64 v31; // r9
  __int16 v32; // r8
  __int128 *v33; // rdx
  int v34; // eax
  __int64 v35; // rcx
  __int64 v36; // rax
  bool v37; // zf
  __int64 v38; // r8
  unsigned int v39; // eax
  __int16 v40; // bx
  unsigned int v41; // r9d
  __int64 MessageIndication; // rax
  __int64 v43; // rax
  _QWORD *v44; // rdx
  __int64 v45; // rax
  __int64 v46; // rcx
  __int16 v47[2]; // [rsp+40h] [rbp-79h] BYREF
  unsigned int v48; // [rsp+44h] [rbp-75h]
  __int64 v49; // [rsp+48h] [rbp-71h] BYREF
  _WORD *v50; // [rsp+50h] [rbp-69h]
  __int64 v51; // [rsp+58h] [rbp-61h]
  __int16 *v52; // [rsp+60h] [rbp-59h]
  struct _NET_BUFFER *v53; // [rsp+68h] [rbp-51h]
  int v54; // [rsp+70h] [rbp-49h] BYREF
  __int64 v55; // [rsp+78h] [rbp-41h]
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+80h] [rbp-39h] BYREF
  struct _KLOCK_QUEUE_HANDLE v57; // [rsp+98h] [rbp-21h] BYREF
  _WORD v58[2]; // [rsp+B0h] [rbp-9h] BYREF
  int v59; // [rsp+B4h] [rbp-5h]
  __int64 v60; // [rsp+B8h] [rbp-1h]

  if ( a2 )
  {
    v2 = a2;
    while ( 1 )
    {
      v4 = *(_QWORD *)(v2 + 8);
      v5 = *(struct _NET_BUFFER **)(v4 + 8);
      v53 = v5;
      if ( v5->DataLength < 8 )
        goto LABEL_43;
      DataBuffer = NdisGetDataBuffer(v5, 8u, 0LL, 1u, 0);
      CurrentMdl = v5->CurrentMdl;
      v8 = DataBuffer;
      v52 = DataBuffer;
      if ( CurrentMdl->ByteCount - v5->CurrentMdlOffset < 8 )
        break;
      CompartmentContext = (_QWORD *)InetGetCompartmentContext(
                                       UdpCompartmentSet,
                                       ***(_DWORD ***)(*(_QWORD *)(v2 + 32) + 8LL));
      v10 = *(_QWORD *)(v2 + 32);
      v11 = __ROR2__(*v8, 8);
      v12 = (_QWORD *)*CompartmentContext;
      v13 = (unsigned __int8)v11;
      v14 = *(_QWORD *)(*CompartmentContext + 8 * ((unsigned __int64)v11 >> 8) + 232);
      v51 = v14;
      _InterlockedIncrement((volatile signed __int32 *)(v14 + 8));
      v16 = 0LL;
      if ( !KeTestSpinLock((PKSPIN_LOCK)v14) )
      {
        _InterlockedDecrement((volatile signed __int32 *)(v14 + 8));
        KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)v14, &LockHandle);
        _InterlockedIncrement((volatile signed __int32 *)(v14 + 8));
        KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
      }
      if ( *(_WORD *)(v14 + 16) )
      {
        v17 = *(_QWORD *)(v14 + 24) + 24 * v13;
        if ( !*(_QWORD *)(v17 + 8)
          || (*(_DWORD *)v17 & 8) == 0
          || !*(_QWORD *)(v17 + 16)
          || (v36 = LookupEndpointFromPerProcEndpointTable(v17, a1, v10), (v16 = v36) == 0)
          || !(unsigned __int8)ReferenceEndpointInAssignmentIfMatched((_DWORD)v12, v36, a1, v10, 1) )
        {
          v16 = *(_QWORD *)(v17 + 8);
          if ( v16 )
          {
            do
            {
              if ( (v16 & 3) != 0 )
              {
                v18 = (__int64 (__fastcall *)(unsigned __int64, __int64, __int16 *))v12[14];
                if ( v18 )
                {
                  LOBYTE(v15) = v16 & 3;
                  v19 = v18(v16 & 0xFFFFFFFFFFFFFFFCuLL, v15, v47);
                  v20 = v47[0];
                }
                else
                {
                  v20 = 0;
                  v19 = 0LL;
                  v47[0] = 0;
                }
                if ( v19 != -1
                  && (!v20 || v20 == *(_WORD *)(a1 + 24))
                  && (!v19 || v19 == *(_QWORD *)(v10 + 16))
                  && (v16 & 3) == 1 )
                {
                  v21 = (unsigned __int8 (__fastcall *)(unsigned __int64, __int64, _QWORD))v12[17];
                  if ( !v21 || (LOBYTE(v15) = v16 & 3, v21(v16 & 0xFFFFFFFFFFFFFFFCuLL, v15, 0LL)) )
                  {
                    v22 = (unsigned __int8 (__fastcall *)(unsigned __int64, __int64, __int64, __int64, _QWORD))v12[16];
                    if ( !v22 )
                      break;
                    LOBYTE(v15) = 1;
                    if ( v22(v16 & 0xFFFFFFFFFFFFFFFCuLL, v15, a1, v10, 0LL) )
                      break;
                  }
                }
              }
              v16 = *(_QWORD *)(v16 & 0xFFFFFFFFFFFFFFFCuLL);
            }
            while ( v16 );
            v14 = v51;
          }
        }
      }
      _InterlockedAdd((volatile signed __int32 *)(v14 + 8), 0xFFFFFFFF);
      v23 = v16 & 0xFFFFFFFFFFFFFFFCuLL;
      if ( v23 )
      {
        v24 = v52;
        v25 = v23 - 112;
        if ( !(unsigned int)InetInspectReceiveControlMessage(
                              v25,
                              *(_QWORD *)(v25 + 64),
                              *(unsigned __int16 *)(a1 + 24),
                              17,
                              *v52,
                              v52[1],
                              v2) )
          goto LABEL_39;
        v26 = *(unsigned __int8 *)(v2 + 152);
        v49 = 0LL;
        v50 = 0LL;
        v27 = *(unsigned __int8 *)(v2 + 153);
        if ( *(_WORD *)(a1 + 24) == 23 )
        {
          if ( v26 != 1 )
          {
            if ( v26 == 4 )
            {
              if ( v27 == 1 )
                goto LABEL_59;
            }
            else if ( v26 == 3 && !*(_BYTE *)(v2 + 153) )
            {
              v30 = -1073700846;
              goto LABEL_33;
            }
            goto LABEL_65;
          }
          if ( *(_BYTE *)(v2 + 153) )
          {
            v29 = v27 - 3;
            if ( v29 )
            {
LABEL_31:
              if ( v29 == 1 )
              {
                v30 = -1073741249;
                goto LABEL_33;
              }
            }
            goto LABEL_65;
          }
        }
        else
        {
          if ( v26 != 3 )
          {
            if ( v26 == 11 )
            {
              v37 = v27 == 0;
              v30 = -1073700846;
              if ( v37 )
                goto LABEL_33;
            }
            goto LABEL_65;
          }
          if ( *(_BYTE *)(v2 + 153) )
          {
            v28 = v27 - 1;
            if ( v28 )
            {
              v29 = v28 - 1;
              if ( v29 )
                goto LABEL_31;
LABEL_59:
              v30 = -1073741250;
LABEL_33:
              v31 = *(_QWORD *)(v25 + 32);
              v32 = v24[1];
              v33 = *(__int128 **)(v2 + 160);
              LODWORD(v49) = v30;
              v34 = *(_DWORD *)(v2 + 168);
              if ( *(_WORD *)(v31 + 24) == 23 )
              {
                if ( v31 == a1 )
                  INETADDR_SETSOCKADDR(23, (__int64)v58, v33, v34, v32);
                else
                  IN6ADDR_SETV4MAPPED((__int64)v58, (const IN_ADDR *)v33, v34, v32);
              }
              else
              {
                v59 = *(_DWORD *)v33;
                v60 = 0LL;
                v58[0] = 2;
                v58[1] = v32;
              }
              v35 = *(_QWORD *)(v25 + 152);
              v50 = v58;
              (**(void (__fastcall ***)(__int64, __int64 *))(v25 + 144))(v35, &v49);
              _InterlockedIncrement((volatile signed __int32 *)(v25 + 8));
              if ( !KeTestSpinLock((PKSPIN_LOCK)v25) )
              {
                _InterlockedAdd((volatile signed __int32 *)(v25 + 8), 0xFFFFFFFF);
                KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)v25, &v57);
                _InterlockedIncrement((volatile signed __int32 *)(v25 + 8));
                KeReleaseInStackQueuedSpinLockFromDpcLevel(&v57);
              }
              if ( (*(_DWORD *)(v25 + 20) & 0x80000) != 0 )
              {
                NetioAdvanceNetBuffer(v53, 8u);
                *(_DWORD *)(v2 + 48) += 8;
                if ( *(_QWORD *)(v25 + 32) == a1 )
                {
                  v38 = *(_QWORD *)(v25 + 184);
                  v39 = *(_DWORD *)(v25 + 192);
                }
                else if ( a1 == *(_QWORD *)(v25 + 208) )
                {
                  v38 = *(_QWORD *)(v25 + 200);
                  v39 = *(_DWORD *)(v25 + 216);
                }
                else
                {
                  v38 = 0LL;
                  v39 = 0;
                }
                v48 = v39;
                _InterlockedAdd((volatile signed __int32 *)(v25 + 8), 0xFFFFFFFF);
                v40 = *v24;
                v41 = v48;
                *v24 = v24[1];
                v24[1] = v40;
                MessageIndication = UdpCreateMessageIndication(a1, v25, v38, v41, 0, v2, v24, 1);
                v24[1] = *v24;
                v55 = MessageIndication;
                *v24 = v40;
                if ( MessageIndication )
                {
                  v45 = *(_QWORD *)(v25 + 144);
                  v46 = *(_QWORD *)(v25 + 152);
                  v54 = 8;
                  (*(void (__fastcall **)(__int64, int *))(v45 + 8))(v46, &v54);
                  if ( v55 )
                    UdpDeleteMessageIndication();
                  NetioRetreatNetBuffer(*(struct _NET_BUFFER **)(*(_QWORD *)(v2 + 8) + 8LL), 8u, 0);
                  *(_DWORD *)(v2 + 48) -= 8;
                }
                else
                {
                  NetioRetreatNetBuffer(*(struct _NET_BUFFER **)(*(_QWORD *)(v2 + 8) + 8LL), 8u, 0);
                  v43 = *(_QWORD *)(v2 + 8);
                  *(_DWORD *)(v2 + 48) -= 8;
                  *(_DWORD *)(v43 + 140) = -1073741801;
                }
              }
              else
              {
                _InterlockedAdd((volatile signed __int32 *)(v25 + 8), 0xFFFFFFFF);
              }
LABEL_39:
              if ( !_InterlockedDecrement((volatile signed __int32 *)(v25 + 16)) )
              {
                v44 = (_QWORD *)(v25 + 160);
                if ( KeGetCurrentIrql() )
                {
                  NetioInsertWorkQueue(&UdpCleanupEndpointWorkQueue, v44);
                }
                else
                {
                  *v44 = 0LL;
                  UdpCleanupEndpointWorkQueueRoutine((_QWORD *)(v25 + 160));
                }
              }
              goto LABEL_40;
            }
LABEL_65:
            v30 = -1073741251;
            goto LABEL_33;
          }
        }
        v30 = -1073741252;
        goto LABEL_33;
      }
      *(_DWORD *)(*(_QWORD *)(v2 + 8) + 140LL) = -1073741249;
LABEL_40:
      v2 = *(_QWORD *)v2;
      if ( !v2 )
        return;
    }
    v4 = *(_QWORD *)(v2 + 8);
LABEL_43:
    *(_DWORD *)(v4 + 140) = -1073741250;
    goto LABEL_40;
  }
}
