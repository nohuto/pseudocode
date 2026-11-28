/*
 * XREFs of SelectPortFromRange @ 0x1C00C8DA4
 * Callers:
 *     InetAcquirePortFromReservation @ 0x1C00C8C88 (InetAcquirePortFromReservation.c)
 * Callees:
 *     InitializeAssignmentArray @ 0x1C00666EC (InitializeAssignmentArray.c)
 *     InsertEndpointInAssignment @ 0x1C0081208 (InsertEndpointInAssignment.c)
 *     IsReusableAssignment @ 0x1C0090C54 (IsReusableAssignment.c)
 *     IsEmptyAssignment @ 0x1C00C914C (IsEmptyAssignment.c)
 *     InitializeAssignmentPerProcEndpointTable @ 0x1C01BFEF0 (InitializeAssignmentPerProcEndpointTable.c)
 */

__int64 __fastcall SelectPortFromRange(
        __int64 a1,
        char a2,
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
  unsigned int v12; // r12d
  volatile __int32 v13; // r14d
  unsigned __int32 v14; // r14d
  unsigned int v15; // edi
  unsigned __int16 v16; // ax
  __int64 v17; // r13
  char v18; // al
  __int64 v19; // r8
  __int64 v20; // r11
  __int64 v22; // rdx
  unsigned int v23; // ebx
  __int64 v24; // r9
  __int64 v25; // rax
  __int64 v26; // rcx
  __int64 v27; // rax
  int *v28; // r15
  char v29; // r10
  __int64 v30; // rcx
  _WORD *v31; // rdx
  __int16 v32; // di
  __int64 v33; // rax
  int v34; // eax
  unsigned int v35; // edx
  unsigned __int64 v36; // r15
  char v37; // al
  char v38; // [rsp+58h] [rbp-31h]
  char v39; // [rsp+59h] [rbp-30h]
  unsigned __int16 v40; // [rsp+5Ch] [rbp-2Dh] BYREF
  unsigned int v41; // [rsp+60h] [rbp-29h]
  unsigned int v42; // [rsp+64h] [rbp-25h]
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+68h] [rbp-21h] BYREF
  __int64 v44; // [rsp+D8h] [rbp+4Fh]

  v44 = a1;
  memset(&LockHandle, 0, sizeof(LockHandle));
  if ( *a8 )
  {
    v16 = __ROR2__(*a8, 8);
    if ( v16 < a5 || v16 > a6 )
      return (unsigned int)-1073741811;
    v15 = v16;
    v12 = 1;
    v38 = 1;
    v14 = 0;
  }
  else
  {
    v12 = a6 - a5 + 1;
    if ( (a2 & 4) != 0 )
    {
      SystemPrng(&v40, 2LL);
      a1 = v44;
      v13 = v40;
    }
    else
    {
      v13 = *a7;
    }
    v14 = v13 - a5;
    v38 = 0;
    v15 = a5 + v14 % v12;
  }
  v42 = (unsigned __int8)v15;
  v17 = *(_QWORD *)(a1 + 8 * ((unsigned __int64)v15 >> 8) + 224);
  KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)v17, &LockHandle);
  while ( *(_DWORD *)(v17 + 8) )
    ;
  v18 = InitializeAssignmentArray(v17);
  LODWORD(v20) = 0;
  if ( !v18 )
  {
    KeReleaseInStackQueuedSpinLock(&LockHandle);
    return 3221225626LL;
  }
  v22 = 0LL;
  v39 = 0;
  v41 = 0;
  v23 = 0;
  while ( 2 )
  {
    v24 = v44;
    LOBYTE(v19) = v38;
    v25 = v42;
    do
    {
      v26 = 3 * v25;
      v27 = *(_QWORD *)(v17 + 24);
      v28 = (int *)(v27 + 8 * v26);
      if ( !(_BYTE)v19 && (unsigned int)*v28 >= 0x20 )
      {
        v29 = 1;
        v39 = 1;
        goto LABEL_32;
      }
      if ( (unsigned __int8)IsEmptyAssignment(v27 + 8 * v26, v22, v19, v24) )
      {
        if ( (a2 & 8) != 0 )
        {
          *v28 = *v28 & 0xFFFFFFE0 | 2;
          InitializeAssignmentPerProcEndpointTable(v30);
        }
        InsertEndpointInAssignment(v44, (__int64)v28, a11, a12, a9, a10, a2);
        v31 = a8;
        LODWORD(v20) = 0;
        ++*(_WORD *)(v17 + 16);
        if ( !*a8 )
          _InterlockedExchange(a7, v15);
        v32 = __ROR2__(v15, 8);
      }
      else
      {
        if ( *a8 == (_WORD)v20 )
          goto LABEL_33;
        if ( a10 )
          v33 = *(_QWORD *)(a10 + 16);
        else
          v33 = v20;
        v34 = IsReusableAssignment(v44, (KSPIN_LOCK *)v17, v28, v15, a2, a3, a4, a9, v33, &LockHandle);
        LODWORD(v20) = 0;
        v23 = v34;
        if ( v34 < 0 )
          goto LABEL_31;
        InsertEndpointInAssignment(v44, (__int64)v28, a11, a12, a9, a10, a2);
        v31 = a8;
        v32 = __ROR2__(v15, 8);
        LODWORD(v20) = 0;
      }
      v23 = 0;
      *v31 = v32;
LABEL_31:
      LODWORD(v22) = v41;
      LOBYTE(v19) = v38;
      v24 = v44;
      v29 = v39;
LABEL_32:
      if ( *a8 != (_WORD)v20 )
        goto LABEL_44;
LABEL_33:
      v35 = v22 + 1;
      v41 = v35;
      if ( v35 >= v12 )
      {
        if ( (_BYTE)v19 || v29 != 1 )
        {
          v23 = -1073741303;
          goto LABEL_44;
        }
        v35 = v20;
        v38 = 1;
        v41 = v20;
        LOBYTE(v19) = 1;
      }
      v15 = (v14 + v35) % v12 + a5;
      v22 = v41;
      v36 = (unsigned __int64)v15 >> 8;
      v25 = (unsigned __int8)v15;
      v42 = (unsigned __int8)v15;
    }
    while ( v17 == *(_QWORD *)(v24 + 8 * v36 + 224) );
    KeReleaseInStackQueuedSpinLock(&LockHandle);
    v17 = *(_QWORD *)(v44 + 8 * v36 + 224);
    KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)v17, &LockHandle);
    while ( *(_DWORD *)(v17 + 8) )
      ;
    v37 = InitializeAssignmentArray(v17);
    LODWORD(v20) = 0;
    if ( v37 )
    {
      v22 = v41;
      continue;
    }
    break;
  }
  v23 = -1073741670;
LABEL_44:
  KeReleaseInStackQueuedSpinLock(&LockHandle);
  return v23;
}
