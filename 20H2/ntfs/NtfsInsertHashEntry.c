/*
 * XREFs of NtfsInsertHashEntry @ 0x1C012FC68
 * Callers:
 *     NtfsCreateNewFile @ 0x1C01308D0 (NtfsCreateNewFile.c)
 *     NtfsInsertPrefixHashEntry @ 0x1C015C670 (NtfsInsertPrefixHashEntry.c)
 * Callees:
 *     WPP_SF_qDdqZ @ 0x1C004ABD8 (WPP_SF_qDdqZ.c)
 *     NtfsExpandHashTable @ 0x1C012FB38 (NtfsExpandHashTable.c)
 */

__int64 __fastcall NtfsInsertHashEntry(__int64 a1, unsigned int *a2, __int64 a3)
{
  int v5; // edx
  unsigned int v6; // eax
  __int64 v7; // rsi
  unsigned __int64 v8; // rdi
  __int64 v9; // rbx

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
  v5 = *(_DWORD *)(a3 + 16);
  v6 = v5 & (*a2 - 1);
  if ( v6 < a2[1] )
    v6 = v5 & (2 * *a2 - 1);
  v7 = v6 & 0x3FF;
  v8 = (unsigned __int64)v6 >> 10;
  v9 = 16 * v7;
  ExAcquirePushLockExclusiveEx(16 * v7 + *(_QWORD *)&a2[2 * v8 + 6] + 8LL, 0LL);
  v7 *= 2LL;
  *(_QWORD *)a3 = *(_QWORD *)(*(_QWORD *)&a2[2 * v8 + 6] + 8 * v7);
  *(_QWORD *)(*(_QWORD *)&a2[2 * v8 + 6] + 8 * v7) = a3;
  ExReleasePushLockEx(*(_QWORD *)&a2[2 * v8 + 6] + v9 + 8, 0LL);
  return ExReleasePushLockEx(a2 + 4, 0LL);
}
