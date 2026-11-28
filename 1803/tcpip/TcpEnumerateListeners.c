/*
 * XREFs of TcpEnumerateListeners @ 0x1C007A668
 * Callers:
 *     TcpEnumerateConnectionType @ 0x1C007AF3C (TcpEnumerateConnectionType.c)
 * Callees:
 *     InetGetCompartmentContext @ 0x1C0078634 (InetGetCompartmentContext.c)
 *     DereferenceAssignmentArray @ 0x1C0079F08 (DereferenceAssignmentArray.c)
 *     GetCurrentThreadCompartmentId @ 0x1C007C0D8 (GetCurrentThreadCompartmentId.c)
 *     InetGetPortEnumerationNextPort @ 0x1C007C3A0 (InetGetPortEnumerationNextPort.c)
 *     TcpCleanupListenerWorkQueueRoutine @ 0x1C008AC10 (TcpCleanupListenerWorkQueueRoutine.c)
 *     QueryPortEndpointLocalAddress @ 0x1C008B854 (QueryPortEndpointLocalAddress.c)
 *     __security_check_cookie @ 0x1C0094880 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C00950D0 (_guard_dispatch_icall_nop.c)
 *     memset @ 0x1C0095440 (memset.c)
 *     TcpDereferenceListener @ 0x1C00EB7EC (TcpDereferenceListener.c)
 */

