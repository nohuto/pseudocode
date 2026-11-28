/*
 * XREFs of SelectPortFromRange @ 0x1C00D54D0
 * Callers:
 *     InetAcquirePortFromReservation @ 0x1C00D53B4 (InetAcquirePortFromReservation.c)
 * Callees:
 *     IsReusableAssignment @ 0x1C00A8688 (IsReusableAssignment.c)
 *     InsertEndpointInAssignment @ 0x1C00A8990 (InsertEndpointInAssignment.c)
 *     IsEmptyAssignment @ 0x1C00D5748 (IsEmptyAssignment.c)
 *     InitializeAssignmentArray @ 0x1C00D576C (InitializeAssignmentArray.c)
 *     GetRandomPortNumber @ 0x1C01BB71C (GetRandomPortNumber.c)
 *     InitializeAssignmentPerProcEndpointTable @ 0x1C01BC6A0 (InitializeAssignmentPerProcEndpointTable.c)
 */

__int64 __fastcall SelectPortFromRange(
        __int64 a1,
        unsigned __int8 a2,
        struct _KPROCESS *a3,
        struct _KTHREAD *a4,
        unsigned __int16 a5,
        unsigned __int16 a6,
        volatile __int32 *a7,
        _WORD *a8,
        __int16 a9,
        __int64 a10,
        __int64 a11,
        unsigned __int8 a12)
{
  unsigned __int16 v13; // ax
  unsigned int v14; // edi
  unsigned int v15; // ebp
  unsigned __int32 v16; // r15d
  unsigned int v17; // r14d
  __int64 v18; // r13
  char v19; // al
  __int64 v20; // r8
  __int64 v21; // r9
  __int64 v22; // r10
  __int64 v23; // rdx
  unsigned int v24; // ebx
  int *v25; // r14
  __int64 v26; // rcx
  __int16 v27; // di
  __int64 v29; // rax
  int v30; // eax
  unsigned __int16 RandomPortNumber; // ax
  volatile __int32 v32; // r15d
  unsigned int v33; // edx
  unsigned __int64 v34; // r14
  char v35; // al
  char v36; // [rsp+50h] [rbp-78h]
  unsigned int v37; // [rsp+54h] [rbp-74h]
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+60h] [rbp-68h] BYREF
  __int64 v39; // [rsp+D0h] [rbp+8h]
  char v43; // [rsp+108h] [rbp+40h]

  v39 = a1;
  if ( *a8 )
  {
    v13 = __ROR2__(*a8, 8);
    if ( v13 < a5 || v13 > a6 )
      return (unsigned int)-1073741811;
    v14 = v13;
    v15 = 1;
    v43 = 1;
    v16 = 0;
  }
  else
  {
    v15 = a6 - a5 + 1;
    if ( (a2 & 4) != 0 )
    {
      RandomPortNumber = GetRandomPortNumber();
      a1 = v39;
      v32 = RandomPortNumber;
    }
    else
    {
      v32 = *a7;
    }
    v16 = v32 - a5;
    v14 = a5 + v16 % v15;
    v43 = 0;
  }
  v17 = (unsigned __int8)v14;
  v18 = *(_QWORD *)(a1 + 8 * ((unsigned __int64)v14 >> 8) + 224);
  KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)v18, &LockHandle);
  while ( *(_DWORD *)(v18 + 8) )
    ;
  v19 = InitializeAssignmentArray(v18);
  LODWORD(v22) = 0;
  if ( !v19 )
  {
    KeReleaseInStackQueuedSpinLock(&LockHandle);
    return 3221225626LL;
  }
  LOBYTE(v20) = v43;
  v23 = 0LL;
  v37 = 0;
  v24 = 0;
  LOBYTE(v21) = 0;
  v36 = 0;
  while ( 1 )
  {
    v25 = (int *)(*(_QWORD *)(v18 + 24) + 24LL * v17);
    if ( (_BYTE)v20 || (unsigned int)*v25 < 0x20 )
    {
      if ( (unsigned __int8)IsEmptyAssignment(v25, v23, v20, v21) )
      {
        if ( (a2 & 8) != 0 )
        {
          *v25 = *v25 & 0xFFFFFFE0 | 8;
          InitializeAssignmentPerProcEndpointTable(v26, v23, v20);
        }
        else if ( (a2 & 2) != 0 )
        {
          *v25 = *v25 & 0xFFFFFFE0 | 1;
        }
        InsertEndpointInAssignment(v39, (__int64)v25, a11, a12, a9, a10);
        ++*(_WORD *)(v18 + 16);
        LODWORD(v22) = 0;
        if ( !*a8 )
          _InterlockedExchange(a7, v14);
        v27 = __ROR2__(v14, 8);
      }
      else
      {
        if ( *a8 == (_WORD)v22 )
          goto LABEL_38;
        if ( a10 )
          v29 = *(_QWORD *)(a10 + 16);
        else
          v29 = v22;
        v30 = IsReusableAssignment(v39, (KSPIN_LOCK *)v18, v25, v14, a2, a3, a4, a9, v29, &LockHandle);
        LODWORD(v22) = 0;
        v24 = v30;
        if ( v30 < 0 )
          goto LABEL_18;
        InsertEndpointInAssignment(v39, (__int64)v25, a11, a12, a9, a10);
        v27 = __ROR2__(v14, 8);
        LODWORD(v22) = 0;
      }
      v24 = 0;
      *a8 = v27;
LABEL_18:
      LODWORD(v23) = v37;
      LOBYTE(v20) = v43;
      LOBYTE(v21) = v36;
      goto LABEL_19;
    }
    LOBYTE(v21) = 1;
    v36 = 1;
LABEL_19:
    if ( *a8 != (_WORD)v22 )
      goto LABEL_20;
LABEL_38:
    v33 = v23 + 1;
    v37 = v33;
    if ( v33 < v15 )
      goto LABEL_42;
    if ( (_BYTE)v20 || (_BYTE)v21 != 1 )
      break;
    v33 = v22;
    v43 = 1;
    v37 = v22;
    LOBYTE(v20) = 1;
LABEL_42:
    v14 = (v16 + v33) % v15 + a5;
    v23 = v37;
    v34 = (unsigned __int64)v14 >> 8;
    if ( v18 != *(_QWORD *)(v39 + 8 * v34 + 224) )
    {
      KeReleaseInStackQueuedSpinLock(&LockHandle);
      v18 = *(_QWORD *)(v39 + 8 * v34 + 224);
      KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)v18, &LockHandle);
      while ( *(_DWORD *)(v18 + 8) )
        ;
      v35 = InitializeAssignmentArray(v18);
      LODWORD(v22) = 0;
      if ( !v35 )
      {
        v24 = -1073741670;
        goto LABEL_20;
      }
      v23 = v37;
      LOBYTE(v20) = v43;
      LOBYTE(v21) = v36;
    }
    v17 = (unsigned __int8)v14;
  }
  v24 = -1073741303;
LABEL_20:
  KeReleaseInStackQueuedSpinLock(&LockHandle);
  return v24;
}
