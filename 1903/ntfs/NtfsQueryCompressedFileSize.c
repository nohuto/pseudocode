/*
 * XREFs of NtfsQueryCompressedFileSize @ 0x1C014D4B8
 * Callers:
 *     NtfsCommonQueryInformation @ 0x1C0118F90 (NtfsCommonQueryInformation.c)
 * Callees:
 *     NtfsRaiseStatusInternal @ 0x1C0024304 (NtfsRaiseStatusInternal.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002F740 (NtfsStatusTraceAndDebugInternal.c)
 *     memset @ 0x1C0030000 (memset.c)
 *     NtfsAttachRepairInfoPriv @ 0x1C004C000 (NtfsAttachRepairInfoPriv.c)
 *     TxfCheckForDefaultReader @ 0x1C0058428 (TxfCheckForDefaultReader.c)
 *     NtfsUpdateIndexScbFromAttribute @ 0x1C00FF214 (NtfsUpdateIndexScbFromAttribute.c)
 *     NtfsCleanupAttributeContext @ 0x1C00FF450 (NtfsCleanupAttributeContext.c)
 *     NtfsLookupInFileRecord @ 0x1C01051F0 (NtfsLookupInFileRecord.c)
 *     TxfDereferenceTxfVscb @ 0x1C01474A8 (TxfDereferenceTxfVscb.c)
 *     NtfsAttachCorruption_IndexAttribute @ 0x1C01D566C (NtfsAttachCorruption_IndexAttribute.c)
 */

__int64 __fastcall NtfsQueryCompressedFileSize(__int64 a1, __int64 a2, __int64 a3, __int64 a4, __int64 a5, _DWORD *a6)
{
  char v8; // r13
  __int64 v9; // r14
  __int64 v10; // rsi
  __int64 v11; // rcx
  LARGE_INTEGER v12; // rax
  LARGE_INTEGER v13; // rcx
  __int16 v14; // ax
  char v15; // cl
  __int64 v16; // rax
  __int64 v17; // rcx
  __int64 v18; // rdx
  __int64 v19; // rcx
  bool v21; // [rsp+54h] [rbp-A4h]
  __int64 v22; // [rsp+58h] [rbp-A0h] BYREF
  __int64 v23[19]; // [rsp+60h] [rbp-98h] BYREF

  v8 = 0;
  v21 = 0;
  v9 = a4;
  v10 = 0LL;
  v22 = 0LL;
  if ( *a6 < 0x10u )
  {
    *a6 = 0;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 2147483653LL, 988997LL);
    NtfsRaiseStatusInternal(a1, -2147483643, 0, 0, 988997LL);
  }
  *(_QWORD *)a5 = 0LL;
  *(_QWORD *)(a5 + 8) = 0LL;
  *a6 -= 16;
  v11 = *(_QWORD *)(*(_QWORD *)(a4 + 168) + 320LL);
  if ( v11 )
  {
    ExAcquireResourceExclusiveLite(*(PERESOURCE *)(v11 + 136), 1u);
    v8 = 1;
    if ( a3 )
    {
      v16 = *(_QWORD *)(a3 + 80);
      if ( v16 && *(_DWORD *)(v16 + 36) )
      {
        v10 = *(_QWORD *)(v16 + 8);
        v22 = v10;
      }
    }
    else
    {
      TxfCheckForDefaultReader(a2, a4, &v22);
      v10 = v22;
      v21 = v22 != 0;
    }
    if ( !v10 )
      goto LABEL_4;
    if ( *(_QWORD *)(v10 + 112) )
      v9 = *(_QWORD *)(v10 + 112);
  }
  if ( !v10 )
  {
LABEL_4:
    if ( (unsigned __int16)(*(_WORD *)a4 - 1795) <= 1u )
    {
      v12 = NtfsLarge0;
      *(LARGE_INTEGER *)a5 = NtfsLarge0;
    }
    else
    {
      v12 = *(LARGE_INTEGER *)(a4 + 456);
      *(LARGE_INTEGER *)a5 = v12;
    }
    v13 = *(LARGE_INTEGER *)(a4 + 32);
    if ( v12.QuadPart > v13.QuadPart )
      *(LARGE_INTEGER *)a5 = v13;
    goto LABEL_8;
  }
  if ( (unsigned __int16)(*(_WORD *)v9 - 1795) <= 1u )
  {
    *(LARGE_INTEGER *)a5 = NtfsLarge0;
  }
  else
  {
    v17 = **(_QWORD **)(v10 + 264);
    *(_QWORD *)a5 = v17;
    v18 = *(_QWORD *)(*(_QWORD *)(v10 + 264) + 8LL);
    if ( v17 > v18 )
      *(_QWORD *)a5 = v18;
  }
LABEL_8:
  *(_WORD *)(a5 + 8) = 0;
  if ( *(_DWORD *)(a4 + 240) == 160 && !*(_DWORD *)(a4 + 704) )
  {
    memset(v23, 0, 0x58uLL);
    if ( !NtfsLookupInFileRecord(
            a1,
            *(_QWORD *)(a4 + 168),
            (_DWORD *)(*(_QWORD *)(a4 + 168) + 8LL),
            144,
            (PCUNICODE_STRING)(a4 + 248),
            0LL,
            0,
            0LL,
            0,
            (__int64)v23) )
    {
      NtfsAttachCorruption_IndexAttribute(
        a1,
        *(_QWORD *)(a4 + 168) + 8,
        989142,
        0,
        *(_QWORD *)(a4 + 168) + 8LL,
        *(_QWORD *)(a4 + 168),
        *(_DWORD *)(a4 + 240),
        *(_WORD *)(a4 + 248) >> 1,
        *(void **)(a4 + 256));
      NtfsAttachRepairInfoPriv(a1, 0, 0LL, (_LIST_ENTRY *)0x7D000F17D6LL);
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 3221225730LL, 989142LL);
      NtfsRaiseStatusInternal(a1, -1073741566, *(_QWORD *)(a4 + 168) + 8, *(_QWORD *)(a4 + 168), 989142LL);
    }
    NtfsUpdateIndexScbFromAttribute(a1, a4, v23[0], 0);
    NtfsCleanupAttributeContext(v19, v23);
  }
  v14 = (unsigned __int8)*(_WORD *)(v9 + 444);
  *(_WORD *)(a5 + 8) = v14;
  if ( v14 )
  {
    *(_WORD *)(a5 + 8) = v14 + 1;
    v15 = *(_BYTE *)(*(_QWORD *)(v9 + 176) + 488LL);
    *(_BYTE *)(a5 + 12) = v15;
    if ( *(_DWORD *)(v9 + 240) == 160 )
      *(_BYTE *)(a5 + 10) = v15 + 4;
    else
      *(_BYTE *)(a5 + 10) = v15 + *(_BYTE *)(v9 + 446);
    *(_BYTE *)(a5 + 11) = 12;
  }
  if ( v21 )
  {
    TxfDereferenceTxfVscb((volatile signed __int32 *)v10, 0, 0LL, v8);
    v8 = 0;
  }
  if ( v8 )
    ExReleaseResourceLite(*(PERESOURCE *)(*(_QWORD *)(*(_QWORD *)(a4 + 168) + 320LL) + 136LL));
  return 0LL;
}