__int64 __fastcall TcpEnumerateListeners(__int64 a1, __int64 a2, __int64 a3, int a4, _DWORD *a5)
{
  _DWORD *v5; // r12
  __int64 v6; // r13
  NET_IF_COMPARTMENT_ID CurrentThreadCompartmentId; // eax
  ULONG v8; // ebx
  __int64 v9; // r15
  ULONG PortEnumerationNextPort; // esi
  unsigned __int64 v11; // rbx
  __int64 v12; // r14
  __int64 v13; // rdx
  __int64 v14; // r15
  _QWORD *v15; // rdi
  __int64 v16; // rax
  unsigned __int8 (__fastcall *v17)(unsigned __int64, __int64, _QWORD, _QWORD, _QWORD); // rax
  __int64 *v18; // rbx
  __int64 *v19; // rcx
  __int64 *v20; // rdi
  KIRQL v21; // si
  __int64 v22; // rax
  __int64 v23; // r8
  struct $::$38AB66A4EA7C49F20D686D738A108FEA::$013671E5920392F7B68C675C97F9F7D8 v24; // eax
  __m128i *v25; // rdx
  __int16 v26; // r9
  __int64 v27; // r11
  __m128i *v28; // rcx
  __m128i v29; // xmm0
  __int8 v30; // al
  __m128i *v31; // rdx
  __int16 v32; // r9
  char v33; // al
  int v34; // edx
  __int64 v35; // rcx
  __int64 v36; // rbx
  bool v37; // cl
  __int64 v38; // rdx
  PKSPIN_LOCK v39; // rdi
  ULONG v40; // r14d
  __int64 v41; // rdx
  __int64 v42; // rax
  __int64 *v43; // rbx
  char v44; // si
  _RTL_BITMAP *v45; // r13
  ULONG SetBits; // edi
  char v47; // r12
  unsigned __int64 v48; // rbx
  __int64 v49; // r14
  __int64 v50; // rdx
  __int64 v51; // r15
  _BYTE *v52; // rsi
  __int64 v53; // rcx
  __int64 (__fastcall *v54)(unsigned __int64, __int64, __int16 *); // rax
  __int64 v55; // rax
  unsigned int v56; // edx
  unsigned __int16 v57; // cx
  unsigned __int8 (__fastcall *v58)(unsigned __int64, __int64, _QWORD, _QWORD, _QWORD); // rax
  __int64 *v59; // rcx
  __int64 v60; // rax
  unsigned __int8 (__fastcall *v61)(unsigned __int64, __int64, _QWORD, _QWORD, _QWORD); // rax
  __int64 v62; // rax
  _QWORD *v64; // rdx
  unsigned int v65; // edx
  PKSPIN_LOCK v66; // rdi
  __int64 v67; // rax
  __int64 *v68; // rcx
  __int64 v69; // [rsp+30h] [rbp-D0h]
  __int16 v70[2]; // [rsp+38h] [rbp-C8h] BYREF
  __int16 v71; // [rsp+3Ch] [rbp-C4h] BYREF
  __int64 v72; // [rsp+40h] [rbp-C0h] BYREF
  __int64 *v73; // [rsp+48h] [rbp-B8h]
  PKSPIN_LOCK SpinLock; // [rsp+50h] [rbp-B0h]
  __int64 v75; // [rsp+58h] [rbp-A8h]
  ULONG v76; // [rsp+60h] [rbp-A0h]
  char v77; // [rsp+64h] [rbp-9Ch]
  char v78[4]; // [rsp+70h] [rbp-90h] BYREF
  int v79; // [rsp+74h] [rbp-8Ch]
  __int64 v80; // [rsp+78h] [rbp-88h]
  __int64 v81; // [rsp+88h] [rbp-78h]
  __int64 v82; // [rsp+90h] [rbp-70h]
  __int64 v83; // [rsp+98h] [rbp-68h]
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+A0h] [rbp-60h] BYREF
  struct _KLOCK_QUEUE_HANDLE v85; // [rsp+B8h] [rbp-48h] BYREF
  struct _KLOCK_QUEUE_HANDLE v86; // [rsp+D0h] [rbp-30h] BYREF
  struct _KLOCK_QUEUE_HANDLE v87; // [rsp+E8h] [rbp-18h] BYREF
  struct _KLOCK_QUEUE_HANDLE v88; // [rsp+100h] [rbp+0h] BYREF
  __m128i v89; // [rsp+118h] [rbp+18h] BYREF

  v5 = a5;
  v6 = a1;
  v83 = (__int64)a5;
  v79 = a4;
  v82 = a3;
  v81 = a2;
  v80 = a1;
  CurrentThreadCompartmentId = GetCurrentThreadCompartmentId();
  v8 = 0;
  v9 = *(_QWORD *)InetGetCompartmentContext(TcpCompartmentSet, CurrentThreadCompartmentId);
  v69 = v9;
  PortEnumerationNextPort = InetGetPortEnumerationNextPort(v9, 0LL);
  if ( PortEnumerationNextPort == -1 )
  {
LABEL_140:
    v18 = 0LL;
    goto LABEL_20;
  }
  while ( 1 )
  {
    if ( PortEnumerationNextPort <= v8 )
      goto LABEL_140;
    v77 = 2;
    v11 = (unsigned __int16)__ROR2__(__ROR2__(PortEnumerationNextPort, 8), 8);
    v12 = *(_QWORD *)(v9 + 8 * (v11 >> 8) + 232);
    KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)v12, &LockHandle);
    v13 = 0LL;
    while ( *(_DWORD *)(v12 + 8) )
      ;
    if ( !*(_WORD *)(v12 + 16) )
    {
      v18 = 0LL;
      goto LABEL_18;
    }
    v14 = *(_QWORD *)(v12 + 24) + 24LL * (unsigned __int8)v11;
    v15 = (_QWORD *)(v14 + 8);
    v16 = *(_QWORD *)(v14 + 8);
    if ( v16 )
    {
      while ( 1 )
      {
        if ( !v16 )
        {
          v15 = 0LL;
LABEL_10:
          if ( !v15 )
            goto LABEL_137;
          if ( (*(_BYTE *)v15 & 3) == 2 )
          {
            v17 = *(unsigned __int8 (__fastcall **)(_QWORD, _QWORD, _QWORD, _QWORD, _QWORD))(v69 + 128);
            if ( !v17 )
              goto LABEL_14;
            LOBYTE(v13) = 2;
            if ( v17(*v15 & 0xFFFFFFFFFFFFFFFCuLL, v13, 0LL, 0LL, 0LL) )
              goto LABEL_14;
          }
          v15 = (_QWORD *)(*v15 & 0xFFFFFFFFFFFFFFFCuLL);
          v16 = *v15;
          if ( !*v15 )
            break;
        }
        if ( QueryPortEndpointLocalAddress(v69, v16, v78) != -1 )
        {
          v13 = 0LL;
          goto LABEL_10;
        }
        v15 = (_QWORD *)(*v15 & 0xFFFFFFFFFFFFFFFCuLL);
        v13 = 0LL;
        v16 = *v15;
      }
    }
    v15 = 0LL;
