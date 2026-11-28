/*
 * XREFs of TcpEnumerateListeners @ 0x1C00C6724
 * Callers:
 *     TcpEnumerateConnectionType @ 0x1C00C5BBC (TcpEnumerateConnectionType.c)
 * Callees:
 *     TcpCleanupListenerWorkQueueRoutine @ 0x1C00AA3C0 (TcpCleanupListenerWorkQueueRoutine.c)
 *     InetBeginEnumeratePortPool @ 0x1C00C6EAC (InetBeginEnumeratePortPool.c)
 *     TcpGetPortPoolInCurrentCompartment @ 0x1C00C7190 (TcpGetPortPoolInCurrentCompartment.c)
 *     TcpDereferenceListener @ 0x1C00CD8BC (TcpDereferenceListener.c)
 *     DereferenceAssignmentArray @ 0x1C00DF3E8 (DereferenceAssignmentArray.c)
 *     __security_check_cookie @ 0x1C00E2880 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C00E5800 (_guard_dispatch_icall_nop.c)
 *     memset @ 0x1C00E5B80 (memset.c)
 */

__int64 __fastcall TcpEnumerateListeners(__int64 a1, __int64 a2, __int64 a3, int a4, _DWORD *a5)
{
  _DWORD *v5; // r14
  int v6; // esi
  __int64 v7; // r13
  __int64 v8; // r12
  __int64 v9; // r15
  __int64 *v10; // rbx
  __int64 *v11; // rdi
  KIRQL v12; // si
  __int64 v13; // rax
  __int64 v14; // r8
  struct $::$38AB66A4EA7C49F20D686D738A108FEA::$013671E5920392F7B68C675C97F9F7D8 v15; // eax
  __m128i *v16; // rdx
  __int16 v17; // r9
  __int64 v18; // r11
  __m128i *v19; // rcx
  __m128i v20; // xmm0
  __int8 v21; // al
  __m128i *v22; // rdx
  __int16 v23; // r9
  char v24; // al
  int v25; // edx
  __int64 v26; // rcx
  __int64 v27; // rbx
  char v28; // cl
  PKSPIN_LOCK v29; // rdi
  ULONG v30; // r14d
  __int64 v31; // rdx
  __int64 v32; // rax
  __int64 *v33; // rbx
  char v34; // si
  _RTL_BITMAP *v35; // r13
  ULONG i; // r8d
  ULONG SetBits; // edi
  unsigned int v38; // edx
  unsigned __int16 v39; // cx
  char v40; // r12
  unsigned __int64 v41; // rbx
  __int64 v42; // r14
  __int64 v43; // rdx
  __int64 v44; // r15
  _BYTE *v45; // rsi
  __int64 v46; // rax
  __int64 v47; // rbx
  __int64 v48; // rax
  unsigned __int8 (__fastcall *v49)(unsigned __int64, __int64, _QWORD, _QWORD, _QWORD); // rax
  __int64 *v50; // rcx
  __int64 v51; // rax
  unsigned __int8 (__fastcall *v52)(unsigned __int64, __int64, _QWORD, _QWORD, _QWORD); // rax
  __int64 v53; // rax
  _QWORD *v55; // rdx
  unsigned int v56; // edx
  PKSPIN_LOCK v57; // rdi
  __int64 v58; // rax
  __int64 *v59; // rcx
  char v60; // [rsp+30h] [rbp-D0h] BYREF
  char v61[3]; // [rsp+31h] [rbp-CFh] BYREF
  __int16 v62; // [rsp+34h] [rbp-CCh] BYREF
  __int16 v63; // [rsp+38h] [rbp-C8h] BYREF
  __int64 PortPoolInCurrentCompartment; // [rsp+40h] [rbp-C0h]
  __int64 v65; // [rsp+48h] [rbp-B8h] BYREF
  __int64 *v66; // [rsp+50h] [rbp-B0h]
  PKSPIN_LOCK SpinLock; // [rsp+58h] [rbp-A8h]
  __int64 v68; // [rsp+60h] [rbp-A0h]
  ULONG v69; // [rsp+68h] [rbp-98h]
  char v70; // [rsp+6Ch] [rbp-94h]
  int v71; // [rsp+78h] [rbp-88h]
  __int64 v72; // [rsp+80h] [rbp-80h]
  __int64 v73; // [rsp+90h] [rbp-70h]
  __int64 v74; // [rsp+98h] [rbp-68h]
  __int64 v75; // [rsp+A0h] [rbp-60h]
  struct _KLOCK_QUEUE_HANDLE v76; // [rsp+A8h] [rbp-58h] BYREF
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+C0h] [rbp-40h] BYREF
  struct _KLOCK_QUEUE_HANDLE v78; // [rsp+D8h] [rbp-28h] BYREF
  struct _KLOCK_QUEUE_HANDLE v79; // [rsp+F0h] [rbp-10h] BYREF
  __m128i v80; // [rsp+108h] [rbp+8h] BYREF

  v5 = a5;
  v6 = a4;
  v74 = (__int64)a5;
  v7 = a3;
  v71 = a4;
  v8 = a1;
  v72 = a3;
  v73 = a2;
  v75 = a1;
  PortPoolInCurrentCompartment = TcpGetPortPoolInCurrentCompartment();
  v9 = PortPoolInCurrentCompartment;
  v10 = (__int64 *)InetBeginEnumeratePortPool(PortPoolInCurrentCompartment, 2LL, &v65);
  if ( !v10 )
    return v10 != 0LL ? 0x105 : 0;
  while ( 1 )
  {
    v11 = v10 - 15;
    if ( *v5 == v6 )
      break;
    v12 = KfRaiseIrql(2u);
    _InterlockedAdd((volatile signed __int32 *)v11 + 4, 1u);
    if ( !KeTestSpinLock((PKSPIN_LOCK)v11 + 1) )
    {
      _InterlockedDecrement((volatile signed __int32 *)v11 + 4);
      KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)v11 + 1, &v76);
      _InterlockedAdd((volatile signed __int32 *)v11 + 4, 1u);
      KeReleaseInStackQueuedSpinLockFromDpcLevel(&v76);
    }
    if ( (*((_DWORD *)v11 + 7) & 2) != 0 )
    {
      v13 = v11[12];
      v14 = v11[13];
      if ( v13 )
      {
        v53 = *(_QWORD *)(v13 + 16);
        v16 = *(__m128i **)v53;
        v15 = *(struct $::$38AB66A4EA7C49F20D686D738A108FEA::$013671E5920392F7B68C675C97F9F7D8 *)(v53 + 8);
      }
      else
      {
        v15 = scopeid_unspecified.0;
        v16 = (__m128i *)&in6addr_any;
        if ( *(_WORD *)(v14 + 24) != 23 )
          v16 = (__m128i *)&in4addr_any;
      }
      v17 = *((_WORD *)v11 + 57);
      v18 = v8 + 56LL * (unsigned int)*v5;
      v19 = (__m128i *)(v18 + 8);
      if ( *(_WORD *)(v14 + 24) == 23 )
      {
        *(_WORD *)(v18 + 2) = v17;
        *(_WORD *)v18 = 23;
        *(_DWORD *)(v18 + 4) = 0;
        v20 = *v16;
        *(struct $::$38AB66A4EA7C49F20D686D738A108FEA::$013671E5920392F7B68C675C97F9F7D8 *)(v18 + 24) = v15;
        *v19 = v20;
        v21 = v19->m128i_i8[0];
        if ( v19->m128i_i8[0] == -1 )
        {
          v25 = *(_BYTE *)(v18 + 9) & 0xF;
        }
        else
        {
          v22 = (__m128i *)(v18 + 8);
          if ( ((unsigned __int8)v19 & 1) != 0 )
          {
            v80 = v20;
            v22 = &v80;
            v21 = _mm_cvtsi128_si32(v20);
          }
          if ( (v21 != -2 || (v22->m128i_i8[1] & 0xC0) != 0x80)
            && ((v23 = HIBYTE(v22->m128i_i16[0]), v24 = v23, v22->m128i_i16[0])
             || (v24 = v23, v22->m128i_i16[1])
             || v22->m128i_i16[2]
             || v22->m128i_i16[3]
             || v22->m128i_i16[4]
             || v22->m128i_i16[5]
             || v22->m128i_i16[6]
             || v22->m128i_i16[7] != 256) )
          {
            if ( (unsigned __int8)v22->m128i_i16[0] != 0xFE || (v25 = 5, (v24 & 0xC0) != 0xC0) )
              v25 = 14;
          }
          else
          {
            v25 = 2;
          }
        }
        if ( !v19->m128i_i16[0]
          && !*(_WORD *)(v18 + 10)
          && !*(_WORD *)(v18 + 12)
          && !*(_WORD *)(v18 + 14)
          && !*(_WORD *)(v18 + 16)
          && !*(_WORD *)(v18 + 18)
          && !*(_WORD *)(v18 + 20)
          && *(_WORD *)(v18 + 22) == 256
          || v25 == 14 )
        {
          *(_DWORD *)(v18 + 24) = 0;
        }
        if ( *(_DWORD *)(v18 + 24) >> 28 == v25 )
          *(_DWORD *)(v18 + 24) &= 0xFFFFFFFu;
      }
      else
      {
        *(_DWORD *)(v18 + 4) = v16->m128i_i32[0];
        *(_WORD *)v18 = 2;
        *(_WORD *)(v18 + 2) = v17;
        v19->m128i_i64[0] = 0LL;
      }
      *(_WORD *)(56LL * (unsigned int)*v5 + v8 + 28) = *(_WORD *)(v11[13] + 24);
      v26 = 56LL * (unsigned int)*v5;
      *(_WORD *)(v26 + v8 + 30) = 0;
      *(_DWORD *)(v26 + v8 + 32) = 0;
      if ( *(_WORD *)(v26 + v8 + 28) == 23 )
      {
        *(_WORD *)(v26 + v8 + 28) = 23;
        *(_QWORD *)(v26 + v8 + 36) = 0LL;
        *(_QWORD *)(v26 + v8 + 44) = 0LL;
        *(_DWORD *)(v26 + v8 + 52) = 0;
      }
      else
      {
        *(_WORD *)(v26 + v8 + 28) = 2;
        *(_QWORD *)(v26 + v8 + 36) = 0LL;
      }
      v27 = v73;
      if ( v73 )
      {
        memset((void *)(v73 + 32LL * (unsigned int)*v5), 0, 0x20uLL);
        *(_DWORD *)(32LL * (unsigned int)*v5 + v27 + 12) = (unsigned int)PsGetProcessId((PEPROCESS)v11[6]);
        *(_QWORD *)(32LL * (unsigned int)*v5 + v27 + 16) = v11[8];
        *(_QWORD *)(32LL * (unsigned int)*v5 + v27 + 24) = v11[9];
        if ( (*((_BYTE *)v11 + 250) & 1) != 0 || (v28 = 1, *((_WORD *)v11 + 56)) )
          v28 = 0;
        *(_BYTE *)(32LL * (unsigned int)*v5 + v27 + 3) = v28;
      }
      if ( v7 )
      {
        *(_BYTE *)(v7 + 16LL * (unsigned int)*v5 + 4) = (*((_BYTE *)v11 + 249) & 0x10) == 0;
        *(_DWORD *)(v7 + 16LL * (unsigned int)*v5) = 2;
        *(_DWORD *)(v7 + 16LL * (unsigned int)*v5 + 8) = 0;
        *(_DWORD *)(v7 + 16LL * (unsigned int)*v5 + 12) = 6;
      }
      ++*v5;
    }
    _InterlockedDecrement((volatile signed __int32 *)v11 + 4);
    KeLowerIrql(v12);
    if ( !*((_DWORD *)v11 + 6) )
      KeBugCheck(0x1Cu);
    if ( _InterlockedExchangeAdd((volatile signed __int32 *)v11 + 6, 0xFFFFFFFF) == 1 )
    {
      v55 = v11 + 16;
      if ( KeGetCurrentIrql() )
      {
        NetioInsertWorkQueue(&TcpCleanupListenerWorkQueue, v55);
      }
      else
      {
        *v55 = 0LL;
        TcpCleanupListenerWorkQueueRoutine(v11 + 16);
      }
    }
    v29 = SpinLock;
    v30 = v69;
    KeAcquireInStackQueuedSpinLock(SpinLock, &LockHandle);
    while ( *((_DWORD *)v29 + 2) )
      ;
    v32 = v65;
    v33 = v66;
    *v66 = v65;
    if ( v32 && (v32 & 3) == 0 )
    {
      *(_QWORD *)((v32 & 0xFFFFFFFFFFFFFFFCuLL) + 8) = v33;
      v32 = *v33;
    }
    v34 = v70;
    while ( v32 )
    {
      while ( 1 )
      {
        if ( (v32 & 3) != 0 )
        {
          if ( *(_QWORD *)(v9 + 112) )
          {
            LOBYTE(v31) = v32 & 3;
            v51 = (*(__int64 (__fastcall **)(unsigned __int64, __int64, __int16 *, char *))(v9 + 112))(
                    v32 & 0xFFFFFFFFFFFFFFFCuLL,
                    v31,
                    &v62,
                    &v60);
          }
          else
          {
            v62 = 0;
            v51 = 0LL;
            v60 = 0;
          }
          if ( v51 != -1 )
            break;
        }
        v33 = (__int64 *)(*v33 & 0xFFFFFFFFFFFFFFFCuLL);
        v32 = *v33;
        if ( !*v33 )
        {
          v33 = 0LL;
          break;
        }
      }
      if ( !v33 )
        goto LABEL_54;
      LOBYTE(v31) = *(_BYTE *)v33 & 3;
      if ( (_BYTE)v31 == v34 )
      {
        v52 = *(unsigned __int8 (__fastcall **)(_QWORD, _QWORD, _QWORD, _QWORD, _QWORD))(v9 + 128);
        if ( !v52 || v52(*v33 & 0xFFFFFFFFFFFFFFFCuLL, v31, 0LL, 0LL, 0LL) )
          goto LABEL_53;
      }
      v33 = (__int64 *)(*v33 & 0xFFFFFFFFFFFFFFFCuLL);
      v32 = *v33;
    }
    v33 = 0LL;
