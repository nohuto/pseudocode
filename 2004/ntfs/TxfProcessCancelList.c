/*
 * XREFs of TxfProcessCancelList @ 0x1C000C2A0
 * Callers:
 *     NtfsExtendedCompleteRequestInternal @ 0x1C0004AA0 (NtfsExtendedCompleteRequestInternal.c)
 *     NtfsProcessException @ 0x1C000A604 (NtfsProcessException.c)
 *     TxfCompleteRequest @ 0x1C002BCF4 (TxfCompleteRequest.c)
 *     NtfsCommitCurrentTransaction @ 0x1C00ED700 (NtfsCommitCurrentTransaction.c)
 *     NtfsAbortTransaction @ 0x1C0178610 (NtfsAbortTransaction.c)
 * Callees:
 *     ExFreeToNPagedLookasideList @ 0x1C00166BC (ExFreeToNPagedLookasideList.c)
 *     NtfsPurgeFileRecordCache @ 0x1C0017BB8 (NtfsPurgeFileRecordCache.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0018BA0 (NtfsStatusTraceAndDebugInternal.c)
 *     __security_check_cookie @ 0x1C00322D0 (__security_check_cookie.c)
 *     memset @ 0x1C0033900 (memset.c)
 *     TxfHardErrorFcn @ 0x1C0055758 (TxfHardErrorFcn.c)
 *     TxfTransWriteLogArray @ 0x1C0164810 (TxfTransWriteLogArray.c)
 *     TxfAddLsnPair @ 0x1C0175CD4 (TxfAddLsnPair.c)
 */

