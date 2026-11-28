/*
 * XREFs of SelectPortFromRange @ 0x1C01A6A84
 * Callers:
 *     InetAcquirePortFromReservation @ 0x1C01A50B4 (InetAcquirePortFromReservation.c)
 * Callees:
 *     InsertEndpointInAssignment @ 0x1C008B7B0 (InsertEndpointInAssignment.c)
 *     IsReusableAssignment @ 0x1C008D260 (IsReusableAssignment.c)
 *     GetRandomPortNumber @ 0x1C01A505C (GetRandomPortNumber.c)
 *     InitializeAssignmentArray @ 0x1C01A67FC (InitializeAssignmentArray.c)
 *     InitializeAssignmentPerProcEndpointTable @ 0x1C01A6860 (InitializeAssignmentPerProcEndpointTable.c)
 *     IsEmptyAssignment @ 0x1C01A688C (IsEmptyAssignment.c)
 */

__int64 __fastcall SelectPortFromRange(
        __int64 a1,
        int a2,
        struct _KPROCESS *a3,
        struct _KTHREAD *a4,
        unsigned __int16 a5,
        unsigned __int16 a6,
        volatile __int32 *a7,
        _WORD *a8,
        unsigned __int16 a9,
        __int64 a10,
        __int64 a11,
        unsigned __int8 a12)
{
  unsigned int v13; // ebp
  unsigned __int16 RandomPortNumber; // ax
  volatile __int32 v15; // r15d
  unsigned __int32 v16; // r15d
  unsigned int v17; // edi
  unsigned __int16 v18; // ax
  unsigned int v19; // r14d
  __int64 v20; // r13
  char v21; // al
  __int64 v22; // r10
  char v24; // r8
  int v25; // edx
  unsigned int v26; // ebx
  int *v27; // r14
  char v28; // r9
  _DWORD *v29; // rcx
  __int16 v30; // di
  __int64 v31; // rax
  int v32; // eax
  unsigned int v33; // edx
  unsigned __int64 v34; // r14
  char v35; // al
  char v36; // [rsp+50h] [rbp-78h]
  int v37; // [rsp+54h] [rbp-74h]
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+60h] [rbp-68h] BYREF
  __int64 v39; // [rsp+D0h] [rbp+8h]
  char v43; // [rsp+108h] [rbp+40h]

  v39 = a1;
  if ( *a8 )
  {
    v18 = __ROR2__(*a8, 8);
    if ( v18 < a5 || v18 > a6 )
      return (unsigned int)-1073741811;
    v17 = v18;
    v13 = 1;
    v43 = 1;
    v16 = 0;
  }
  else
  {
    v13 = a6 - a5 + 1;
    if ( (a2 & 4) != 0 )
    {
      RandomPortNumber = GetRandomPortNumber(a1);
      a1 = v39;
      v15 = RandomPortNumber;
    }
    else
    {
      v15 = *a7;
    }
    v16 = v15 - a5;
    v17 = a5 + v16 % v13;
    v43 = 0;
  }
  v19 = (unsigned __int8)v17;
  v20 = *(_QWORD *)(a1 + 8 * ((unsigned __int64)v17 >> 8) + 232);
  KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)v20, &LockHandle);
  while ( *(_DWORD *)(v20 + 8) )
    ;
  v21 = InitializeAssignmentArray(v20);
  LODWORD(v22) = 0;
  if ( !v21 )
  {
    KeReleaseInStackQueuedSpinLock(&LockHandle);
    return 3221225626LL;
  }
  v24 = v43;
  v25 = 0;
  v37 = 0;
  v26 = 0;
  v36 = 0;
  while ( 1 )
  {
    v27 = (int *)(*(_QWORD *)(v20 + 24) + 24LL * v19);
    if ( !v24 && (unsigned int)*v27 >= 0x20 )
    {
      v28 = 1;
      v36 = 1;
      goto LABEL_34;
    }
    if ( IsEmptyAssignment((__int64)v27) )
    {
      if ( (a2 & 8) != 0 )
      {
        *v27 = *v27 & 0xFFFFFFE0 | 8;
        InitializeAssignmentPerProcEndpointTable(v29);
      }
      else if ( (a2 & 2) != 0 )
      {
        *v27 = *v27 & 0xFFFFFFE0 | 1;
      }
      InsertEndpointInAssignment(v39, (__int64)v27, a11, a12, a9, a10);
      ++*(_WORD *)(v20 + 16);
      LODWORD(v22) = 0;
      if ( !*a8 )
        _InterlockedExchange(a7, v17);
      v30 = __ROR2__(v17, 8);
    }
    else
    {
      if ( *a8 == (_WORD)v22 )
        goto LABEL_35;
      if ( a10 )
        v31 = *(_QWORD *)(a10 + 16);
      else
        v31 = v22;
      v32 = IsReusableAssignment(v39, v20, v27, v17, a2, a3, a4, a9, v31, &LockHandle);
      LODWORD(v22) = 0;
      v26 = v32;
      if ( v32 < 0 )
        goto LABEL_33;
      InsertEndpointInAssignment(v39, (__int64)v27, a11, a12, a9, a10);
      v30 = __ROR2__(v17, 8);
      LODWORD(v22) = 0;
    }
    v26 = 0;
    *a8 = v30;
LABEL_33:
    v25 = v37;
    v24 = v43;
    v28 = v36;
LABEL_34:
    if ( *a8 != (_WORD)v22 )
      goto LABEL_46;
LABEL_35:
    v33 = v25 + 1;
    v37 = v33;
    if ( v33 >= v13 )
    {
      if ( v24 || v28 != 1 )
      {
        v26 = -1073741303;
        goto LABEL_46;
      }
      v33 = v22;
      v43 = 1;
      v37 = v22;
      v24 = 1;
    }
    v17 = (v16 + v33) % v13 + a5;
    v25 = v37;
    v34 = (unsigned __int64)v17 >> 8;
    if ( v20 != *(_QWORD *)(v39 + 8 * v34 + 232) )
      break;
LABEL_14:
    v19 = (unsigned __int8)v17;
  }
  KeReleaseInStackQueuedSpinLock(&LockHandle);
  v20 = *(_QWORD *)(v39 + 8 * v34 + 232);
  KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)v20, &LockHandle);
  while ( *(_DWORD *)(v20 + 8) )
    ;
  v35 = InitializeAssignmentArray(v20);
  LODWORD(v22) = 0;
  if ( v35 )
  {
    v25 = v37;
    v24 = v43;
    goto LABEL_14;
  }
  v26 = -1073741670;
LABEL_46:
  KeReleaseInStackQueuedSpinLock(&LockHandle);
  return v26;
}
