/*
 * XREFs of NtfsRepairSwapAttributes @ 0x1C0217688
 * Callers:
 *     NtfsSortFileRecord @ 0x1C004E600 (NtfsSortFileRecord.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0031010 (NtfsStatusTraceAndDebugInternal.c)
 *     memmove @ 0x1C0031A80 (memmove.c)
 *     NtfsRestartInsertAttribute @ 0x1C00B5924 (NtfsRestartInsertAttribute.c)
 *     NtfsWriteLog @ 0x1C00D4FE0 (NtfsWriteLog.c)
 *     NtfsRestartRemoveAttribute @ 0x1C0105450 (NtfsRestartRemoveAttribute.c)
 *     NtfsRepairLogAddMsg @ 0x1C02157D8 (NtfsRepairLogAddMsg.c)
 */

void __fastcall NtfsRepairSwapAttributes(
        __int64 a1,
        __int64 a2,
        LARGE_INTEGER *a3,
        __int64 a4,
        int *Src,
        char a6,
        __int64 a7)
{
  __int64 v9; // rsi
  __int64 v10; // rsi
  __int64 v11; // rbx
  unsigned int *PoolWithTag; // rdi
  unsigned __int8 v14; // al
  unsigned __int64 v15; // rbx
  PVOID v16; // r15
  char *v17; // rcx
  unsigned int v18; // edx
  __int64 v19; // rax
  __int64 v20; // [rsp+20h] [rbp-A8h]
  __int64 v21; // [rsp+28h] [rbp-A0h]
  __int64 v22; // [rsp+30h] [rbp-98h]
  const void *v23; // [rsp+78h] [rbp-50h] BYREF
  PVOID v24; // [rsp+80h] [rbp-48h]
  __int64 v27; // [rsp+E8h] [rbp+20h]
  int Srca; // [rsp+F0h] [rbp+28h]

  if ( *(_QWORD *)(a4 + 48) )
    v9 = *(unsigned int *)(*(_QWORD *)(a4 + 32) + 16LL);
  else
    v9 = *(unsigned int *)(a2 + 8);
  v10 = v9 << *(_BYTE *)(*(_QWORD *)(a2 + 96) + 484LL);
  v11 = *(_QWORD *)(a1 + 64);
  v27 = v11;
  v24 = 0LL;
  PoolWithTag = (unsigned int *)ExAllocatePoolWithTag((POOL_TYPE)528, (unsigned int)Src[1], 0x4846744Eu);
  memmove(PoolWithTag, Src, (unsigned int)Src[1]);
  v14 = *((_BYTE *)PoolWithTag + 9);
  if ( v14 )
  {
    v15 = (unsigned __int16)(2 * v14);
    LOWORD(v23) = 2 * v14;
    WORD1(v23) = v15 + 2;
    v16 = ExAllocatePoolWithTag((POOL_TYPE)17, (unsigned __int16)(v15 + 2), 0x4846744Eu);
    v24 = v16;
    memmove(v16, (char *)PoolWithTag + *((unsigned __int16 *)PoolWithTag + 5), (unsigned int)v15);
    *((_WORD *)v16 + (v15 >> 1)) = 0;
    v11 = v27;
  }
  else
  {
    v16 = 0LL;
    v23 = 0LL;
    v24 = 0LL;
  }
  if ( !a6 )
    a3[1] = NtfsWriteLog(
              a1,
              *(_QWORD *)(v11 + 48),
              *(void **)(a4 + 16),
              6,
              0LL,
              0,
              5,
              (__int64 *)Src,
              Src[1],
              v10,
              (unsigned __int16)Src - (unsigned __int16)a3,
              0,
              *(_DWORD *)(v11 + 352));
  NtfsRestartRemoveAttribute((__int64)a3, (_DWORD)Src - (_DWORD)a3);
  Srca = (_DWORD)Src + Src[1];
  if ( !a6 )
    a3[1] = NtfsWriteLog(
              a1,
              *(_QWORD *)(v27 + 48),
              *(void **)(a4 + 16),
              5,
              (__int64 *)PoolWithTag,
              PoolWithTag[1],
              6,
              0LL,
              0,
              v10,
              (unsigned __int16)Srca - (unsigned __int16)a3,
              0,
              *(_DWORD *)(v27 + 352));
  if ( *((_BYTE *)PoolWithTag + 8) )
  {
    v19 = *((unsigned __int16 *)PoolWithTag + 16);
    v17 = (char *)PoolWithTag + v19;
    v18 = PoolWithTag[1] - v19;
  }
  else
  {
    v17 = (char *)PoolWithTag + *((unsigned __int16 *)PoolWithTag + 10);
    v18 = PoolWithTag[4];
  }
  NtfsRestartInsertAttribute((__int64)a3, Srca - (_DWORD)a3, (__int64)PoolWithTag, &v23, v17, v18);
  if ( a7 )
  {
    *(_DWORD *)(a7 + 12) |= 1u;
    *(_QWORD *)(a7 + 96) |= 0x8000000000000uLL;
    LODWORD(v22) = *((unsigned __int16 *)Src + 7);
    LODWORD(v21) = *Src;
    LODWORD(v20) = *((unsigned __int16 *)PoolWithTag + 7);
    NtfsRepairLogAddMsg(a7, 25031, L"%x%x%x%x%I64x", *PoolWithTag, v20, v21, v22, *(_QWORD *)(a2 + 8));
  }
  if ( v16 )
    ExFreePoolWithTag(v16, 0);
  ExFreePoolWithTag(PoolWithTag, 0);
}
