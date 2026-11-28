/*
 * XREFs of NtfsInsertPrefixHashEntry @ 0x1C013F0D8
 * Callers:
 *     NtfsCreateNewFile @ 0x1C00E74B0 (NtfsCreateNewFile.c)
 *     NtfsOpenExistingPrefixFcb @ 0x1C0124090 (NtfsOpenExistingPrefixFcb.c)
 *     NtfsCommonCreate @ 0x1C0127320 (NtfsCommonCreate.c)
 * Callees:
 *     WPP_SF_qDdqZ @ 0x1C0047F68 (WPP_SF_qDdqZ.c)
 *     NtfsExpandHashTable @ 0x1C013F278 (NtfsExpandHashTable.c)
 */

_DWORD *__fastcall NtfsInsertPrefixHashEntry(__int64 a1, _DWORD *a2, __int64 a3, int a4, int a5)
{
  _DWORD *result; // rax
  _DWORD *v10; // r15
  int v11; // edx
  unsigned int v12; // eax
  __int64 v13; // rsi
  unsigned __int64 v14; // rdi
  __int64 v15; // rbx

  result = ExAllocatePoolWithTag(PagedPool, 0x18uLL, 0x3066744Eu);
  v10 = result;
  if ( result )
  {
    result[4] = a5;
    result[5] = a4;
    *((_QWORD *)result + 1) = a3;
    if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 2) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
      && (!a1 || (*(_DWORD *)(a1 + 16) & 0x100000) == 0) )
    {
      WPP_SF_qDdqZ(*((_QWORD *)WPP_GLOBAL_Control + 3));
    }
    ExAcquirePushLockSharedEx(a2 + 4, 0LL);
    if ( a2[2] == 1 )
    {
      ExReleasePushLockEx(a2 + 4, 0LL);
      ExAcquirePushLockExclusiveEx(a2 + 4, 0LL);
      if ( a2[2] == 1 )
        NtfsExpandHashTable(a2);
    }
    v11 = v10[4];
    v12 = v11 & (*a2 - 1);
    if ( v12 < a2[1] )
      v12 = v11 & (2 * *a2 - 1);
    v13 = v12 & 0x3FF;
    v14 = (unsigned __int64)v12 >> 10;
    v15 = 16 * v13;
    ExAcquirePushLockExclusiveEx(16 * v13 + *(_QWORD *)&a2[2 * v14 + 6] + 8LL, 0LL);
    v13 *= 2LL;
    *(_QWORD *)v10 = *(_QWORD *)(*(_QWORD *)&a2[2 * v14 + 6] + 8 * v13);
    *(_QWORD *)(*(_QWORD *)&a2[2 * v14 + 6] + 8 * v13) = v10;
    ExReleasePushLockEx(v15 + *(_QWORD *)&a2[2 * v14 + 6] + 8LL, 0LL);
    result = (_DWORD *)ExReleasePushLockEx(a2 + 4, 0LL);
    *(_DWORD *)(a3 + 4) |= 0x20u;
    *(_DWORD *)(a3 + 184) = a5;
  }
  return result;
}
