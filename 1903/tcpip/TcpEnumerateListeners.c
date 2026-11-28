/*
 * XREFs of TcpEnumerateListeners @ 0x1C00A04EC
 * Callers:
 *     TcpEnumerateConnectionType @ 0x1C009EFDC (TcpEnumerateConnectionType.c)
 * Callees:
 *     DereferenceAssignmentArray @ 0x1C002BF88 (DereferenceAssignmentArray.c)
 *     InetGetCompartmentContext @ 0x1C0040984 (InetGetCompartmentContext.c)
 *     TcpDereferenceListener @ 0x1C007FEAC (TcpDereferenceListener.c)
 *     TcpCleanupListenerWorkQueueRoutine @ 0x1C008A000 (TcpCleanupListenerWorkQueueRoutine.c)
 *     GetCurrentThreadCompartmentId @ 0x1C00A0DD4 (GetCurrentThreadCompartmentId.c)
 *     InetBeginEnumeratePortPool @ 0x1C00A0E30 (InetBeginEnumeratePortPool.c)
 *     __security_check_cookie @ 0x1C00D3810 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C00D4740 (_guard_dispatch_icall_nop.c)
 *     memset @ 0x1C00D4AC0 (memset.c)
 */

__int64 __fastcall TcpEnumerateListeners(__int64 a1, __int64 a2, __int64 a3, int a4, _DWORD *a5)
{
  _DWORD *v5; // r14
  __int64 v6; // r13
  __int64 v7; // r15
  int v8; // esi
  NET_IF_COMPARTMENT_ID CurrentThreadCompartmentId; // eax
  __int64 v10; // r12
  _QWORD *v11; // rbx
  _QWORD *v12; // rdi
  KIRQL v13; // si
  __int64 v14; // rax
  __int64 v15; // r9
  struct $::$38AB66A4EA7C49F20D686D738A108FEA::$013671E5920392F7B68C675C97F9F7D8 v16; // eax
  __int128 *v17; // r8
  __int64 v18; // rax
  __int16 v19; // r11
  __int64 v20; // r10
  _OWORD *v21; // rdx
  __int128 v22; // xmm0
  char v23; // al
  int v24; // ecx
  __int128 *v25; // rcx
  char v26; // al
  __int64 v27; // rcx
  __int64 v28; // rbx
  char v29; // cl
  _QWORD *v30; // rdx
  __int64 v31; // rdi
  ULONG v32; // r14d
  __int64 v33; // rdx
  __int64 *v34; // rbx
  __int64 v35; // rcx
  char v36; // si
  _RTL_BITMAP *v37; // r13
  ULONG SetBits; // edi
  unsigned int v39; // ecx
  unsigned __int16 v40; // dx
  __int64 v41; // rsi
  char v42; // r12
  unsigned __int64 v43; // rbx
  __int64 v44; // r14
  __int64 v45; // rdx
  __int64 v46; // r15
  __int64 *i; // rsi
  __int64 v48; // rbx
  __int64 v49; // rcx
  unsigned int v50; // eax
  unsigned __int16 v51; // dx
  _QWORD *v52; // rcx
  __int64 v53; // rdi
  __int64 v54; // rax
  __int64 v55; // rcx
  __int64 v57; // [rsp+30h] [rbp-D0h]
  _BYTE v58[4]; // [rsp+38h] [rbp-C8h] BYREF
  _BYTE v59[4]; // [rsp+3Ch] [rbp-C4h] BYREF
  int v60; // [rsp+40h] [rbp-C0h]
  _QWORD v61[8]; // [rsp+50h] [rbp-B0h] BYREF
  __int64 v62; // [rsp+90h] [rbp-70h]
  __int64 v63; // [rsp+A0h] [rbp-60h]
  __int64 v64; // [rsp+A8h] [rbp-58h]
  __int64 v65; // [rsp+B0h] [rbp-50h]
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+B8h] [rbp-48h] BYREF
  struct _KLOCK_QUEUE_HANDLE v67; // [rsp+D0h] [rbp-30h] BYREF
  struct _KLOCK_QUEUE_HANDLE v68; // [rsp+E8h] [rbp-18h] BYREF
  struct _KLOCK_QUEUE_HANDLE v69; // [rsp+100h] [rbp+0h] BYREF
  __int128 v70; // [rsp+118h] [rbp+18h] BYREF

  v5 = a5;
  v6 = a3;
  v63 = a2;
  v7 = a1;
  v62 = a3;
  v65 = a1;
  v8 = a4;
  v60 = a4;
  v64 = (__int64)a5;
  memset(v61, 0, sizeof(v61));
  CurrentThreadCompartmentId = GetCurrentThreadCompartmentId();
  v10 = *(_QWORD *)InetGetCompartmentContext(TcpCompartmentSet, CurrentThreadCompartmentId);
  v57 = v10;
  v11 = (_QWORD *)InetBeginEnumeratePortPool(v10, 2LL, v61);
  while ( v11 )
  {
    v12 = v11 - 15;
    if ( *v5 == v8 )
    {
      TcpDereferenceListener((__int64)(v11 - 15));
      v53 = v61[3];
      memset(&v69, 0, sizeof(v69));
      KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)v61[3], &v69);
      while ( *(_DWORD *)(v53 + 8) )
        ;
      v54 = v61[0];
      v55 = v61[2];
      *(_QWORD *)v61[2] = v61[0];
      if ( v54 && (v54 & 3) == 0 )
        *(_QWORD *)((v54 & 0xFFFFFFFFFFFFFFFCuLL) + 16) = v55;
      DereferenceAssignmentArray(v53);
      KeReleaseInStackQueuedSpinLock(&v69);
      return v11 != 0LL ? 0x105 : 0;
    }
    v13 = KfRaiseIrql(2u);
    memset(&LockHandle, 0, sizeof(LockHandle));
    _InterlockedAdd((volatile signed __int32 *)v12 + 4, 1u);
    if ( !KeTestSpinLock(v12 + 1) )
    {
      _InterlockedDecrement((volatile signed __int32 *)v12 + 4);
      KeAcquireInStackQueuedSpinLockAtDpcLevel(v12 + 1, &LockHandle);
      _InterlockedAdd((volatile signed __int32 *)v12 + 4, 1u);
      KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
    }
    if ( (*((_DWORD *)v12 + 7) & 2) != 0 )
    {
      v14 = v12[12];
      v15 = v12[13];
      if ( v14 )
      {
        v18 = *(_QWORD *)(v14 + 16);
        v17 = *(__int128 **)v18;
        v16 = *(struct $::$38AB66A4EA7C49F20D686D738A108FEA::$013671E5920392F7B68C675C97F9F7D8 *)(v18 + 8);
      }
      else
      {
        v16 = scopeid_unspecified.0;
        v17 = (__int128 *)&in6addr_any;
        if ( *(_WORD *)(v15 + 24) != 23 )
          v17 = (__int128 *)&in4addr_any;
      }
      v19 = *((_WORD *)v12 + 57);
      v20 = v7 + 56LL * (unsigned int)*v5;
      v21 = (_OWORD *)(v20 + 8);
      if ( *(_WORD *)(v15 + 24) == 23 )
      {
        *(_WORD *)v20 = 23;
        *(_WORD *)(v20 + 2) = v19;
        *(_DWORD *)(v20 + 4) = 0;
        v22 = *v17;
        *(struct $::$38AB66A4EA7C49F20D686D738A108FEA::$013671E5920392F7B68C675C97F9F7D8 *)(v20 + 24) = v16;
        *v21 = v22;
        v23 = *(_BYTE *)v21;
        if ( *(_BYTE *)v21 == 0xFF )
        {
          v24 = *(_BYTE *)(v20 + 9) & 0xF;
        }
        else
        {
          v25 = (__int128 *)(v20 + 8);
          v70 = 0uLL;
          if ( ((unsigned __int8)v21 & 1) != 0 )
          {
            v70 = v22;
            v25 = &v70;
            v23 = v22;
          }
          if ( (v23 != -2 || (*((_BYTE *)v25 + 1) & 0xC0) != 0x80)
            && (*(_WORD *)v25
             || *((_WORD *)v25 + 1)
             || *((_WORD *)v25 + 2)
             || *((_WORD *)v25 + 3)
             || *((_WORD *)v25 + 4)
             || *((_WORD *)v25 + 5)
             || *((_WORD *)v25 + 6)
             || *((_WORD *)v25 + 7) != 256) )
          {
            if ( *(_BYTE *)v25 != 0xFE || (v26 = *((_BYTE *)v25 + 1), v24 = 5, (v26 & 0xC0) != 0xC0) )
              v24 = 14;
          }
          else
          {
            v24 = 2;
          }
        }
        if ( !*(_WORD *)v21
          && !*(_WORD *)(v20 + 10)
          && !*(_WORD *)(v20 + 12)
          && !*(_WORD *)(v20 + 14)
          && !*(_WORD *)(v20 + 16)
          && !*(_WORD *)(v20 + 18)
          && !*(_WORD *)(v20 + 20)
          && *(_WORD *)(v20 + 22) == 256
          || v24 == 14 )
        {
          *(_DWORD *)(v20 + 24) = 0;
        }
        if ( *(_DWORD *)(v20 + 24) >> 28 == v24 )
          *(_DWORD *)(v20 + 24) &= 0xFFFFFFFu;
      }
      else
      {
        *(_DWORD *)(v20 + 4) = *(_DWORD *)v17;
        *(_WORD *)v20 = 2;
        *(_WORD *)(v20 + 2) = v19;
        *(_QWORD *)v21 = 0LL;
      }
      *(_WORD *)(56LL * (unsigned int)*v5 + v7 + 28) = *(_WORD *)(v12[13] + 24LL);
      v27 = 56LL * (unsigned int)*v5;
      *(_WORD *)(v27 + v7 + 30) = 0;
      *(_DWORD *)(v27 + v7 + 32) = 0;
      if ( *(_WORD *)(v27 + v7 + 28) == 23 )
      {
        *(_WORD *)(v27 + v7 + 28) = 23;
        *(_QWORD *)(v27 + v7 + 36) = 0LL;
        *(_QWORD *)(v27 + v7 + 44) = 0LL;
        *(_DWORD *)(v27 + v7 + 52) = 0;
      }
      else
      {
        *(_WORD *)(v27 + v7 + 28) = 2;
        *(_QWORD *)(v27 + v7 + 36) = 0LL;
      }
      v28 = v63;
      if ( v63 )
      {
        memset((void *)(v63 + 32LL * (unsigned int)*v5), 0, 0x20uLL);
        *(_DWORD *)(32LL * (unsigned int)*v5 + v28 + 12) = (unsigned int)PsGetProcessId((PEPROCESS)v12[6]);
        *(_QWORD *)(32LL * (unsigned int)*v5 + v28 + 16) = v12[8];
        *(_QWORD *)(32LL * (unsigned int)*v5 + v28 + 24) = v12[9];
        if ( (*((_BYTE *)v12 + 258) & 1) != 0 || (v29 = 1, *((_WORD *)v12 + 56)) )
          v29 = 0;
        *(_BYTE *)(32LL * (unsigned int)*v5 + v28 + 3) = v29;
      }
      if ( v6 )
      {
        *(_BYTE *)(v6 + 16LL * (unsigned int)*v5 + 4) = (*((_BYTE *)v12 + 257) & 0x10) == 0;
        *(_DWORD *)(v6 + 16LL * (unsigned int)*v5) = 2;
        *(_DWORD *)(v6 + 16LL * (unsigned int)*v5 + 8) = 0;
        *(_DWORD *)(v6 + 16LL * (unsigned int)*v5 + 12) = 6;
      }
      ++*v5;
    }
    _InterlockedDecrement((volatile signed __int32 *)v12 + 4);
    KeLowerIrql(v13);
    if ( !*((_DWORD *)v12 + 6) )
      KeBugCheck(0x1Cu);
    if ( _InterlockedExchangeAdd((volatile signed __int32 *)v12 + 6, 0xFFFFFFFF) == 1 )
    {
      v30 = v12 + 17;
      if ( KeGetCurrentIrql() )
      {
        NetioInsertWorkQueue(&TcpCleanupListenerWorkQueue, v30);
      }
      else
      {
        *v30 = 0LL;
        TcpCleanupListenerWorkQueueRoutine(v12 + 17);
      }
    }
    v31 = v61[3];
    v32 = v61[5];
    memset(&v67, 0, sizeof(v67));
    KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)v61[3], &v67);
    while ( *(_DWORD *)(v31 + 8) )
      ;
    v34 = (__int64 *)v61[2];
    v35 = v61[0];
    *(_QWORD *)v61[2] = v61[0];
    if ( v35 && (v35 & 3) == 0 )
    {
      *(_QWORD *)((v35 & 0xFFFFFFFFFFFFFFFCuLL) + 16) = v34;
      v35 = *v34;
    }
    v36 = BYTE4(v61[5]);
    while ( v35 )
    {
      while ( 1 )
      {
        if ( (v35 & 3) != 0 )
        {
          LOBYTE(v33) = v35 & 3;
          if ( (*(__int64 (__fastcall **)(unsigned __int64, __int64, _BYTE *))(v10 + 112))(
                 v35 & 0xFFFFFFFFFFFFFFFCuLL,
                 v33,
                 v58) != -1 )
            break;
        }
        v34 = (__int64 *)(*v34 & 0xFFFFFFFFFFFFFFFCuLL);
        v35 = *v34;
        if ( !*v34 )
        {
          v34 = 0LL;
          break;
        }
      }
      if ( !v34 )
        goto LABEL_80;
      LOBYTE(v33) = *(_BYTE *)v34 & 3;
      if ( (_BYTE)v33 == v36
        && (*(unsigned __int8 (__fastcall **)(unsigned __int64, __int64, _QWORD, _QWORD, _QWORD))(v10 + 128))(
             *v34 & 0xFFFFFFFFFFFFFFFCuLL,
             v33,
             0LL,
             0LL,
             0LL) )
      {
        goto LABEL_76;
      }
      v34 = (__int64 *)(*v34 & 0xFFFFFFFFFFFFFFFCuLL);
      v35 = *v34;
    }
    v34 = 0LL;
