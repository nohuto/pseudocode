/*
 * XREFs of TxfReportDirNotifyOnCommit @ 0x1C0118C40
 * Callers:
 *     TxfDeleteIsoNamesForTransaction @ 0x1C0118A74 (TxfDeleteIsoNamesForTransaction.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002F320 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsNotifyFilterReportChange @ 0x1C00FA510 (NtfsNotifyFilterReportChange.c)
 *     TxfAllocateFullFilePathForChangeNotify @ 0x1C0118DEC (TxfAllocateFullFilePathForChangeNotify.c)
 */

void __fastcall TxfReportDirNotifyOnCommit(__int64 a1, __int64 a2, __int16 *a3)
{
  __int64 v6; // r15
  __int64 v7; // r8
  __int16 v8; // r10
  __int16 *v9; // rsi
  char v10; // cl
  unsigned __int16 v11; // r14
  char v12; // dl
  int v13; // r9d
  int v14; // edx
  char v15; // dl
  __int64 v16; // [rsp+48h] [rbp-50h]
  __int64 v17; // [rsp+68h] [rbp-30h] BYREF
  PVOID P; // [rsp+70h] [rbp-28h]

  v6 = *(_QWORD *)(a1 + 48);
  v7 = *(_QWORD *)(a1 + 64);
  v8 = *a3;
  if ( (*a3 & 3) == 2 )
  {
    v9 = a3;
  }
  else if ( (*a3 & 3) == 1 )
  {
    v9 = (__int16 *)*((_QWORD *)a3 + 1);
  }
  else
  {
    v9 = 0LL;
  }
  if ( *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(v7 + 40) + 16LL) + 2372LL) && (v6 || *(_DWORD *)(v7 + 8) == 5) )
  {
    v17 = 0LL;
    P = 0LL;
    v10 = *((_BYTE *)a3 + 3) & 7;
    *((_BYTE *)a3 + 3) = v10;
    if ( (*(_DWORD *)(a2 + 16) & 8) != 0 )
    {
      *((_BYTE *)a3 + 3) = v10 & 0xFC;
      if ( (v8 & 0x20) == 0 )
        *((_BYTE *)a3 + 3) = 0;
    }
    v11 = TxfAllocateFullFilePathForChangeNotify(a1, a3, &v17);
    while ( 1 )
    {
      while ( 1 )
      {
        v12 = *((_BYTE *)a3 + 3);
        if ( !v12 )
        {
          if ( P )
            ExFreePoolWithTag(P, 0);
          return;
        }
        v13 = ((*((_DWORD *)v9 + 23) & 0x10000000) != 0) + 1;
        if ( (v12 & 1) == 0 )
          break;
        v15 = v12 & 0xFA;
        *((_BYTE *)a3 + 3) = v15;
        if ( (*(_BYTE *)a3 & 0x20) != 0 )
        {
          *((_BYTE *)a3 + 3) = v15 | 4;
        }
        else
        {
          v14 = 1;
LABEL_12:
          NtfsNotifyFilterReportChange(
            v6,
            (unsigned __int16 *)&v17,
            v11,
            v13,
            v14,
            0LL,
            *(_QWORD *)(v6 + 168),
            a2,
            (__int64)(v9 + 22),
            v16,
            (_QWORD *)v9 + 2);
        }
      }
      if ( (v12 & 2) == 0 )
      {
        *((_BYTE *)a3 + 3) = v12 & 0xFB;
        v14 = 3;
        v13 = 508;
        goto LABEL_12;
      }
      *((_BYTE *)a3 + 3) = v12 & 0xF9;
      if ( (*(_BYTE *)a3 & 0x20) != 0 )
      {
        v14 = 2;
        goto LABEL_12;
      }
    }
  }
}
