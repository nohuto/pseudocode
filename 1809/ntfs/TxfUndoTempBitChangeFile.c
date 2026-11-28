/*
 * XREFs of TxfUndoTempBitChangeFile @ 0x1C02494FC
 * Callers:
 *     TxfTransDoNextUndo @ 0x1C0242480 (TxfTransDoNextUndo.c)
 * Callees:
 *     NtfsAcquireExclusiveFcb @ 0x1C0017740 (NtfsAcquireExclusiveFcb.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0031010 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsCheckpointCurrentTransaction @ 0x1C00D3B80 (NtfsCheckpointCurrentTransaction.c)
 *     TxfRaiseBoundsCheckFailure @ 0x1C022670C (TxfRaiseBoundsCheckFailure.c)
 *     TxfOpenFileCheckId @ 0x1C022B93C (TxfOpenFileCheckId.c)
 */

void TxfUndoTempBitChangeFile(__int64 a1, __int64 a2, __int64 a3, ...)
{
  int v6; // ebx
  __int64 v7; // rbx
  __int64 v8; // rdi
  int v9; // eax
  unsigned __int64 v10; // rax
  __int64 v11; // rcx
  unsigned __int64 v12; // rax
  __int64 v13; // rcx
  int v14; // ecx
  _QWORD v15[5]; // [rsp+50h] [rbp-28h] BYREF
  __int64 v16; // [rsp+90h] [rbp+18h] BYREF
  __int64 v17; // [rsp+98h] [rbp+20h] BYREF
  va_list va; // [rsp+98h] [rbp+20h]
  va_list va1; // [rsp+A0h] [rbp+28h] BYREF

  va_start(va1, a3);
  va_start(va, a3);
  v17 = va_arg(va1, _QWORD);
  LOBYTE(v17) = 0;
  if ( *(_DWORD *)(a3 + 64) < 0x70u )
    TxfRaiseBoundsCheckFailure();
  if ( (*(_DWORD *)(a2 + 16) & 0x1000) == 0 )
  {
    v6 = TxfOpenFileCheckId(
           a1,
           (_QWORD *)a2,
           a3,
           (__int64 *)(a3 + 80),
           (unsigned __int16 *)(a3 + 96),
           2,
           *(_BYTE *)(a3 + 74) & 8,
           (__int64 *)va,
           v15,
           &v16);
    if ( v6 < 0 || (_BYTE)v17 )
    {
      if ( (*(_DWORD *)(a2 + 16) & 0x10) != 0 )
      {
        DbgPrintEx(0x82u, 0, "%s:%d -- TxF corruption detected, %s == 0x%x", "txftrans.c", 32464, "Status", v6);
        if ( v6 == -1073741801
          || (v10 = (unsigned int)(v6 + 1073741697), (unsigned int)v10 <= 0x22)
          && (v11 = 0x408000001LL, _bittest64(&v11, v10)) )
        {
          ++*((_DWORD *)TxfData + 3);
        }
        else if ( v6 == -1072037845
               || v6 == -1073741202
               || v6 == -1073741435
               || v6 == -1073741496
               || (v12 = (unsigned int)(v6 + 1073741667), (unsigned int)v12 <= 0x23)
               && (v13 = 0x800000041LL, _bittest64(&v13, v12))
               || (unsigned int)(v6 + 1073741811) <= 0x15 && (v14 = 2097219, _bittest(&v14, v6 + 1073741811))
               || v6 == -2147483626
               || v6 == -1072037841 )
        {
          ++*((_DWORD *)TxfData + 4);
        }
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(0LL, 3221225730LL, 3243729LL);
      }
    }
    else
    {
      v7 = v16;
      v8 = *(_QWORD *)(v16 + 24);
      NtfsAcquireExclusiveFcb(a1, *(_QWORD *)(v8 + 168), 0LL, 0);
      v9 = *(_DWORD *)(v8 + 496);
      if ( *(_DWORD *)(a3 + 104) )
      {
        *(_DWORD *)(v8 + 496) = v9 | 0x100;
        *(_DWORD *)(v7 + 80) |= 0x8000u;
      }
      else
      {
        *(_DWORD *)(v8 + 496) = v9 & 0xFFFFFEFF;
        *(_DWORD *)(v7 + 80) &= ~0x8000u;
      }
      NtfsCheckpointCurrentTransaction(a1);
    }
  }
}
