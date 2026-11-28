/*
 * XREFs of TxfUndoTempBitChangeFile @ 0x1C025490C
 * Callers:
 *     TxfTransDoNextUndo @ 0x1C024D7F4 (TxfTransDoNextUndo.c)
 * Callees:
 *     NtfsAcquireExclusiveFcb @ 0x1C001EDE0 (NtfsAcquireExclusiveFcb.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002F320 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsCheckpointCurrentTransaction @ 0x1C0129C10 (NtfsCheckpointCurrentTransaction.c)
 *     TxfRaiseBoundsCheckFailure @ 0x1C02311F8 (TxfRaiseBoundsCheckFailure.c)
 *     TxfOpenFileCheckId @ 0x1C02369B4 (TxfOpenFileCheckId.c)
 */

void TxfUndoTempBitChangeFile(__int64 a1, __int64 a2, __int64 a3, ...)
{
  int v6; // ebx
  __int64 v7; // rbx
  __int64 v8; // rdi
  unsigned __int64 v9; // rax
  __int64 v10; // rcx
  unsigned __int64 v11; // rax
  __int64 v12; // rcx
  int v13; // ecx
  _QWORD v14[5]; // [rsp+50h] [rbp-28h] BYREF
  __int64 v15; // [rsp+90h] [rbp+18h] BYREF
  __int64 v16; // [rsp+98h] [rbp+20h] BYREF
  va_list va; // [rsp+98h] [rbp+20h]
  va_list va1; // [rsp+A0h] [rbp+28h] BYREF

  va_start(va1, a3);
  va_start(va, a3);
  v16 = va_arg(va1, _QWORD);
  LOBYTE(v16) = 0;
  if ( *(_DWORD *)(a3 + 64) < 0x70u )
    TxfRaiseBoundsCheckFailure();
  if ( (*(_DWORD *)(a2 + 16) & 0x1000) == 0 )
  {
    v6 = TxfOpenFileCheckId(
           a1,
           a2,
           a3,
           (__int64 *)(a3 + 80),
           (unsigned __int16 *)(a3 + 96),
           2,
           *(_BYTE *)(a3 + 74) & 8,
           (__int64 *)va,
           v14,
           &v15);
    if ( v6 < 0 || (_BYTE)v16 )
    {
      if ( (*(_DWORD *)(a2 + 16) & 0x10) != 0 )
      {
        DbgPrintEx(0x82u, 0, "%s:%d -- TxF corruption detected, %s == 0x%x", "txftrans.c", 32447, "Status", v6);
        if ( v6 == -1073741801
          || (v9 = (unsigned int)(v6 + 1073741697), (unsigned int)v9 <= 0x22)
          && (v10 = 0x408000001LL, _bittest64(&v10, v9)) )
        {
          ++*((_DWORD *)TxfData + 3);
        }
        else if ( v6 == -1072037845
               || v6 == -1073741202
               || v6 == -1073741435
               || v6 == -1073741496
               || (v11 = (unsigned int)(v6 + 1073741667), (unsigned int)v11 <= 0x23)
               && (v12 = 0x800000041LL, _bittest64(&v12, v11))
               || (unsigned int)(v6 + 1073741811) <= 0x15 && (v13 = 2097219, _bittest(&v13, v6 + 1073741811))
               || v6 == -2147483626
               || v6 == -1072037841 )
        {
          ++*((_DWORD *)TxfData + 4);
        }
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(0LL, 3221225730LL, 3243712LL);
      }
    }
    else
    {
      v7 = v15;
      v8 = *(_QWORD *)(v15 + 24);
      NtfsAcquireExclusiveFcb(a1, *(_QWORD *)(v8 + 168), 0LL, 0);
      if ( *(_DWORD *)(a3 + 104) )
      {
        *(_DWORD *)(v8 + 496) |= 0x100u;
        *(_DWORD *)(v7 + 80) |= 0x8000u;
      }
      else
      {
        *(_DWORD *)(v8 + 496) &= ~0x100u;
        *(_DWORD *)(v7 + 80) &= ~0x8000u;
      }
      NtfsCheckpointCurrentTransaction(a1);
    }
  }
}
