/*
 * XREFs of TxfProcessCancelList @ 0x1C0019A34
 * Callers:
 *     TxfCompleteRequest @ 0x1C0017868 (TxfCompleteRequest.c)
 *     NtfsProcessException @ 0x1C0017B0C (NtfsProcessException.c)
 *     NtfsExtendedCompleteRequestInternal @ 0x1C001F390 (NtfsExtendedCompleteRequestInternal.c)
 *     NtfsAbortTransaction @ 0x1C01192EC (NtfsAbortTransaction.c)
 *     NtfsCommitCurrentTransaction @ 0x1C0129F20 (NtfsCommitCurrentTransaction.c)
 * Callees:
 *     ExFreeToNPagedLookasideList @ 0x1C000D3AC (ExFreeToNPagedLookasideList.c)
 *     NtfsPurgeFileRecordCache @ 0x1C00111D4 (NtfsPurgeFileRecordCache.c)
 *     __security_check_cookie @ 0x1C002F1B0 (__security_check_cookie.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002F320 (NtfsStatusTraceAndDebugInternal.c)
 *     memset @ 0x1C002FB80 (memset.c)
 *     TxfHardErrorFcn @ 0x1C0050B88 (TxfHardErrorFcn.c)
 *     TxfTransWriteLogArray @ 0x1C010D9E0 (TxfTransWriteLogArray.c)
 *     TxfAddLsnPair @ 0x1C0118660 (TxfAddLsnPair.c)
 */

void __fastcall TxfProcessCancelList(__int64 a1, char a2)
{
  _QWORD *v2; // rdi
  NTSTATUS *p_Status; // rsi
  __int64 v6; // rax
  __int64 v7; // r15
  NTSTATUS appended; // eax
  NTSTATUS *v9; // rcx
  void *v10; // rdx
  __int64 v11; // rcx
  int v12; // ecx
  unsigned __int64 v13; // rax
  __int64 v14; // rdx
  unsigned __int64 v15; // rax
  __int64 v16; // rdx
  int v17; // edx
  __int64 v18; // rax
  __int64 v19; // rcx
  NTSTATUS v20; // eax
  NTSTATUS *v21; // rax
  NTSTATUS Status; // [rsp+58h] [rbp-69h] BYREF
  _BYTE v23[4]; // [rsp+5Ch] [rbp-65h] BYREF
  LONGLONG rgcbReservation; // [rsp+60h] [rbp-61h] BYREF
  _QWORD *v25; // [rsp+68h] [rbp-59h] BYREF
  int v26; // [rsp+70h] [rbp-51h]
  __int64 v27; // [rsp+78h] [rbp-49h] BYREF
  int v28; // [rsp+80h] [rbp-41h]
  _QWORD v29[12]; // [rsp+88h] [rbp-39h] BYREF

  v2 = *(_QWORD **)(a1 + 408);
  p_Status = &Status;
  Status = 0;
  if ( v2 )
  {
    v6 = v2[1];
    v7 = *(_QWORD *)(v6 + 208);
    if ( !a2 && (*(_DWORD *)(a1 + 428) & 0x400) != 0 )
    {
      TxfAddLsnPair(*(_QWORD *)(v6 + 208), a1);
      *(_DWORD *)(a1 + 428) &= ~0x400u;
      v2 = *(_QWORD **)(a1 + 408);
    }
    *(_DWORD *)(a1 + 428) &= ~0x400u;
    *(_QWORD *)(a1 + 408) = 0LL;
    if ( v2 )
    {
      do
      {
        if ( (*((_BYTE *)v2 + 30) & 2) != 0 )
        {
          if ( a2 )
          {
            memset(v29, 0, 0x58uLL);
            v11 = v2[1];
            LOWORD(v29[0]) = *((_WORD *)v2 + 14);
            v29[10] = *v2;
            v25 = v29;
            HIDWORD(v29[0]) = 13;
            v26 = 88;
            TxfTransWriteLogArray(v11, &v25, 1LL, 4LL, a1, 0, 0, 0, p_Status);
            v12 = *p_Status;
            if ( *p_Status < 0 )
            {
              if ( v12 == -1073741801
                || (v13 = (unsigned int)(v12 + 1073741697), (unsigned int)v13 <= 0x22)
                && (v14 = 0x408000001LL, _bittest64(&v14, v13)) )
              {
                ++*((_DWORD *)TxfData + 3);
              }
              else if ( v12 == -1072037845
                     || v12 == -1073741202
                     || v12 == -1073741435
                     || v12 == -1073741496
                     || (v15 = (unsigned int)(v12 + 1073741667), (unsigned int)v15 <= 0x23)
                     && (v16 = 0x800000041LL, _bittest64(&v16, v15))
                     || (unsigned int)(v12 + 1073741811) <= 0x15 && (v17 = 2097219, _bittest(&v17, v12 + 1073741811))
                     || v12 == -2147483626
                     || v12 == -1072037841 )
              {
                ++*((_DWORD *)TxfData + 4);
              }
              p_Status = (NTSTATUS *)v23;
            }
          }
          else
          {
            rgcbReservation = -88LL;
            NtfsPurgeFileRecordCache(a1);
            *(_DWORD *)(a1 + 4) |= 0x200u;
            appended = ClfsReserveAndAppendLog(*(PVOID *)(v7 + 512), 0LL, 0, 0LL, 0LL, 1u, &rgcbReservation, 0, 0LL);
            *(_DWORD *)(a1 + 4) &= ~0x200u;
            v9 = (NTSTATUS *)v23;
            *p_Status = appended;
            if ( appended >= 0 )
              v9 = p_Status;
            p_Status = v9;
          }
        }
        if ( (*((_BYTE *)v2 + 30) & 4) != 0 )
        {
          v18 = *v2;
          if ( a2 )
          {
            rgcbReservation = -(__int64)*(unsigned int *)(*v2 + 64LL);
            NtfsPurgeFileRecordCache(a1);
            *(_DWORD *)(a1 + 4) |= 0x200u;
            v20 = ClfsReserveAndAppendLog(*(PVOID *)(v7 + 512), 0LL, 0, 0LL, 0LL, 1u, &rgcbReservation, 0, 0LL);
            *(_DWORD *)(a1 + 4) &= ~0x200u;
            *p_Status = v20;
          }
          else
          {
            v28 = *(_DWORD *)(*v2 + 64LL);
            v19 = v2[1];
            v27 = v18;
            TxfTransWriteLogArray(v19, &v27, 1LL, 4LL, a1, 0, 0, 0, p_Status);
          }
          v21 = (NTSTATUS *)v23;
          if ( *p_Status >= 0 )
            v21 = p_Status;
          p_Status = v21;
          ExFreePoolWithTag((PVOID)*v2, 0);
        }
        v10 = v2;
        v2 = (_QWORD *)v2[2];
        ExFreeToNPagedLookasideList(&TxfCancelLsnLookasideList, v10);
      }
      while ( v2 );
      if ( Status < 0 )
      {
        TxfHardErrorFcn(a1, v7, (unsigned int)Status, 2637523LL);
        if ( !a2 )
        {
          if ( NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(a1, (unsigned int)Status, 2637531LL);
          ExRaiseStatus(Status);
        }
      }
    }
  }
}