void __fastcall TxfProcessCancelList(__int64 a1, __int64 a2)
{
  _QWORD *v2; // rdi
  NTSTATUS *p_Status; // rsi
  char v4; // r14
  __int64 v6; // r8
  __int64 v7; // rax
  __int64 v8; // r15
  NTSTATUS appended; // eax
  NTSTATUS *v10; // rcx
  void *v11; // rdx
  __int64 v12; // rcx
  int v13; // ecx
  unsigned __int64 v14; // rax
  unsigned __int64 v15; // rax
  __int64 v16; // rax
  __int64 v17; // rcx
  NTSTATUS v18; // eax
  NTSTATUS *v19; // rax
  NTSTATUS v20; // ecx
  NTSTATUS Status; // [rsp+58h] [rbp-69h] BYREF
  int v22; // [rsp+5Ch] [rbp-65h] BYREF
  LONGLONG rgcbReservation; // [rsp+60h] [rbp-61h] BYREF
  _QWORD *v24; // [rsp+68h] [rbp-59h] BYREF
  int v25; // [rsp+70h] [rbp-51h]
  __int64 v26; // [rsp+78h] [rbp-49h] BYREF
  int v27; // [rsp+80h] [rbp-41h]
  _QWORD v28[12]; // [rsp+88h] [rbp-39h] BYREF

  v2 = *(_QWORD **)(a1 + 408);
  p_Status = &Status;
  v4 = a2;
  Status = 0;
  v22 = 0;
  v6 = 0LL;
  rgcbReservation = 0LL;
  if ( v2 )
  {
    v7 = v2[1];
    v8 = *(_QWORD *)(v7 + 208);
    if ( !(_BYTE)a2 && (*(_DWORD *)(a1 + 428) & 0x400) != 0 )
    {
      TxfAddLsnPair(*(_QWORD *)(v7 + 208), a1, 0LL);
      *(_DWORD *)(a1 + 428) &= ~0x400u;
      v6 = (unsigned int)Status;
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
          if ( v4 )
          {
            memset(v28, 0, 0x58uLL);
            v12 = v2[1];
            LOWORD(v28[0]) = *((_WORD *)v2 + 14);
            v28[10] = *v2;
            v24 = v28;
            HIDWORD(v28[0]) = 13;
            v25 = 88;
            TxfTransWriteLogArray(v12, (unsigned int)&v24, 1, 4, a1, 0, 0, 0, (__int64)p_Status);
            v13 = *p_Status;
            if ( *p_Status < 0 )
            {
              if ( v13 == -1073741801
                || (v14 = (unsigned int)(v13 + 1073741697), (unsigned int)v14 <= 0x22)
                && (a2 = 0x408000001LL, _bittest64(&a2, v14)) )
              {
                ++*((_DWORD *)TxfData + 3);
              }
              else if ( v13 == -1072037845
                     || v13 == -1073741202
                     || v13 == -1073741435
                     || v13 == -1073741496
                     || (v15 = (unsigned int)(v13 + 1073741667), (unsigned int)v15 <= 0x23)
                     && (a2 = 0x800000041LL, _bittest64(&a2, v15))
                     || (unsigned int)(v13 + 1073741811) <= 0x15
                     && (a2 = 2097219LL, _bittest((const int *)&a2, v13 + 1073741811))
                     || v13 == -2147483626
                     || v13 == -1072037841 )
              {
                ++*((_DWORD *)TxfData + 4);
              }
              p_Status = &v22;
            }
          }
          else
          {
            rgcbReservation = -88LL;
            NtfsPurgeFileRecordCache(a1, a2, v6);
            *(_DWORD *)(a1 + 4) |= 0x200u;
            appended = ClfsReserveAndAppendLog(*(PVOID *)(v8 + 512), 0LL, 0, 0LL, 0LL, 1u, &rgcbReservation, 0, 0LL);
            *(_DWORD *)(a1 + 4) &= ~0x200u;
            v10 = &v22;
            *p_Status = appended;
            if ( appended >= 0 )
              v10 = p_Status;
            p_Status = v10;
          }
        }
        if ( (*((_BYTE *)v2 + 30) & 4) != 0 )
        {
          v16 = *v2;
          if ( v4 )
          {
            rgcbReservation = -(__int64)*(unsigned int *)(*v2 + 64LL);
            NtfsPurgeFileRecordCache(a1, a2, v6);
            *(_DWORD *)(a1 + 4) |= 0x200u;
            v18 = ClfsReserveAndAppendLog(*(PVOID *)(v8 + 512), 0LL, 0, 0LL, 0LL, 1u, &rgcbReservation, 0, 0LL);
            *(_DWORD *)(a1 + 4) &= ~0x200u;
            *p_Status = v18;
          }
          else
          {
            v27 = *(_DWORD *)(*v2 + 64LL);
            v17 = v2[1];
            v26 = v16;
            TxfTransWriteLogArray(v17, (unsigned int)&v26, 1, 4, a1, 0, 0, 0, (__int64)p_Status);
          }
          v19 = &v22;
          if ( *p_Status >= 0 )
            v19 = p_Status;
          p_Status = v19;
          ExFreePoolWithTag((PVOID)*v2, 0);
        }
        v11 = v2;
        v2 = (_QWORD *)v2[2];
        ExFreeToNPagedLookasideList(&TxfCancelLsnLookasideList, v11);
      }
      while ( v2 );
      v6 = (unsigned int)Status;
    }
    if ( (int)v6 < 0 )
    {
      TxfHardErrorFcn(a1, v8, v6, 2637534LL);
      if ( !v4 )
      {
        v20 = Status;
        if ( NtfsStatusDebugFlags
          && Status != 294
          && Status
          && (unsigned int)(Status - 298) > 1
          && (unsigned int)Status < 0xFFFFFFED
          && Status != -1073741608
          && Status != -1073741802
          && (unsigned int)(Status + 2147483643) > 1
          && Status != 259 )
        {
          NtfsStatusTraceAndDebugInternal(a1, (unsigned int)Status, 2637542LL);
          v20 = Status;
        }
        ExRaiseStatus(v20);
      }
    }
  }
}
