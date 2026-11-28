/*
 * XREFs of NtfsInitializeCachedRuns @ 0x1C0183CC0
 * Callers:
 *     NtfsInitializeAlignedCachedRuns @ 0x1C0043A2C (NtfsInitializeAlignedCachedRuns.c)
 *     NtfsCreateDefaultTier @ 0x1C0183318 (NtfsCreateDefaultTier.c)
 *     NtfsUpdateTieringInfo @ 0x1C01834E0 (NtfsUpdateTieringInfo.c)
 * Callees:
 *     Feature_Servicing_2203c_37891168__private_IsEnabled @ 0x1C00331EC (Feature_Servicing_2203c_37891168__private_IsEnabled.c)
 *     memset @ 0x1C0033A80 (memset.c)
 *     NtfsAddDelWindow @ 0x1C01111B8 (NtfsAddDelWindow.c)
 */

__int64 __fastcall NtfsInitializeCachedRuns(__int64 a1, __int64 a2, __int64 a3, unsigned __int16 a4)
{
  unsigned int v4; // edi
  __int64 v6; // rdx
  __int64 v7; // rcx
  __int64 v8; // r8
  unsigned __int16 v9; // cx
  PVOID PoolWithTag; // rax
  size_t v11; // r8
  PVOID v12; // rax
  unsigned __int16 v13; // r9
  __int64 v14; // rcx
  __int64 v15; // rcx
  __int64 result; // rax
  unsigned __int16 v17; // [rsp+20h] [rbp-18h]
  unsigned __int16 v18; // [rsp+20h] [rbp-18h]

  v4 = a4;
  *(_WORD *)(a3 + 56) = a4;
  *(_QWORD *)a3 = a2;
  if ( !(unsigned int)Feature_Servicing_2203c_37891168__private_IsEnabled() )
    *(_WORD *)(a3 + 58) = 100;
  *(_QWORD *)(a3 + 8) = ExAllocatePoolWithTag((POOL_TYPE)(PoolType | 0x10), 0x300uLL, 0x4246744Eu);
  *(_QWORD *)(a3 + 16) = ExAllocatePoolWithTag((POOL_TYPE)(PoolType | 0x10), 0x40uLL, 0x4246744Eu);
  v6 = 0LL;
  v7 = 0LL;
  v8 = 32LL;
  do
  {
    v7 += 24LL;
    *(_QWORD *)(v7 + *(_QWORD *)(a3 + 8) - 16) = 0LL;
    *(_WORD *)(v7 + *(_QWORD *)(a3 + 8) - 8) = -1;
    *(_WORD *)(v6 + *(_QWORD *)(a3 + 16)) = -1;
    v6 += 2LL;
    --v8;
  }
  while ( v8 );
  *(_WORD *)(a3 + 60) = 32;
  *(_WORD *)(a3 + 68) = 32;
  if ( (unsigned int)Feature_Servicing_2203c_37891168__private_IsEnabled() )
  {
    v9 = *(_WORD *)(a3 + 68);
    *(_WORD *)(a3 + 58) = v4 / v9;
  }
  else
  {
    v9 = *(_WORD *)(a3 + 68);
  }
  PoolWithTag = ExAllocatePoolWithTag((POOL_TYPE)(PoolType | 0x10), 2LL * v9, 0x4246744Eu);
  v11 = 2LL * *(unsigned __int16 *)(a3 + 68);
  *(_QWORD *)(a3 + 24) = PoolWithTag;
  memset(PoolWithTag, 0, v11);
  *(_DWORD *)(a3 + 64) = 0;
  *(_QWORD *)(a3 + 32) = ExAllocatePoolWithTag((POOL_TYPE)(PoolType | 0x10), 0x100uLL, 0x4246744Eu);
  v12 = ExAllocatePoolWithTag((POOL_TYPE)(PoolType | 0x10), 0x100uLL, 0x4246744Eu);
  v13 = *(_WORD *)(a3 + 60) - 1;
  *(_QWORD *)(a3 + 40) = v12;
  LOBYTE(v17) = 1;
  NtfsAddDelWindow(v14, a3, 0, v13, v17);
  LOBYTE(v18) = 0;
  NtfsAddDelWindow(v15, a3, 0, *(_WORD *)(a3 + 60) - 1, v18);
  result = 0x7FFFFFFFFFFFFFFFLL;
  *(_WORD *)(a3 + 62) = 0;
  *(_QWORD *)(a3 + 48) = 0x7FFFFFFFFFFFFFFFLL;
  return result;
}