LABEL_53:
    if ( !v33 )
    {
LABEL_54:
      if ( _InterlockedExchangeAdd((volatile signed __int32 *)v29 + 5, 0xFFFFFFFF) == 1 )
      {
        ExFreePoolWithTag((PVOID)v29[3], 0);
        v29[3] = 0LL;
      }
      v10 = 0LL;
      goto LABEL_57;
    }
    v10 = (__int64 *)(*v33 & 0xFFFFFFFFFFFFFFFCuLL);
    v65 = *v10;
    *v10 = (__int64)&v65;
    v66 = v10;
    if ( v65 && (v65 & 3) == 0 )
      *(_QWORD *)((v65 & 0xFFFFFFFFFFFFFFFCuLL) + 8) = &v65;
LABEL_57:
    KeReleaseInStackQueuedSpinLock(&LockHandle);
    if ( v10 )
      goto LABEL_86;
    v35 = (_RTL_BITMAP *)(v9 + 208);
    for ( i = v30 + 1; ; i = SetBits + 1 )
    {
      SetBits = RtlFindSetBits(v35, 1u, i);
      if ( SetBits != -1 )
      {
        v38 = *(_DWORD *)(v9 + 148);
        v39 = __ROR2__(v38, 8);
        if ( v39 )
        {
          if ( (unsigned __int16)SetBits >= v39 )
          {
            v56 = HIWORD(v38);
            if ( (unsigned __int16)SetBits <= (unsigned __int16)(v39 + v56 - 1) )
            {
              SetBits = v56 + v39;
              if ( SetBits > 0xFFFF )
                SetBits = 0;
            }
          }
        }
      }
      if ( SetBits == -1 || SetBits <= v30 )
      {
        v10 = 0LL;
        goto LABEL_85;
      }
      v40 = v70;
      v41 = (unsigned __int16)__ROR2__(__ROR2__(SetBits, 8), 8);
      v42 = *(_QWORD *)(v9 + 8 * (v41 >> 8) + 224);
      KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)v42, &v78);
      while ( *(_DWORD *)(v42 + 8) )
        ;
      if ( *(_WORD *)(v42 + 16) )
      {
        v44 = *(_QWORD *)(v42 + 24) + 24LL * (unsigned __int8)v41;
        v45 = (_BYTE *)(v44 + 8);
        v46 = *(_QWORD *)(v44 + 8);
        if ( v46 )
        {
          v47 = PortPoolInCurrentCompartment;
          while ( v46 )
          {
            while ( (v46 & 3) != 0 )
            {
              if ( *(_QWORD *)(v47 + 112) )
              {
                LOBYTE(v43) = v46 & 3;
                v48 = (*(__int64 (__fastcall **)(unsigned __int64, __int64, __int16 *, char *))(v47 + 112))(
                        v46 & 0xFFFFFFFFFFFFFFFCuLL,
                        v43,
                        &v63,
                        v61);
              }
              else
              {
                v63 = 0;
                v48 = 0LL;
                v61[0] = 0;
              }
              if ( v48 == -1 )
                break;
LABEL_73:
              if ( !v45 )
                goto LABEL_81;
              LOBYTE(v43) = *v45 & 3;
              if ( (_BYTE)v43 == v40 )
              {
                v49 = *(unsigned __int8 (__fastcall **)(_QWORD, _QWORD, _QWORD, _QWORD, _QWORD))(v47 + 128);
                if ( !v49 || v49(*(_QWORD *)v45 & 0xFFFFFFFFFFFFFFFCuLL, v43, 0LL, 0LL, 0LL) )
                  goto LABEL_77;
              }
              v45 = (_BYTE *)(*(_QWORD *)v45 & 0xFFFFFFFFFFFFFFFCuLL);
              v46 = *(_QWORD *)v45;
              if ( !*(_QWORD *)v45 )
                goto LABEL_104;
            }
            v45 = (_BYTE *)(*(_QWORD *)v45 & 0xFFFFFFFFFFFFFFFCuLL);
            v46 = *(_QWORD *)v45;
          }
          v45 = 0LL;
          goto LABEL_73;
        }
LABEL_104:
        v45 = 0LL;
LABEL_77:
        if ( !v45 )
        {
LABEL_81:
          v10 = 0LL;
LABEL_82:
          v9 = PortPoolInCurrentCompartment;
          goto LABEL_83;
        }
        v10 = (__int64 *)(*(_QWORD *)v45 & 0xFFFFFFFFFFFFFFFCuLL);
        v68 = v44;
        SpinLock = (PKSPIN_LOCK)v42;
        _InterlockedAdd((volatile signed __int32 *)(v42 + 20), 1u);
        v50 = (__int64 *)(*(_QWORD *)v45 & 0xFFFFFFFFFFFFFFFCuLL);
        v65 = *v50;
        *v50 = (__int64)&v65;
        v66 = v50;
        if ( !v65 )
          goto LABEL_82;
        v9 = PortPoolInCurrentCompartment;
        if ( (v65 & 3) == 0 )
          *(_QWORD *)((v65 & 0xFFFFFFFFFFFFFFFCuLL) + 8) = &v65;
      }
      else
      {
        v10 = 0LL;
      }
LABEL_83:
      KeReleaseInStackQueuedSpinLock(&v78);
      if ( v10 )
        break;
      v30 = SetBits;
    }
    v69 = SetBits;
LABEL_85:
    v7 = v72;
    if ( !v10 )
      return v10 != 0LL ? 0x105 : 0;
LABEL_86:
    v5 = (_DWORD *)v74;
    v8 = v75;
    v6 = v71;
  }
  TcpDereferenceListener(v10 - 15);
  v57 = SpinLock;
  KeAcquireInStackQueuedSpinLock(SpinLock, &v79);
  while ( *((_DWORD *)v57 + 2) )
    ;
  v58 = v65;
  v59 = v66;
  *v66 = v65;
  if ( v58 && (v58 & 3) == 0 )
    *(_QWORD *)((v58 & 0xFFFFFFFFFFFFFFFCuLL) + 8) = v59;
  DereferenceAssignmentArray(v57);
  KeReleaseInStackQueuedSpinLock(&v79);
  return v10 != 0LL ? 0x105 : 0;
}
