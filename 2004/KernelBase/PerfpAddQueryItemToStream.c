/*
 * XREFs of PerfpAddQueryItemToStream @ 0x1800F73B4
 * Callers:
 *     PerfpNotifyAndCollect @ 0x1800F823C (PerfpNotifyAndCollect.c)
 * Callees:
 *     PerfpDereferenceInstance @ 0x180089700 (PerfpDereferenceInstance.c)
 *     PerfpNextInstance @ 0x1800F6D3C (PerfpNextInstance.c)
 *     PerfpAddInstanceToStream @ 0x1800F70EC (PerfpAddInstanceToStream.c)
 *     PerfpAddMultiCountersBlockToStream @ 0x1800F71E0 (PerfpAddMultiCountersBlockToStream.c)
 *     PerfpFindQueryItemInstance @ 0x1800F7D1C (PerfpFindQueryItemInstance.c)
 *     PerfpWildcardMatch @ 0x1800F89F0 (PerfpWildcardMatch.c)
 *     StmReduceSize @ 0x1800F8BCC (StmReduceSize.c)
 *     StmReserve @ 0x1800F8C58 (StmReserve.c)
 */

ULONG __fastcall PerfpAddQueryItemToStream(__int64 a1, __int64 a2)
{
  NTSTATUS v4; // eax
  ULONG v6; // ebx
  unsigned int v7; // r12d
  ULONG *v8; // r14
  NTSTATUS v9; // eax
  _DWORD *v10; // r14
  __int64 *i; // rdx
  volatile signed __int32 *Instance; // rax
  __int64 v13; // rbp
  __int64 QueryItemInstance; // rax
  ULONG *v15; // [rsp+60h] [rbp+18h] BYREF
  _DWORD *v16; // [rsp+68h] [rbp+20h] BYREF

  v4 = StmReserve(&v15, a1, 16LL);
  if ( v4 < 0 )
    return RtlNtStatusToDosError(v4);
  v6 = *(_DWORD *)(a2 + 44);
  v7 = *(_DWORD *)(a1 + 28);
  if ( v6 )
    goto LABEL_9;
  switch ( *(_DWORD *)(a2 + 40) )
  {
    case 1:
LABEL_24:
      QueryItemInstance = PerfpFindQueryItemInstance(a2);
      v13 = QueryItemInstance;
      if ( !QueryItemInstance )
      {
        v6 = 3;
        goto LABEL_9;
      }
      v6 = PerfpAddInstanceToStream(a1, QueryItemInstance, a2, 0);
      RtlReleaseSRWLockShared((PRTL_SRWLOCK)(v13 + 24));
LABEL_27:
      PerfpDereferenceInstance((__int64 *)v13);
      goto LABEL_28;
    case 2:
      v6 = PerfpAddMultiCountersBlockToStream(a1, *(_QWORD *)(a2 + 16));
      if ( v6 )
        goto LABEL_9;
      goto LABEL_24;
    case 4:
LABEL_12:
      v9 = StmReserve(&v16, a1, 8LL);
      if ( v9 >= 0 )
      {
        v10 = v16;
        v6 = 0;
        v16[1] = 0;
        *v10 = *(_DWORD *)(a1 + 28) - 8;
        for ( i = 0LL; ; i = (__int64 *)v13 )
        {
          Instance = PerfpNextInstance(*(PRTL_SRWLOCK *)(a2 + 16), i);
          v13 = (__int64)Instance;
          if ( !Instance )
            break;
          if ( (unsigned __int8)PerfpWildcardMatch(*(PCWCH *)(a2 + 24), *((PCWCH *)Instance + 5)) )
          {
            RtlAcquireSRWLockShared((PRTL_SRWLOCK)(v13 + 24));
            if ( (*(_BYTE *)(v13 + 32) & 1) != 0 )
            {
              RtlReleaseSRWLockShared((PRTL_SRWLOCK)(v13 + 24));
            }
            else
            {
              v6 = PerfpAddInstanceToStream(a1, v13, a2, 1);
              RtlReleaseSRWLockShared((PRTL_SRWLOCK)(v13 + 24));
              if ( v6 )
                goto LABEL_27;
              ++v10[1];
            }
          }
        }
        *v10 = *(_DWORD *)(a1 + 28) - *v10;
        goto LABEL_29;
      }
      v6 = RtlNtStatusToDosError(v9);
LABEL_28:
      if ( v6 )
        goto LABEL_9;
LABEL_29:
      v8 = v15;
      v15[1] = *(_DWORD *)(a2 + 40);
      goto LABEL_10;
    case 6:
      v6 = PerfpAddMultiCountersBlockToStream(a1, *(_QWORD *)(a2 + 16));
      if ( v6 )
        goto LABEL_9;
      goto LABEL_12;
  }
  v6 = 13;
LABEL_9:
  v8 = v15;
  v15[1] = 0;
  StmReduceSize(a1, v7);
LABEL_10:
  *v8 = v6;
  v8[3] = *(_DWORD *)(a2 + 48);
  v8[2] = *(_DWORD *)(a1 + 28) - v7 + 16;
  return 0;
}
