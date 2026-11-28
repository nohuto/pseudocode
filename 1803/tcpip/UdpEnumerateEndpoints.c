/*
 * XREFs of UdpEnumerateEndpoints @ 0x1C007BB34
 * Callers:
 *     UdpEnumerateAllEndpointObjects @ 0x1C007B9B0 (UdpEnumerateAllEndpointObjects.c)
 * Callees:
 *     IN6ADDR_SETV4MAPPED @ 0x1C002E250 (IN6ADDR_SETV4MAPPED.c)
 *     IN6_IS_ADDR_LOOPBACK @ 0x1C0032E14 (IN6_IS_ADDR_LOOPBACK.c)
 *     InetGetCompartmentContext @ 0x1C0078634 (InetGetCompartmentContext.c)
 *     DereferenceAssignmentArray @ 0x1C0079F08 (DereferenceAssignmentArray.c)
 *     GetCurrentThreadCompartmentId @ 0x1C007C0D8 (GetCurrentThreadCompartmentId.c)
 *     InetBeginEnumeratePortPool @ 0x1C007C130 (InetBeginEnumeratePortPool.c)
 *     InetGetPortEnumerationNextPort @ 0x1C007C3A0 (InetGetPortEnumerationNextPort.c)
 *     UdpCleanupEndpointWorkQueueRoutine @ 0x1C008D310 (UdpCleanupEndpointWorkQueueRoutine.c)
 *     __security_check_cookie @ 0x1C0094880 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C00950D0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall UdpEnumerateEndpoints(__int64 a1, __int64 a2, int a3, _DWORD *a4)
{
  _DWORD *v4; // rdi
  int v5; // r14d
  __int64 v6; // rsi
  __int64 v7; // r15
  NET_IF_COMPARTMENT_ID CurrentThreadCompartmentId; // eax
  __int64 v9; // r13
  __int64 result; // rax
  unsigned __int64 v11; // rbx
  __int64 v12; // r10
  __int64 v13; // rax
  __int64 v14; // r8
  int Value; // edx
  const IN_ADDR *v16; // rcx
  __int16 v17; // r9
  __int64 v18; // r10
  char v19; // cl
  PKSPIN_LOCK v20; // rdi
  ULONG v21; // r14d
  __int64 v22; // rdx
  __int64 v23; // rax
  __int64 *v24; // rbx
  char v25; // si
  ULONG SetBits; // esi
  unsigned int v27; // edx
  unsigned __int16 v28; // cx
  char v29; // r12
  unsigned __int64 v30; // rbx
  __int64 v31; // r14
  __int64 v32; // rdx
  __int64 v33; // r15
  __int64 *i; // rdi
  __int64 v35; // rcx
  __int64 (__fastcall *v36)(unsigned __int64, __int64, __int16 *); // rax
  __int64 v37; // rax
  unsigned __int8 (__fastcall *v38)(unsigned __int64, __int64, _QWORD, _QWORD, _QWORD); // rax
  __int64 *v39; // rcx
  _WORD *v40; // r8
  __m128i v41; // xmm0
  char v42; // r9
  const IN6_ADDR *v43; // rcx
  __int64 v44; // rcx
  char v45; // r9
  int v46; // r9d
  unsigned int v47; // ecx
  __int64 v48; // rax
  __int64 v49; // rax
  unsigned __int8 (__fastcall *v50)(unsigned __int64, __int64, _QWORD, _QWORD, _QWORD); // rax
  _QWORD *v51; // rdx
  unsigned int v52; // edx
  _QWORD *v53; // rdx
  PKSPIN_LOCK v54; // rdi
  __int64 v55; // rax
  __int64 *v56; // rcx
  _WORD v57[2]; // [rsp+30h] [rbp-99h] BYREF
  __int16 v58; // [rsp+34h] [rbp-95h] BYREF
  __int64 v59; // [rsp+38h] [rbp-91h] BYREF
  __int64 *v60; // [rsp+40h] [rbp-89h]
  PKSPIN_LOCK SpinLock; // [rsp+48h] [rbp-81h]
  __int64 v62; // [rsp+50h] [rbp-79h]
  ULONG v63; // [rsp+58h] [rbp-71h]
  char v64; // [rsp+5Ch] [rbp-6Dh]
  int v65; // [rsp+68h] [rbp-61h]
  _DWORD *v66; // [rsp+70h] [rbp-59h]
  __int64 v67; // [rsp+78h] [rbp-51h]
  __int64 v68; // [rsp+80h] [rbp-49h]
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+88h] [rbp-41h] BYREF
  struct _KLOCK_QUEUE_HANDLE v70; // [rsp+A0h] [rbp-29h] BYREF
  struct _KLOCK_QUEUE_HANDLE v71; // [rsp+B8h] [rbp-11h] BYREF
  __m128i v72; // [rsp+D0h] [rbp+7h] BYREF

  v4 = a4;
  v66 = a4;
  v5 = a3;
  v65 = a3;
  v6 = a2;
  v67 = a2;
  v7 = a1;
  v68 = a1;
  CurrentThreadCompartmentId = GetCurrentThreadCompartmentId();
  v9 = *(_QWORD *)InetGetCompartmentContext(UdpCompartmentSet, CurrentThreadCompartmentId);
  result = InetBeginEnumeratePortPool(v9, 1LL, &v59);
  v11 = result;
  if ( result )
  {
    while ( 1 )
    {
      v12 = (unsigned int)*v4;
      if ( (_DWORD)v12 == v5 )
        break;
      v13 = *(_QWORD *)(v11 - 16);
      v14 = *(_QWORD *)(v11 - 80);
      if ( v13 )
      {
        v48 = *(_QWORD *)(v13 + 16);
        v16 = *(const IN_ADDR **)v48;
        Value = *(_DWORD *)(v48 + 8);
      }
      else
      {
        Value = scopeid_unspecified.Value;
        v16 = (const IN_ADDR *)&in6addr_any;
        if ( *(_WORD *)(v14 + 24) != 23 )
          v16 = &in4addr_any;
      }
      v17 = *(_WORD *)(v11 + 8);
      v18 = v7 + 28 * v12;
      if ( *(_WORD *)(v14 + 24) == 23 )
      {
        if ( (*(_DWORD *)(v11 - 92) & 0x20) != 0 )
        {
          IN6ADDR_SETV4MAPPED(v18, v16, Value, v17);
        }
        else
        {
          *(_WORD *)v18 = 23;
          v40 = (_WORD *)(v18 + 8);
          *(_WORD *)(v18 + 2) = v17;
          *(_DWORD *)(v18 + 4) = 0;
          v41 = *(__m128i *)&v16->S_un.S_un_b.s_b1;
          *(_DWORD *)(v18 + 24) = Value;
          *(__m128i *)(v18 + 8) = v41;
          v42 = *(_BYTE *)(v18 + 8);
          if ( v42 == -1 )
          {
            v46 = *(_BYTE *)(v18 + 9) & 0xF;
          }
          else
          {
            v43 = (const IN6_ADDR *)(v18 + 8);
            if ( ((unsigned __int8)v40 & 1) != 0 )
            {
              v72 = v41;
              v43 = (const IN6_ADDR *)&v72;
              v42 = _mm_cvtsi128_si32(v41);
            }
            if ( v42 == -2 && (v43->u.Byte[1] & 0xC0) == 0x80 || IN6_IS_ADDR_LOOPBACK(v43) )
            {
              v46 = 2;
            }
            else if ( v45 == -2 && (*(_BYTE *)(v44 + 1) & 0xC0) == 0xC0 )
            {
              v46 = 5;
            }
            else
            {
              v46 = 14;
            }
            Value = *(_DWORD *)(v18 + 24);
          }
          v47 = Value;
          if ( !*v40 && !v40[1] && !v40[2] && !v40[3] && !v40[4] && !v40[5] && !v40[6] && v40[7] == 256 || v46 == 14 )
          {
            *(_DWORD *)(v18 + 24) = 0;
            v47 = 0;
          }
          if ( v47 >> 28 == v46 )
            *(_DWORD *)(v18 + 24) = v47 & 0xFFFFFFF;
        }
      }
      else
      {
        *(IN_ADDR *)(v18 + 4) = *v16;
        *(_WORD *)v18 = 2;
        *(_WORD *)(v18 + 2) = v17;
        *(_QWORD *)(v18 + 8) = 0LL;
      }
      if ( v6 )
      {
        *(_DWORD *)(32LL * (unsigned int)*v4 + v6) = (unsigned int)PsGetProcessId(*(PEPROCESS *)(v11 - 72));
        *(_QWORD *)(32LL * (unsigned int)*v4 + v6 + 8) = *(_QWORD *)(v11 - 24);
        *(_QWORD *)(32LL * (unsigned int)*v4 + v6 + 24) = *(_QWORD *)(v11 - 32);
        *(_DWORD *)(32LL * (unsigned int)*v4 + v6 + 16) = 0;
        *(_DWORD *)(32LL * (unsigned int)*v4 + v6 + 16) ^= (*(_DWORD *)(32LL * (unsigned int)*v4 + v6 + 16) ^ (*(_DWORD *)(v11 - 92) >> 1)) & 1;
        if ( (*(_DWORD *)(v11 - 92) & 0x10) != 0 || (v19 = 1, *(_WORD *)(v11 + 12)) )
          v19 = 0;
        *(_BYTE *)(32LL * (unsigned int)*v4 + v6 + 4) = v19;
      }
      ++*v4;
      if ( _InterlockedExchangeAdd((volatile signed __int32 *)(v11 - 96), 0xFFFFFFFF) == 1 )
      {
        v51 = (_QWORD *)(v11 + 48);
        if ( KeGetCurrentIrql() )
        {
          NetioInsertWorkQueue(&UdpCleanupEndpointWorkQueue, v51);
        }
        else
        {
          *v51 = 0LL;
          UdpCleanupEndpointWorkQueueRoutine(v11 + 48);
        }
      }
      v20 = SpinLock;
      v21 = v63;
      KeAcquireInStackQueuedSpinLock(SpinLock, &LockHandle);
      while ( *((_DWORD *)v20 + 2) )
        ;
      v23 = v59;
      v24 = v60;
      *v60 = v59;
      if ( v23 && (v23 & 3) == 0 )
      {
        *(_QWORD *)((v23 & 0xFFFFFFFFFFFFFFFCuLL) + 8) = v24;
        v23 = *v24;
      }
      v25 = v64;
      while ( v23 )
      {
        while ( 1 )
        {
          if ( (v23 & 3) != 0 )
          {
            if ( *(_QWORD *)(v9 + 112) )
            {
              LOBYTE(v22) = v23 & 3;
              v49 = (*(__int64 (__fastcall **)(unsigned __int64, __int64, _WORD *))(v9 + 112))(
                      v23 & 0xFFFFFFFFFFFFFFFCuLL,
                      v22,
                      v57);
            }
            else
            {
              v57[0] = 0;
              v49 = 0LL;
            }
            if ( v49 != -1 )
              break;
          }
          v24 = (__int64 *)(*v24 & 0xFFFFFFFFFFFFFFFCuLL);
          v23 = *v24;
          if ( !*v24 )
          {
            v24 = 0LL;
            break;
          }
        }
        if ( !v24 )
          goto LABEL_20;
        LOBYTE(v22) = *(_BYTE *)v24 & 3;
        if ( (_BYTE)v22 == v25 )
        {
          v50 = *(unsigned __int8 (__fastcall **)(unsigned __int64, __int64, _QWORD, _QWORD, _QWORD))(v9 + 128);
          if ( !v50 || v50(*v24 & 0xFFFFFFFFFFFFFFFCuLL, v22, 0LL, 0LL, 0LL) )
            goto LABEL_19;
        }
        v24 = (__int64 *)(*v24 & 0xFFFFFFFFFFFFFFFCuLL);
        v23 = *v24;
      }
      v24 = 0LL;
LABEL_19:
      if ( !v24 )
      {
LABEL_20:
        if ( _InterlockedExchangeAdd((volatile signed __int32 *)v20 + 5, 0xFFFFFFFF) == 1 )
        {
          ExFreePoolWithTag((PVOID)v20[3], 0);
          v20[3] = 0LL;
        }
        v11 = 0LL;
        goto LABEL_23;
      }
      v11 = *v24 & 0xFFFFFFFFFFFFFFFCuLL;
      v59 = *(_QWORD *)v11;
      *(_QWORD *)v11 = &v59;
      v60 = (__int64 *)v11;
      if ( v59 && (v59 & 3) == 0 )
        *(_QWORD *)((v59 & 0xFFFFFFFFFFFFFFFCuLL) + 8) = &v59;
LABEL_23:
      KeReleaseInStackQueuedSpinLock(&LockHandle);
      if ( !v11 )
      {
        SetBits = RtlFindSetBits((PRTL_BITMAP)(v9 + 216), 1u, v21 + 1);
        if ( SetBits != -1 )
        {
          v27 = *(_DWORD *)(v9 + 156);
          v28 = __ROR2__(v27, 8);
          if ( v28 )
          {
            if ( (unsigned __int16)SetBits >= v28 )
            {
              v52 = HIWORD(v27);
              if ( (unsigned __int16)SetBits <= (unsigned __int16)(v28 + v52 - 1) )
              {
                SetBits = v52 + v28;
                if ( SetBits > 0xFFFF )
                  SetBits = 0;
              }
            }
          }
        }
        if ( SetBits != -1 )
        {
          while ( SetBits > v21 )
          {
            v29 = v64;
            v30 = (unsigned __int16)__ROR2__(__ROR2__(SetBits, 8), 8);
            v31 = *(_QWORD *)(v9 + 8 * (v30 >> 8) + 232);
            KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)v31, &v70);
            while ( *(_DWORD *)(v31 + 8) )
              ;
            if ( !*(_WORD *)(v31 + 16) )
              goto LABEL_115;
            v33 = *(_QWORD *)(v31 + 24) + 24LL * (unsigned __int8)v30;
            for ( i = (__int64 *)(v33 + 8); ; i = (__int64 *)(*i & 0xFFFFFFFFFFFFFFFCuLL) )
            {
              v35 = *i;
              if ( !*i )
                break;
              while ( 1 )
              {
                if ( (v35 & 3) != 0 )
                {
                  v36 = *(__int64 (__fastcall **)(unsigned __int64, __int64, __int16 *))(v9 + 112);
                  if ( v36 )
                  {
                    LOBYTE(v32) = v35 & 3;
                    v37 = v36(v35 & 0xFFFFFFFFFFFFFFFCuLL, v32, &v58);
                  }
                  else
                  {
                    v58 = 0;
                    v37 = 0LL;
                  }
                  if ( v37 != -1 )
                    break;
                }
                i = (__int64 *)(*i & 0xFFFFFFFFFFFFFFFCuLL);
                v35 = *i;
                if ( !*i )
                {
                  i = 0LL;
                  break;
                }
              }
              if ( !i )
                goto LABEL_115;
              LOBYTE(v32) = *(_BYTE *)i & 3;
              if ( (_BYTE)v32 == v29 )
              {
                v38 = *(unsigned __int8 (__fastcall **)(unsigned __int64, __int64, _QWORD, _QWORD, _QWORD))(v9 + 128);
                if ( !v38 || v38(*i & 0xFFFFFFFFFFFFFFFCuLL, v32, 0LL, 0LL, 0LL) )
                  goto LABEL_41;
              }
            }
            i = 0LL;
LABEL_41:
            if ( i )
            {
              v11 = *i & 0xFFFFFFFFFFFFFFFCuLL;
              v62 = v33;
              SpinLock = (PKSPIN_LOCK)v31;
              _InterlockedAdd((volatile signed __int32 *)(v31 + 20), 1u);
              v39 = (__int64 *)(*i & 0xFFFFFFFFFFFFFFFCuLL);
              v59 = *v39;
              *v39 = (__int64)&v59;
              v60 = v39;
              if ( v59 )
              {
                if ( (v59 & 3) == 0 )
                  *(_QWORD *)((v59 & 0xFFFFFFFFFFFFFFFCuLL) + 8) = &v59;
              }
            }
            else
            {
LABEL_115:
              v11 = 0LL;
            }
            KeReleaseInStackQueuedSpinLock(&v70);
            if ( v11 )
            {
              v63 = SetBits;
              goto LABEL_45;
            }
            v21 = SetBits;
            SetBits = InetGetPortEnumerationNextPort(v9, SetBits);
            if ( SetBits == -1 )
              break;
          }
        }
        v11 = 0LL;
LABEL_45:
        if ( !v11 )
          return v11 != 0 ? 0x105 : 0;
      }
      v4 = v66;
      v6 = v67;
      v5 = v65;
      v7 = v68;
    }
    if ( _InterlockedExchangeAdd((volatile signed __int32 *)(v11 - 96), 0xFFFFFFFF) == 1 )
    {
      v53 = (_QWORD *)(v11 + 48);
      if ( KeGetCurrentIrql() )
      {
        NetioInsertWorkQueue(&UdpCleanupEndpointWorkQueue, v53);
      }
      else
      {
        *v53 = 0LL;
        UdpCleanupEndpointWorkQueueRoutine(v11 + 48);
      }
    }
    v54 = SpinLock;
    KeAcquireInStackQueuedSpinLock(SpinLock, &v71);
    while ( *((_DWORD *)v54 + 2) )
      ;
    v55 = v59;
    v56 = v60;
    *v60 = v59;
    if ( v55 && (v55 & 3) == 0 )
      *(_QWORD *)((v55 & 0xFFFFFFFFFFFFFFFCuLL) + 8) = v56;
    DereferenceAssignmentArray((__int64)v54);
    KeReleaseInStackQueuedSpinLock(&v71);
    return v11 != 0 ? 0x105 : 0;
  }
  return result;
}
