/*
 * XREFs of TxfInsertIsoNames @ 0x1C00D3668
 * Callers:
 *     TxfInsertNamesIntoParentIsoTree @ 0x1C00D2F58 (TxfInsertNamesIntoParentIsoTree.c)
 *     NtfsReportDirNotify @ 0x1C012BB90 (NtfsReportDirNotify.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002F740 (NtfsStatusTraceAndDebugInternal.c)
 *     memmove @ 0x1C002FCC0 (memmove.c)
 *     memset @ 0x1C0030000 (memset.c)
 *     TxfSearchAddTxfFcbCleanupList @ 0x1C00D8EA8 (TxfSearchAddTxfFcbCleanupList.c)
 */

char __fastcall TxfInsertIsoNames(
        __int64 a1,
        __int64 a2,
        void *a3,
        unsigned int a4,
        void *Src,
        unsigned int a6,
        char a7,
        char **a8,
        char **a9)
{
  __int64 v9; // r12
  char *v12; // rdi
  __int64 TableContext; // rbx
  char *inserted; // rax
  void *v15; // r14
  unsigned int v16; // r15d
  char *v17; // rax
  char *v18; // rbx
  char *v19; // rax
  __int64 v20; // rax
  BOOLEAN NewElement[8]; // [rsp+30h] [rbp-68h] BYREF
  char *v23; // [rsp+38h] [rbp-60h]
  char *v24; // [rsp+40h] [rbp-58h]
  __int64 v25; // [rsp+48h] [rbp-50h]
  __int64 Buffer; // [rsp+50h] [rbp-48h] BYREF
  void *v27; // [rsp+58h] [rbp-40h]
  BOOLEAN v29; // [rsp+A8h] [rbp+10h] BYREF
  void *v30; // [rsp+B0h] [rbp+18h]
  unsigned int v31; // [rsp+B8h] [rbp+20h]

  v31 = a4;
  v30 = a3;
  v9 = a4;
  Buffer = 0LL;
  v27 = 0LL;
  v24 = 0LL;
  v12 = 0LL;
  v23 = 0LL;
  TableContext = *(_QWORD *)(a2 + 512);
  v25 = TableContext;
  if ( !*(_QWORD *)(TableContext + 216) )
    RtlInitializeGenericTableAvl(
      (PRTL_AVL_TABLE)(TableContext + 120),
      TxfCompareIsoNames,
      TxfAllocateTableSpace,
      TxfFreeTableSpace,
      (PVOID)TableContext);
  LOBYTE(inserted) = FsRtlCurrentOplock((POPLOCK)(a2 + 88));
  if ( (_BYTE)inserted )
  {
    v20 = TxfSearchAddTxfFcbCleanupList(*(_QWORD *)(a1 + 136), 0, 5, 0, 1);
    *(_DWORD *)(v20 + 16) |= 0x80000u;
    *(_QWORD *)(v20 + 40) = *(_QWORD *)(*(_QWORD *)(a2 + 168) + 8LL);
    *(_BYTE *)(v20 + 48) = 1;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 3221225688LL, 4260350LL);
    ExRaiseStatus(-1073741608);
  }
  if ( a3 )
  {
    if ( a7 )
      LOWORD(Buffer) = 4;
    WORD1(Buffer) = (unsigned __int8)v9;
    v27 = a3;
    *(_DWORD *)(TableContext + 228) = 2 * v9 + 86;
    inserted = (char *)RtlInsertElementGenericTableAvl((PRTL_AVL_TABLE)(TableContext + 120), &Buffer, 0x10u, NewElement);
    v12 = inserted;
    *a8 = inserted;
    v23 = inserted;
    if ( NewElement[0] )
    {
      memset(inserted, 0, 0x68uLL);
      *(_WORD *)v12 = 2;
      v12[2] = v9;
      v12[100] = v9;
      LOBYTE(inserted) = (unsigned __int8)memmove(v12 + 102, a3, 2 * v9);
    }
  }
  v15 = Src;
  if ( Src )
  {
    LOWORD(Buffer) = a7 != 0 ? 4 : 0;
    v16 = a6;
    WORD1(Buffer) = (unsigned __int8)a6;
    v27 = Src;
    *(_DWORD *)(TableContext + 228) = 24;
    v17 = (char *)RtlInsertElementGenericTableAvl((PRTL_AVL_TABLE)(TableContext + 120), &Buffer, 0x10u, &v29);
    v18 = v17;
    v24 = v17;
    if ( v29 )
    {
      *(_WORD *)v17 = 1;
      v17[2] = v16;
      v17[3] = 0;
      memmove(v17 + 16, v15, 2LL * v16);
    }
    *((_QWORD *)v18 + 1) = v12;
    if ( v12 )
    {
      v19 = (char *)*((_QWORD *)v12 + 1);
      if ( v19 )
      {
        if ( v19 != v18 )
        {
          if ( v12[32] == -1 )
          {
            if ( NtfsStatusDebugFlags )
              NtfsStatusTraceAndDebugInternal(a1, 3221225525LL, 4260470LL);
            ExRaiseStatus(-1073741771);
          }
          *(_WORD *)v18 |= 0x100u;
        }
      }
      else
      {
        *((_QWORD *)v12 + 1) = v18;
      }
      if ( v29 || NewElement[0] )
        ++v12[32];
    }
    LOBYTE(inserted) = (_BYTE)a9;
    *a9 = v18;
  }
  return (char)inserted;
}