LABEL_14:
    if ( !v15 )
    {
LABEL_137:
      v18 = 0LL;
LABEL_138:
      v9 = v69;
      goto LABEL_18;
    }
    v18 = (__int64 *)(*v15 & 0xFFFFFFFFFFFFFFFCuLL);
    v75 = v14;
    SpinLock = (PKSPIN_LOCK)v12;
    _InterlockedIncrement((volatile signed __int32 *)(v12 + 20));
    v19 = (__int64 *)(*v15 & 0xFFFFFFFFFFFFFFFCuLL);
    v72 = *v19;
    *v19 = (__int64)&v72;
    v73 = v19;
    if ( !v72 )
      goto LABEL_138;
    v9 = v69;
    if ( (v72 & 3) == 0 )
      *(_QWORD *)((v72 & 0xFFFFFFFFFFFFFFFCuLL) + 8) = &v72;
LABEL_18:
    KeReleaseInStackQueuedSpinLock(&LockHandle);
    if ( v18 )
      break;
    v8 = PortEnumerationNextPort;
    PortEnumerationNextPort = InetGetPortEnumerationNextPort(v9, PortEnumerationNextPort);
    if ( PortEnumerationNextPort == -1 )
      goto LABEL_140;
  }
  v76 = PortEnumerationNextPort;
