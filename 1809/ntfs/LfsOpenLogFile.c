/*
 * XREFs of LfsOpenLogFile @ 0x1C015DECC
 * Callers:
 *     NtfsStartLogFile @ 0x1C015DCC0 (NtfsStartLogFile.c)
 * Callees:
 *     LfsReleaseLfcb @ 0x1C0010F3C (LfsReleaseLfcb.c)
 *     memmove @ 0x1C0031A80 (memmove.c)
 *     memset @ 0x1C0031DC0 (memset.c)
 *     LfsDeallocateLfcb @ 0x1C0137F90 (LfsDeallocateLfcb.c)
 *     LfsRestartLogFile @ 0x1C015E27C (LfsRestartLogFile.c)
 *     LfsInitializeReservedBuffers @ 0x1C017CD08 (LfsInitializeReservedBuffers.c)
 */

__int64 __fastcall LfsOpenLogFile(
        _FILE_OBJECT *a1,
        const void **a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        int a6,
        __int64 a7,
        __int64 a8,
        __int64 a9,
        char a10,
        __int64 a11,
        __int64 a12,
        _QWORD *a13)
{
  int v14; // edi
  __int64 v15; // rbx
  int v16; // edx
  int v17; // r8d
  __int64 restarted; // rsi
  unsigned __int16 i; // di
  _DWORD *PoolWithTag; // r14
  _QWORD *v21; // rax
  _QWORD *v22; // rdx
  __int64 v23; // rcx
  __int64 v24; // rcx
  __int64 v25; // r12
  __int64 v26; // rdx
  unsigned __int16 v27; // ax
  __int16 v28; // r8
  unsigned __int16 v29; // ax
  size_t v30; // r8
  __int64 v31; // rdx
  __int64 v32; // r8
  unsigned __int16 v33; // ax
  PVOID v34; // rax
  NTSTATUS v35; // eax
  unsigned int v36; // edi
  int v37; // ebx
  __int64 result; // rax

  v14 = (int)a1;
  v15 = 0LL;
  if ( *(_WORD *)a2 > 0x40u )
    ExRaiseStatus(-1073741811);
  CcSetAdditionalCacheAttributes(a1, 1u, 1u);
  restarted = LfsRestartLogFile(v14, v16, v17, a5, a6, a11);
  if ( (*(_DWORD *)(restarted + 428) & 0x40) != 0 )
    ExRaiseStatus(-1073741774);
  for ( i = *(_WORD *)(*(_QWORD *)(restarted + 200) + 12LL); i != 0xFFFF; i = *(_WORD *)(v15 + 18) )
  {
    v15 = *(_QWORD *)(restarted + 208) + 160LL * i;
    if ( *(_DWORD *)(v15 + 28) == *(unsigned __int16 *)a2
      && RtlCompareMemory((const void *)(v15 + 32), a2[1], *(unsigned __int16 *)a2) == *(unsigned __int16 *)a2 )
    {
      break;
    }
  }
  PoolWithTag = ExAllocatePoolWithTag((POOL_TYPE)17, 0x40uLL, 0x2073664Cu);
  memset(PoolWithTag, 0, 0x40uLL);
  *PoolWithTag = 4196353;
  v21 = PoolWithTag + 2;
  v22 = *(_QWORD **)(restarted + 16);
  if ( *v22 != restarted + 8 )
    __fastfail(3u);
  *v21 = restarted + 8;
  *((_QWORD *)PoolWithTag + 2) = v22;
  *v22 = v21;
  *(_QWORD *)(restarted + 16) = v21;
  *((_QWORD *)PoolWithTag + 3) = restarted;
  v23 = *(_QWORD *)(restarted + 456);
  *((_QWORD *)PoolWithTag + 7) = v23;
  ++*(_DWORD *)(v23 + 112);
  if ( i == 0xFFFF )
  {
    v24 = *(_QWORD *)(restarted + 200);
    i = *(_WORD *)(v24 + 10);
    if ( i == 0xFFFF )
      ExRaiseStatus(-1073741670);
    v25 = 160LL * i;
    v26 = *(_QWORD *)(restarted + 208);
    v15 = v26 + v25;
    v27 = *(_WORD *)(v26 + v25 + 16);
    v28 = *(_WORD *)(v26 + v25 + 18);
    if ( v27 == 0xFFFF )
      *(_WORD *)(v24 + 10) = v28;
    else
      *(_WORD *)(160LL * v27 + v26 + 18) = v28;
    v29 = *(_WORD *)(v15 + 18);
    if ( v29 != 0xFFFF )
      *(_WORD *)(160LL * v29 + v26 + 16) = *(_WORD *)(v15 + 16);
    *(_QWORD *)(v15 + 8) = LfsZeroLsn;
    *(_QWORD *)v15 = *(_QWORD *)(restarted + 264);
    v30 = *(unsigned __int16 *)a2;
    *(_DWORD *)(v15 + 28) = v30;
    memmove((void *)(v15 + 32), a2[1], v30);
    v31 = *(_QWORD *)(restarted + 200);
    v32 = *(_QWORD *)(restarted + 208);
    *(_WORD *)(v25 + v32 + 16) = -1;
    *(_WORD *)(v25 + v32 + 18) = *(_WORD *)(v31 + 12);
    v33 = *(_WORD *)(v31 + 12);
    if ( v33 != 0xFFFF )
      *(_WORD *)(160LL * v33 + v32 + 16) = i;
    *(_WORD *)(v31 + 12) = i;
  }
  *((_WORD *)PoolWithTag + 16) = *(_WORD *)(v15 + 20);
  *((_WORD *)PoolWithTag + 17) = i;
  PoolWithTag[12] = v15 - *(_DWORD *)(restarted + 208);
  if ( a10 )
  {
    v34 = ExAllocatePoolWithTag((POOL_TYPE)528, 0x70uLL, 0x7273664Cu);
    *(_QWORD *)(restarted + 552) = v34;
    v35 = LfsInitializeReservedBuffers(v34);
    if ( v35 < 0 )
      ExRaiseStatus(v35);
  }
  else
  {
    *(_QWORD *)(restarted + 552) = &unk_1C008F6A8;
  }
  *(_QWORD *)(restarted + 568) = a8;
  *(_QWORD *)(restarted + 576) = TxfFlushTxfLsnForNtfsLsn;
  *a13 = PoolWithTag;
  v36 = *(unsigned __int16 *)(restarted + 96);
  v37 = *(_DWORD *)(restarted + 428);
  LfsReleaseLfcb(restarted);
  result = 2 * v36;
  if ( (v37 & 8) == 0 )
    return v36;
  return result;
}
