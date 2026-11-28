/*
 * XREFs of TcpSnapshotAndSatisfyReceiveRequests @ 0x1C00FBF2C
 * Callers:
 *     TcpOffloadReceiveRequestWithPartialConsumption @ 0x1C010D308 (TcpOffloadReceiveRequestWithPartialConsumption.c)
 *     TcpOffloadSatisfyReceives @ 0x1C010D500 (TcpOffloadSatisfyReceives.c)
 * Callees:
 *     TcpSatisfyReceiveRequests @ 0x1C0021E00 (TcpSatisfyReceiveRequests.c)
 */

__int64 __fastcall TcpSnapshotAndSatisfyReceiveRequests(
        _DWORD *a1,
        char a2,
        _QWORD *a3,
        __int64 *a4,
        _QWORD **a5,
        __int64 *a6,
        _DWORD *a7)
{
  __int64 v8; // rbp
  __int64 v9; // r8
  __int64 result; // rax
  _QWORD *v13; // r15
  __int64 v14; // rax
  _QWORD *v15; // rdi
  _DWORD *v16; // r13
  __int64 v17; // r14
  unsigned int LockArray_high; // r9d
  __int64 v19; // rax
  __int64 v20; // rdx
  __int64 v21; // rax
  __int64 v22; // rcx
  __int64 v23; // [rsp+40h] [rbp-48h] BYREF
  _DWORD *v24; // [rsp+90h] [rbp+8h]
  __int64 v25; // [rsp+A0h] [rbp+18h] BYREF

  v24 = a1;
  v8 = 0LL;
  v9 = a3[1];
  if ( !v9 )
    return 0LL;
  v13 = a5;
  if ( a4 )
  {
    v15 = *a5;
    v14 = *a4;
  }
  else
  {
    v14 = a3[6];
    a3[6] = 0LL;
    v15 = (_QWORD *)a3[7];
    a3[7] = 0LL;
  }
  v16 = a7;
  v25 = v14;
  while ( 1 )
  {
    v17 = a3[2];
    a3[1] = 0LL;
    a3[2] = 0LL;
    LockArray_high = HIDWORD(KeGetPcr()[1].LockArray);
    v23 = v9;
    v19 = TcpSatisfyReceiveRequests(a1, a2, (__int64)a3, LockArray_high, (__int64 **)&v25, (KSPIN_LOCK **)&v23, v16);
    v20 = v23;
    v8 += v19;
    v9 = a3[1];
    v21 = v25;
    if ( v23 )
      break;
    if ( !v9 || !v25 || a2 )
      goto LABEL_16;
    a1 = v24;
  }
  if ( v9 )
    *(_QWORD *)(v17 + 64) = v9;
  else
    a3[2] = v17;
  a3[1] = v20;
LABEL_16:
  if ( a4 )
  {
    *a4 = v21;
    *v13 = v15;
  }
  else
  {
    if ( v21 )
    {
      v22 = a3[6];
      if ( v22 )
      {
        *v15 = v22;
        a3[6] = v21;
      }
      else
      {
        a3[6] = v21;
        a3[8] = a3 + 5;
        a3[7] = v15;
      }
    }
    a3[3] -= v8;
  }
  result = v8;
  *a6 = v20;
  return result;
}