LABEL_20:
  if ( !v18 )
    return v18 != 0LL ? 0x105 : 0;
  while ( 2 )
  {
    v20 = v18 - 15;
    if ( *v5 != v79 )
    {
      v21 = KfRaiseIrql(2u);
      _InterlockedAdd((volatile signed __int32 *)v20 + 4, 1u);
      if ( !KeTestSpinLock((PKSPIN_LOCK)v20 + 1) )
      {
        _InterlockedDecrement((volatile signed __int32 *)v20 + 4);
        KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)v20 + 1, &v85);
        _InterlockedAdd((volatile signed __int32 *)v20 + 4, 1u);
        KeReleaseInStackQueuedSpinLockFromDpcLevel(&v85);
      }
      if ( (*((_DWORD *)v20 + 7) & 2) != 0 )
      {
        v22 = v20[12];
        v23 = v20[13];
        if ( v22 )
        {
          v62 = *(_QWORD *)(v22 + 16);
          v25 = *(__m128i **)v62;
          v24 = *(struct $::$38AB66A4EA7C49F20D686D738A108FEA::$013671E5920392F7B68C675C97F9F7D8 *)(v62 + 8);
        }
        else
        {
          v24 = scopeid_unspecified.0;
          v25 = (__m128i *)&in6addr_any;
          if ( *(_WORD *)(v23 + 24) != 23 )
            v25 = (__m128i *)&in4addr_any;
        }
        v26 = *((_WORD *)v20 + 57);
        v27 = v6 + 56LL * (unsigned int)*v5;
        v28 = (__m128i *)(v27 + 8);
        if ( *(_WORD *)(v23 + 24) == 23 )
        {
          *(_WORD *)v27 = 23;
          *(_WORD *)(v27 + 2) = v26;
          *(_DWORD *)(v27 + 4) = 0;
          v29 = *v25;
          *(struct $::$38AB66A4EA7C49F20D686D738A108FEA::$013671E5920392F7B68C675C97F9F7D8 *)(v27 + 24) = v24;
          *v28 = v29;
          v30 = v28->m128i_i8[0];
          if ( v28->m128i_i8[0] == -1 )
          {
            v34 = *(_BYTE *)(v27 + 9) & 0xF;
          }
          else
          {
            v31 = (__m128i *)(v27 + 8);
            if ( ((unsigned __int8)v28 & 1) != 0 )
            {
              v89 = v29;
              v31 = &v89;
              v30 = _mm_cvtsi128_si32(v29);
            }
            if ( (v30 != -2 || (v31->m128i_i8[1] & 0xC0) != 0x80)
              && ((v32 = HIBYTE(v31->m128i_i16[0]), v33 = v32, v31->m128i_i16[0])
               || (v33 = v32, v31->m128i_i16[1])
               || v31->m128i_i16[2]
               || v31->m128i_i16[3]
               || v31->m128i_i16[4]
               || v31->m128i_i16[5]
               || v31->m128i_i16[6]
               || v31->m128i_i16[7] != 256) )
            {
              if ( (unsigned __int8)v31->m128i_i16[0] != 0xFE || (v34 = 5, (v33 & 0xC0) != 0xC0) )
                v34 = 14;
            }
            else
            {
              v34 = 2;
            }
          }
          if ( !v28->m128i_i16[0]
            && !*(_WORD *)(v27 + 10)
            && !*(_WORD *)(v27 + 12)
            && !*(_WORD *)(v27 + 14)
            && !*(_WORD *)(v27 + 16)
            && !*(_WORD *)(v27 + 18)
            && !*(_WORD *)(v27 + 20)
            && *(_WORD *)(v27 + 22) == 256
            || v34 == 14 )
          {
            *(_DWORD *)(v27 + 24) = 0;
          }
          if ( *(_DWORD *)(v27 + 24) >> 28 == v34 )
            *(_DWORD *)(v27 + 24) &= 0xFFFFFFFu;
        }
        else
        {
          *(_DWORD *)(v27 + 4) = v25->m128i_i32[0];
          *(_WORD *)v27 = 2;
          *(_WORD *)(v27 + 2) = v26;
          v28->m128i_i64[0] = 0LL;
        }
        *(_WORD *)(56LL * (unsigned int)*v5 + v6 + 28) = *(_WORD *)(v20[13] + 24);
        v35 = 56LL * (unsigned int)*v5;
        *(_WORD *)(v35 + v6 + 30) = 0;
        *(_DWORD *)(v35 + v6 + 32) = 0;
        if ( *(_WORD *)(v35 + v6 + 28) == 23 )
        {
          *(_WORD *)(v35 + v6 + 28) = 23;
          *(_QWORD *)(v35 + v6 + 36) = 0LL;
          *(_QWORD *)(v35 + v6 + 44) = 0LL;
          *(_DWORD *)(v35 + v6 + 52) = 0;
        }
        else
        {
          *(_WORD *)(v35 + v6 + 28) = 2;
          *(_QWORD *)(v35 + v6 + 36) = 0LL;
        }
        v36 = v81;
        if ( v81 )
        {
          memset((void *)(v81 + 32LL * (unsigned int)*v5), 0, 0x20uLL);
          *(_DWORD *)(32LL * (unsigned int)*v5 + v36 + 12) = (unsigned int)PsGetProcessId((PEPROCESS)v20[6]);
          *(_QWORD *)(32LL * (unsigned int)*v5 + v36 + 16) = v20[8];
          *(_QWORD *)(32LL * (unsigned int)*v5 + v36 + 24) = v20[9];
          v37 = (*((_BYTE *)v20 + 250) & 4) == 0 && !*((_WORD *)v20 + 56);
          *(_BYTE *)(32LL * (unsigned int)*v5 + v36 + 3) = v37;
        }
        v38 = v82;
        if ( v82 )
        {
          *(_BYTE *)(v82 + 16LL * (unsigned int)*v5 + 4) = (*((_BYTE *)v20 + 249) & 0x40) == 0;
          *(_DWORD *)(v38 + 16LL * (unsigned int)*v5) = 2;
          *(_DWORD *)(v38 + 16LL * (unsigned int)*v5 + 8) = 0;
          *(_DWORD *)(v38 + 16LL * (unsigned int)*v5 + 12) = 6;
        }
        ++*v5;
      }
      _InterlockedDecrement((volatile signed __int32 *)v20 + 4);
      KeLowerIrql(v21);
      if ( !*((_DWORD *)v20 + 6) )
        KeBugCheck(0x1Cu);
      if ( _InterlockedExchangeAdd((volatile signed __int32 *)v20 + 6, 0xFFFFFFFF) == 1 )
      {
        v64 = v20 + 16;
        if ( KeGetCurrentIrql() )
        {
          NetioInsertWorkQueue(&TcpCleanupListenerWorkQueue, v64);
        }
        else
        {
          *v64 = 0LL;
          TcpCleanupListenerWorkQueueRoutine(v20 + 16);
        }
      }
      v39 = SpinLock;
      v40 = v76;
      KeAcquireInStackQueuedSpinLock(SpinLock, &v86);
      while ( *((_DWORD *)v39 + 2) )
        ;
      v42 = v72;
      v43 = v73;
      *v73 = v72;
      if ( v42 && (v42 & 3) == 0 )
      {
        *(_QWORD *)((v42 & 0xFFFFFFFFFFFFFFFCuLL) + 8) = v43;
        v42 = *v43;
      }
      v44 = v77;
      while ( v42 )
      {
        while ( 1 )
        {
          if ( (v42 & 3) != 0 )
          {
            if ( *(_QWORD *)(v9 + 112) )
            {
              LOBYTE(v41) = v42 & 3;
              v60 = (*(__int64 (__fastcall **)(unsigned __int64, __int64, __int16 *))(v9 + 112))(
                      v42 & 0xFFFFFFFFFFFFFFFCuLL,
                      v41,
                      v70);
            }
            else
            {
              v70[0] = 0;
              v60 = 0LL;
            }
            if ( v60 != -1 )
              break;
          }
          v43 = (__int64 *)(*v43 & 0xFFFFFFFFFFFFFFFCuLL);
          v42 = *v43;
          if ( !*v43 )
          {
            v43 = 0LL;
            break;
          }
        }
        if ( !v43 )
          goto LABEL_73;
        LOBYTE(v41) = *(_BYTE *)v43 & 3;
        if ( (_BYTE)v41 == v44 )
        {
          v61 = *(unsigned __int8 (__fastcall **)(_QWORD, _QWORD, _QWORD, _QWORD, _QWORD))(v9 + 128);
          if ( !v61 || v61(*v43 & 0xFFFFFFFFFFFFFFFCuLL, v41, 0LL, 0LL, 0LL) )
            goto LABEL_72;
        }
        v43 = (__int64 *)(*v43 & 0xFFFFFFFFFFFFFFFCuLL);
        v42 = *v43;
      }
      v43 = 0LL;
