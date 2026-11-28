/*
 * XREFs of NtfsSetCaseSensitiveInfo @ 0x1C01D598C
 * Callers:
 *     NtfsCommonSetInformation @ 0x1C00DB750 (NtfsCommonSetInformation.c)
 * Callees:
 *     NtfsCleanupTransaction @ 0x1C001D1F4 (NtfsCleanupTransaction.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0031010 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsClearPrefixHashForTree @ 0x1C00AEF90 (NtfsClearPrefixHashForTree.c)
 *     NtfsCheckpointCurrentTransaction @ 0x1C00D3B80 (NtfsCheckpointCurrentTransaction.c)
 *     NtfsUpdateStandardInformation @ 0x1C00DE060 (NtfsUpdateStandardInformation.c)
 *     NtfsPostUsnChangeWithOverrideOption @ 0x1C011D600 (NtfsPostUsnChangeWithOverrideOption.c)
 *     NtfsIsFileDeleteable @ 0x1C0122C88 (NtfsIsFileDeleteable.c)
 *     NtfsDoesDirHaveCaseDifferingNames @ 0x1C01D47EC (NtfsDoesDirHaveCaseDifferingNames.c)
 *     NtfsCaseSensitiveInfoAccessCheck @ 0x1C020AFF0 (NtfsCaseSensitiveInfoAccessCheck.c)
 */

__int64 __fastcall NtfsSetCaseSensitiveInfo(__int64 a1, __int64 a2, __int64 a3, __int64 a4, __int64 a5)
{
  unsigned int *v7; // r14
  unsigned int v8; // ebx
  __int64 v9; // r8
  __int64 v10; // r9
  int v11; // edx
  __int64 v12; // rcx
  __int64 v13; // rcx
  int v14; // eax
  unsigned int v15; // eax
  char v17; // [rsp+40h] [rbp-28h]
  char v18; // [rsp+41h] [rbp-27h]
  __int16 v19; // [rsp+48h] [rbp-20h]
  char v20; // [rsp+78h] [rbp+10h] BYREF
  __int64 v21; // [rsp+88h] [rbp+20h]

  v21 = a4;
  v17 = 0;
  v18 = 0;
  v7 = *(unsigned int **)(a3 + 24);
  if ( *(_BYTE *)(a5 + 88) == 3 )
  {
    if ( *(_QWORD *)(a1 + 360) )
    {
      v8 = -1072103423;
      if ( !NtfsStatusDebugFlags )
        goto LABEL_29;
      v9 = 989890LL;
      goto LABEL_4;
    }
    v8 = NtfsCaseSensitiveInfoAccessCheck(a1);
    if ( (v8 & 0x80000000) != 0 )
      goto LABEL_29;
    v10 = *(_QWORD *)(a4 + 168);
    v11 = *(_DWORD *)(v10 + 16);
    v19 = v11;
    v12 = *v7;
    if ( (v12 & 1) != 0 )
    {
      if ( (dword_1C009076C & 1) == 0 )
      {
        v8 = -1073741637;
        if ( !NtfsStatusDebugFlags )
          goto LABEL_29;
        v9 = 989913LL;
        goto LABEL_4;
      }
      if ( (v11 & 0x400) != 0 )
        goto LABEL_27;
      if ( (dword_1C009076C & 2) != 0 && !NtfsIsFileDeleteable(a1, v10, &v20) )
      {
        v8 = -1073741567;
        if ( !NtfsStatusDebugFlags )
          goto LABEL_29;
        v9 = 989930LL;
        goto LABEL_4;
      }
      NtfsClearPrefixHashForTree(v12, (_WORD *)a4);
      *(_DWORD *)(*(_QWORD *)(a4 + 168) + 16LL) |= 0x400u;
    }
    else
    {
      if ( (unsigned __int16)(*(_WORD *)a4 - 1795) > 1u || (v11 & 0x400) == 0 )
      {
LABEL_27:
        if ( v17 )
        {
          NtfsPostUsnChangeWithOverrideOption(a1, a4, 0x8000u, 0, 0LL, 0LL, 0LL);
          NtfsUpdateStandardInformation(a1, *(_QWORD *)(a4 + 168), a4);
          NtfsCleanupTransaction(a1, v8, 0);
          NtfsCheckpointCurrentTransaction(a1);
          v18 = 1;
        }
        goto LABEL_29;
      }
      if ( NtfsDoesDirHaveCaseDifferingNames((_DWORD *)a1, a4) )
      {
        v8 = -1073740621;
        if ( !NtfsStatusDebugFlags )
          goto LABEL_29;
        v9 = 989962LL;
        goto LABEL_4;
      }
      *(_DWORD *)(*(_QWORD *)(a4 + 168) + 16LL) &= ~0x400u;
    }
    v17 = 1;
    goto LABEL_27;
  }
  v8 = -1073741811;
  if ( NtfsStatusDebugFlags )
  {
    v9 = 989884LL;
LABEL_4:
    NtfsStatusTraceAndDebugInternal(0LL, v8, v9);
  }
LABEL_29:
  if ( v17 && !v18 )
  {
    v13 = *(_QWORD *)(a4 + 168);
    v14 = *(_DWORD *)(v13 + 16);
    if ( (v19 & 0x400) != 0 )
      v15 = v14 | 0x400;
    else
      v15 = v14 & 0xFFFFFBFF;
    *(_DWORD *)(v13 + 16) = v15;
  }
  return v8;
}
