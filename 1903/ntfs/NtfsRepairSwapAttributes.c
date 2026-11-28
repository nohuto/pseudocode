/*
 * XREFs of NtfsRepairSwapAttributes @ 0x1C0223FA0
 * Callers:
 *     NtfsSortFileRecord @ 0x1C004EB50 (NtfsSortFileRecord.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002F740 (NtfsStatusTraceAndDebugInternal.c)
 *     memmove @ 0x1C002FCC0 (memmove.c)
 *     NtfsRestartInsertAttribute @ 0x1C00B7F70 (NtfsRestartInsertAttribute.c)
 *     NtfsWriteLog @ 0x1C00EA410 (NtfsWriteLog.c)
 *     NtfsRestartRemoveAttribute @ 0x1C0126360 (NtfsRestartRemoveAttribute.c)
 *     NtfsRepairLogAddMsg @ 0x1C0222344 (NtfsRepairLogAddMsg.c)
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
  __int64 v7; // rbx
  __int64 v9; // rsi
  __int64 v10; // rsi
  PVOID v11; // r15
  unsigned int *PoolWithTag; // rdi
  unsigned __int8 v13; // al
  unsigned __int64 v14; // rbx
  int v15; // ebx
  __int64 v16; // rcx
  unsigned int v17; // eax
  __int64 v18; // [rsp+20h] [rbp-A8h]
  __int64 v19; // [rsp+28h] [rbp-A0h]
  __int64 v20; // [rsp+30h] [rbp-98h]
  __int64 v21; // [rsp+70h] [rbp-58h]
  const void *v22; // [rsp+80h] [rbp-48h] BYREF
  PVOID v23; // [rsp+88h] [rbp-40h]

  v7 = a4;
  if ( *(_QWORD *)(a4 + 48) )
    v9 = *(unsigned int *)(*(_QWORD *)(a4 + 32) + 16LL);
  else
    v9 = *(unsigned int *)(a2 + 8);
  v10 = v9 << *(_BYTE *)(*(_QWORD *)(a2 + 96) + 492LL);
  v22 = 0LL;
  v21 = *(_QWORD *)(a1 + 96);
  v11 = 0LL;
  v23 = 0LL;
  PoolWithTag = (unsigned int *)ExAllocatePoolWithTag((POOL_TYPE)528, (unsigned int)Src[1], 0x4846744Eu);
  memmove(PoolWithTag, Src, (unsigned int)Src[1]);
  v13 = *((_BYTE *)PoolWithTag + 9);
  if ( v13 )
  {
    v14 = (unsigned __int16)(2 * v13);
    LOWORD(v22) = 2 * v13;
    WORD1(v22) = v14 + 2;
    v11 = ExAllocatePoolWithTag((POOL_TYPE)17, (unsigned __int16)(v14 + 2), 0x4846744Eu);
    v23 = v11;
    memmove(v11, (char *)PoolWithTag + *((unsigned __int16 *)PoolWithTag + 5), (unsigned int)v14);
    *((_WORD *)v11 + (v14 >> 1)) = 0;
    v7 = a4;
  }
  if ( !a6 )
    a3[1] = NtfsWriteLog(
              a1,
              *(_QWORD *)(v21 + 48),
              *(void **)(v7 + 16),
              6,
              0LL,
              0,
              5,
              (__int64 *)Src,
              Src[1],
              v10,
              (unsigned __int16)Src - (unsigned __int16)a3,
              0,
              *(_DWORD *)(v21 + 360));
  NtfsRestartRemoveAttribute((__int64)a3, (_DWORD)Src - (_DWORD)a3);
  v15 = (_DWORD)Src + Src[1];
  if ( !a6 )
    a3[1] = NtfsWriteLog(
              a1,
              *(_QWORD *)(v21 + 48),
              *(void **)(a4 + 16),
              5,
              (__int64 *)PoolWithTag,
              PoolWithTag[1],
              6,
              0LL,
              0,
              v10,
              (unsigned __int16)v15 - (unsigned __int16)a3,
              0,
              *(_DWORD *)(v21 + 360));
  if ( *((_BYTE *)PoolWithTag + 8) )
  {
    v16 = *((unsigned __int16 *)PoolWithTag + 16);
    v17 = PoolWithTag[1] - v16;
  }
  else
  {
    v16 = *((unsigned __int16 *)PoolWithTag + 10);
    v17 = PoolWithTag[4];
  }
  NtfsRestartInsertAttribute((__int64)a3, v15 - (_DWORD)a3, (__int64)PoolWithTag, &v22, (char *)PoolWithTag + v16, v17);
  if ( a7 )
  {
    *(_DWORD *)(a7 + 12) |= 1u;
    *(_QWORD *)(a7 + 96) |= 0x8000000000000uLL;
    LODWORD(v20) = *((unsigned __int16 *)Src + 7);
    LODWORD(v19) = *Src;
    LODWORD(v18) = *((unsigned __int16 *)PoolWithTag + 7);
    NtfsRepairLogAddMsg(a7, 25031, L"%x%x%x%x%I64x", *PoolWithTag, v18, v19, v20, *(_QWORD *)(a2 + 8));
  }
  if ( v11 )
    ExFreePoolWithTag(v11, 0);
  ExFreePoolWithTag(PoolWithTag, 0);
}