LABEL_76:
    if ( v34 )
    {
      v11 = (_QWORD *)(*v34 & 0xFFFFFFFFFFFFFFFCuLL);
      v61[0] = *v11;
      *v11 = v61;
      v61[2] = v11;
      if ( v61[0] && (v61[0] & 3) == 0 )
        *(_QWORD *)((v61[0] & 0xFFFFFFFFFFFFFFFCuLL) + 16) = v61;
      goto LABEL_83;
    }
LABEL_80:
    if ( _InterlockedExchangeAdd((volatile signed __int32 *)(v31 + 20), 0xFFFFFFFF) == 1 )
    {
      ExFreePoolWithTag(*(PVOID *)(v31 + 24), 0);
      *(_QWORD *)(v31 + 24) = 0LL;
    }
    v11 = 0LL;
LABEL_83:
    KeReleaseInStackQueuedSpinLock(&v67);
    if ( !v11 )
    {
      v37 = (_RTL_BITMAP *)(v10 + 208);
      SetBits = RtlFindSetBits((PRTL_BITMAP)(v10 + 208), 1u, v32 + 1);
      if ( SetBits == -1 )
        goto LABEL_116;
      v39 = *(_DWORD *)(v10 + 148);
      v40 = __ROR2__(v39, 8);
      if ( !v40
        || (unsigned __int16)SetBits < v40
        || (unsigned __int16)SetBits > (unsigned __int16)(v40 + HIWORD(v39) - 1) )
      {
        goto LABEL_116;
      }
      SetBits = HIWORD(v39) + (unsigned __int16)__ROR2__(v39, 8);
LABEL_114:
      if ( SetBits > 0xFFFF )
        SetBits = 0;
      while ( 1 )
      {
LABEL_116:
        if ( SetBits == -1 || SetBits <= v32 )
        {
          v11 = 0LL;
          goto LABEL_118;
        }
        v41 = v57;
        v42 = BYTE4(v61[5]);
        memset(&v68, 0, sizeof(v68));
        v43 = (unsigned __int16)__ROR2__(__ROR2__(SetBits, 8), 8);
        v44 = *(_QWORD *)(v57 + 8 * (v43 >> 8) + 224);
        KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)v44, &v68);
        while ( *(_DWORD *)(v44 + 8) )
          ;
        if ( *(_WORD *)(v44 + 16) )
        {
          v46 = *(_QWORD *)(v44 + 24) + 24LL * (unsigned __int8)v43;
          for ( i = (__int64 *)(v46 + 8); ; i = (__int64 *)(*i & 0xFFFFFFFFFFFFFFFCuLL) )
          {
            v49 = *i;
            if ( !*i )
              break;
            while ( 1 )
            {
              if ( (v49 & 3) != 0 )
              {
                v48 = v57;
                LOBYTE(v45) = v49 & 3;
                if ( (*(__int64 (__fastcall **)(unsigned __int64, __int64, _BYTE *))(v57 + 112))(
                       v49 & 0xFFFFFFFFFFFFFFFCuLL,
                       v45,
                       v59) != -1 )
                  break;
              }
              i = (__int64 *)(*i & 0xFFFFFFFFFFFFFFFCuLL);
              v49 = *i;
              if ( !*i )
              {
                v48 = v57;
                i = 0LL;
                break;
              }
            }
            if ( !i )
              goto LABEL_106;
            LOBYTE(v45) = *(_BYTE *)i & 3;
            if ( (_BYTE)v45 == v42
              && (*(unsigned __int8 (__fastcall **)(unsigned __int64, __int64, _QWORD, _QWORD, _QWORD))(v48 + 128))(
                   *i & 0xFFFFFFFFFFFFFFFCuLL,
                   v45,
                   0LL,
                   0LL,
                   0LL) )
            {
              goto LABEL_105;
            }
          }
          i = 0LL;
LABEL_105:
          if ( !i )
          {
LABEL_106:
            v11 = 0LL;
LABEL_107:
            v41 = v57;
            goto LABEL_108;
          }
          v11 = (_QWORD *)(*i & 0xFFFFFFFFFFFFFFFCuLL);
          v61[4] = v46;
          v61[3] = v44;
          _InterlockedAdd((volatile signed __int32 *)(v44 + 20), 1u);
          v52 = (_QWORD *)(*i & 0xFFFFFFFFFFFFFFFCuLL);
          v61[0] = *v52;
          *v52 = v61;
          v61[2] = v52;
          if ( !v61[0] )
            goto LABEL_107;
          v41 = v57;
          if ( (v61[0] & 3) == 0 )
            *(_QWORD *)((v61[0] & 0xFFFFFFFFFFFFFFFCuLL) + 16) = v61;
        }
        else
        {
          v11 = 0LL;
        }
LABEL_108:
        KeReleaseInStackQueuedSpinLock(&v68);
        if ( v11 )
          break;
        v32 = SetBits;
        SetBits = RtlFindSetBits(v37, 1u, SetBits + 1);
        if ( SetBits != -1 )
        {
          v50 = *(_DWORD *)(v41 + 148);
          v51 = __ROR2__(v50, 8);
          if ( v51 )
          {
            if ( (unsigned __int16)SetBits >= v51
              && (unsigned __int16)SetBits <= (unsigned __int16)(v51 + HIWORD(v50) - 1) )
            {
              SetBits = HIWORD(v50) + (unsigned __int16)__ROR2__(v50, 8);
              goto LABEL_114;
            }
          }
        }
      }
      LODWORD(v61[5]) = SetBits;
LABEL_118:
      v6 = v62;
    }
    v5 = (_DWORD *)v64;
    v7 = v65;
    v10 = v57;
    v8 = v60;
  }
  return v11 != 0LL ? 0x105 : 0;
}