LABEL_72:
      if ( !v43 )
      {
LABEL_73:
        if ( _InterlockedExchangeAdd((volatile signed __int32 *)v39 + 5, 0xFFFFFFFF) == 1 )
        {
          ExFreePoolWithTag((PVOID)v39[3], 0);
          v39[3] = 0LL;
        }
        v18 = 0LL;
        goto LABEL_76;
      }
      v18 = (__int64 *)(*v43 & 0xFFFFFFFFFFFFFFFCuLL);
      v72 = *v18;
      *v18 = (__int64)&v72;
      v73 = v18;
      if ( v72 && (v72 & 3) == 0 )
        *(_QWORD *)((v72 & 0xFFFFFFFFFFFFFFFCuLL) + 8) = &v72;
LABEL_76:
      KeReleaseInStackQueuedSpinLock(&v86);
      if ( !v18 )
      {
        v45 = (_RTL_BITMAP *)(v9 + 216);
        SetBits = RtlFindSetBits((PRTL_BITMAP)(v9 + 216), 1u, v40 + 1);
        if ( SetBits == -1 )
          goto LABEL_99;
        while ( 2 )
        {
          v56 = *(_DWORD *)(v9 + 156);
          v57 = __ROR2__(v56, 8);
          if ( v57 )
          {
            if ( (unsigned __int16)SetBits >= v57 )
            {
              v65 = HIWORD(v56);
              if ( (unsigned __int16)SetBits <= (unsigned __int16)(v57 + v65 - 1) )
              {
                SetBits = v65 + v57;
                if ( SetBits > 0xFFFF )
                  SetBits = 0;
              }
            }
          }
LABEL_99:
          if ( SetBits == -1 || SetBits <= v40 )
          {
            v18 = 0LL;
          }
          else
          {
            v47 = v77;
            v48 = (unsigned __int16)__ROR2__(__ROR2__(SetBits, 8), 8);
            v49 = *(_QWORD *)(v9 + 8 * (v48 >> 8) + 232);
            KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)v49, &v87);
            while ( *(_DWORD *)(v49 + 8) )
              ;
            if ( *(_WORD *)(v49 + 16) )
            {
              v51 = *(_QWORD *)(v49 + 24) + 24LL * (unsigned __int8)v48;
              v52 = (_BYTE *)(v51 + 8);
              v53 = *(_QWORD *)(v51 + 8);
              if ( v53 )
              {
                while ( v53 )
                {
                  while ( (v53 & 3) != 0 )
                  {
                    v54 = *(__int64 (__fastcall **)(_QWORD, _QWORD, _QWORD))(v69 + 112);
                    if ( v54 )
                    {
                      LOBYTE(v50) = v53 & 3;
                      v55 = v54(v53 & 0xFFFFFFFFFFFFFFFCuLL, v50, &v71);
                    }
                    else
                    {
                      v71 = 0;
                      v55 = 0LL;
                    }
                    if ( v55 == -1 )
                      break;
LABEL_89:
                    if ( !v52 )
                      goto LABEL_94;
                    LOBYTE(v50) = *v52 & 3;
                    if ( (_BYTE)v50 == v47 )
                    {
                      v58 = *(unsigned __int8 (__fastcall **)(_QWORD, _QWORD, _QWORD, _QWORD, _QWORD))(v69 + 128);
                      if ( !v58 || v58(*(_QWORD *)v52 & 0xFFFFFFFFFFFFFFFCuLL, v50, 0LL, 0LL, 0LL) )
                        goto LABEL_93;
                    }
                    v52 = (_BYTE *)(*(_QWORD *)v52 & 0xFFFFFFFFFFFFFFFCuLL);
                    v53 = *(_QWORD *)v52;
                    if ( !*(_QWORD *)v52 )
                      goto LABEL_92;
                  }
                  v52 = (_BYTE *)(*(_QWORD *)v52 & 0xFFFFFFFFFFFFFFFCuLL);
                  v53 = *(_QWORD *)v52;
                }
                v52 = 0LL;
                goto LABEL_89;
              }
LABEL_92:
              v52 = 0LL;
LABEL_93:
              if ( !v52 )
              {
LABEL_94:
                v18 = 0LL;
                goto LABEL_95;
              }
              v18 = (__int64 *)(*(_QWORD *)v52 & 0xFFFFFFFFFFFFFFFCuLL);
              v75 = v51;
              SpinLock = (PKSPIN_LOCK)v49;
              _InterlockedAdd((volatile signed __int32 *)(v49 + 20), 1u);
              v59 = (__int64 *)(*(_QWORD *)v52 & 0xFFFFFFFFFFFFFFFCuLL);
              v72 = *v59;
              *v59 = (__int64)&v72;
              v73 = v59;
              if ( v72 )
              {
                v9 = v69;
                if ( (v72 & 3) == 0 )
                  *(_QWORD *)((v72 & 0xFFFFFFFFFFFFFFFCuLL) + 8) = &v72;
              }
              else
              {
LABEL_95:
                v9 = v69;
              }
            }
            else
            {
              v18 = 0LL;
            }
            KeReleaseInStackQueuedSpinLock(&v87);
            if ( !v18 )
            {
              v40 = SetBits;
              SetBits = RtlFindSetBits(v45, 1u, SetBits + 1);
              if ( SetBits != -1 )
                continue;
              goto LABEL_99;
            }
            v76 = SetBits;
          }
          break;
        }
        v6 = v80;
      }
      if ( !v18 )
        return v18 != 0LL ? 0x105 : 0;
      v5 = (_DWORD *)v83;
      continue;
    }
    break;
  }
  TcpDereferenceListener(v18 - 15);
  v66 = SpinLock;
  KeAcquireInStackQueuedSpinLock(SpinLock, &v88);
  while ( *((_DWORD *)v66 + 2) )
    ;
  v67 = v72;
  v68 = v73;
  *v73 = v72;
  if ( v67 && (v67 & 3) == 0 )
    *(_QWORD *)((v67 & 0xFFFFFFFFFFFFFFFCuLL) + 8) = v68;
  DereferenceAssignmentArray((__int64)v66);
  KeReleaseInStackQueuedSpinLock(&v88);
  return v18 != 0LL ? 0x105 : 0;
}
