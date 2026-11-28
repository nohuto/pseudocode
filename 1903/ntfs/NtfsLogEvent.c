/*
 * XREFs of NtfsLogEvent @ 0x1C0059790
 * Callers:
 *     NtfsPreRequestProcessingExtend @ 0x1C001A510 (NtfsPreRequestProcessingExtend.c)
 *     TxfConvertRmStartFailureStatusCode @ 0x1C0050AF8 (TxfConvertRmStartFailureStatusCode.c)
 *     TxfHandleRecoveryError @ 0x1C0054B10 (TxfHandleRecoveryError.c)
 *     NtfsMarkQuotaCorrupt @ 0x1C0211524 (NtfsMarkQuotaCorrupt.c)
 *     NtfsMarkUserLimit @ 0x1C02115D0 (NtfsMarkUserLimit.c)
 *     NtfsRepairQuotaIndex @ 0x1C0212640 (NtfsRepairQuotaIndex.c)
 *     NtfsUpdateFileQuota @ 0x1C02132A8 (NtfsUpdateFileQuota.c)
 *     TxfAsynchronousRmShutdown @ 0x1C022CB28 (TxfAsynchronousRmShutdown.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002F740 (NtfsStatusTraceAndDebugInternal.c)
 *     memmove @ 0x1C002FCC0 (memmove.c)
 *     memset @ 0x1C0030000 (memset.c)
 *     NtfsPostSpecial @ 0x1C017A648 (NtfsPostSpecial.c)
 *     NtfsLogEventInternal @ 0x1C02564B8 (NtfsLogEventInternal.c)
 */

char __fastcall NtfsLogEvent(__int64 a1, _WORD *a2, unsigned int a3, int a4, int a5, int a6)
{
  void *v7; // r12
  _QWORD *v9; // rbx
  char result; // al
  char v11; // r14
  _QWORD *PoolWithTag; // rax
  PVOID v13; // rax
  __int128 v14; // xmm0
  unsigned __int16 v15; // ax
  int v16; // ecx
  void *v17; // rcx
  int v18[2]; // [rsp+60h] [rbp-58h]
  int v19[4]; // [rsp+68h] [rbp-50h] BYREF
  int v20; // [rsp+D8h] [rbp+20h]

  v20 = a4;
  v7 = a2;
  v9 = 0LL;
  *(_QWORD *)v18 = *(_QWORD *)(a1 + 96);
  result = 0;
  memset(v19, 0, sizeof(v19));
  if ( !*(_QWORD *)v18 )
    return result;
  v11 = 1;
  if ( *(_WORD *)(*(_QWORD *)v18 + 7792LL) )
    goto LABEL_9;
  PoolWithTag = ExAllocatePoolWithTag(PagedPool, 0x20uLL, 0x5646744Eu);
  v9 = PoolWithTag;
  if ( !PoolWithTag )
  {
LABEL_8:
    LOBYTE(a4) = v20;
    if ( !*(_WORD *)(*(_QWORD *)v18 + 7792LL) )
    {
      a2 = *(_WORD **)(*(_QWORD *)v18 + 248LL);
      v15 = a2[3];
      if ( v15 > 0x40u || (v16 = v15, (v15 & 1) != 0) )
        v16 = 0;
      if ( v16 )
      {
        HIWORD(v19[0]) = a2[3];
        LOWORD(v19[0]) = v15;
        *(_QWORD *)&v19[2] = a2 + 16;
LABEL_17:
        LOBYTE(a2) = *(_BYTE *)(a1 + 24);
        v11 = NtfsLogEventInternal(v18[0], (int)a2, *(_DWORD *)(a1 + 20), (int)v19, v7, a3, a4, a5, a6);
        goto LABEL_18;
      }
      v14 = *(_OWORD *)(*(_QWORD *)v18 + 7776LL);
LABEL_16:
      *(_OWORD *)v19 = v14;
      goto LABEL_17;
    }
LABEL_9:
    v14 = *(_OWORD *)(*(_QWORD *)v18 + 7792LL);
    goto LABEL_16;
  }
  memset(PoolWithTag, 0, 0x20uLL);
  if ( v7 )
  {
    v13 = ExAllocatePoolWithTag(PagedPool, a3, 0x5646744Eu);
    v9[1] = v13;
    if ( v13 )
    {
      memmove(v13, v7, a3);
      goto LABEL_7;
    }
    goto LABEL_8;
  }
LABEL_7:
  *((_DWORD *)v9 + 7) = a6;
  *((_DWORD *)v9 + 6) = a5;
  *(_BYTE *)v9 = *(_BYTE *)(a1 + 24);
  *((_DWORD *)v9 + 1) = *(_DWORD *)(a1 + 20);
  *((_DWORD *)v9 + 5) = v20;
  *((_DWORD *)v9 + 4) = a3;
  NtfsPostSpecial(a1, v18[0], (unsigned int)&NtfsResolveVolumeAndLogEventSpecial, (_DWORD)v9, 17);
  v9 = 0LL;
LABEL_18:
  if ( v9 )
  {
    v17 = (void *)v9[1];
    if ( v17 )
      ExFreePoolWithTag(v17, 0);
    ExFreePoolWithTag(v9, 0);
  }
  return v11;
}
