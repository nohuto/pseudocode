/*
 * XREFs of NtfsSetCaseSensitiveInfo @ 0x1C01E8F44
 * Callers:
 *     NtfsCommonSetInformation @ 0x1C00E3C60 (NtfsCommonSetInformation.c)
 * Callees:
 *     NtfsCleanupTransaction @ 0x1C0015604 (NtfsCleanupTransaction.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002F740 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsIsFileDeleteable @ 0x1C00E21B8 (NtfsIsFileDeleteable.c)
 *     NtfsPostUsnChangeWithOverrideOption @ 0x1C00E99F0 (NtfsPostUsnChangeWithOverrideOption.c)
 *     NtfsUpdateStandardInformation @ 0x1C00EE860 (NtfsUpdateStandardInformation.c)
 *     NtfsCheckpointCurrentTransaction @ 0x1C0117070 (NtfsCheckpointCurrentTransaction.c)
 *     NtfsDoesDirHaveCaseDifferingNames @ 0x1C01E8068 (NtfsDoesDirHaveCaseDifferingNames.c)
 *     NtfsCaseSensitiveInfoAccessCheck @ 0x1C0217644 (NtfsCaseSensitiveInfoAccessCheck.c)
 *     NtfsClearPrefixHashForTree @ 0x1C0229F8C (NtfsClearPrefixHashForTree.c)
 */

__int64 __fastcall NtfsSetCaseSensitiveInfo(__int64 a1, __int64 a2, __int64 a3, __int64 a4, __int64 a5)
{
  _DWORD *v7; // r14
  unsigned int v8; // ebx
  __int64 v9; // r8
  __int64 v10; // r9
  int v11; // edx
  __int64 v12; // rax
  __int64 v13; // rax
  char v15; // [rsp+40h] [rbp-28h]
  char v16; // [rsp+41h] [rbp-27h]
  __int16 v17; // [rsp+48h] [rbp-20h]
  char v18; // [rsp+78h] [rbp+10h] BYREF
  __int64 v19; // [rsp+88h] [rbp+20h]

  v19 = a4;
  v15 = 0;
  v16 = 0;
  v7 = *(_DWORD **)(a3 + 24);
  if ( *(_BYTE *)(a5 + 88) == 3 )
  {
    if ( *(_QWORD *)(a1 + 392) )
    {
      v8 = -1072103423;
      if ( !NtfsStatusDebugFlags )
        goto LABEL_33;
      v9 = 990100LL;
      goto LABEL_4;
    }
    v8 = NtfsCaseSensitiveInfoAccessCheck(a1, a3, *(_QWORD *)(a4 + 168));
    if ( (v8 & 0x80000000) != 0 )
      goto LABEL_33;
    v10 = *(_QWORD *)(a4 + 168);
    v11 = *(_DWORD *)(v10 + 16);
    v17 = v11;
    if ( (*v7 & 1) != 0 )
    {
      if ( (dword_1C008F664 & 1) == 0 )
      {
        v8 = -1073741637;
        if ( !NtfsStatusDebugFlags )
          goto LABEL_33;
        v9 = 990123LL;
        goto LABEL_4;
      }
      v12 = *(_QWORD *)(a4 + 176);
      if ( a4 == *(_QWORD *)(v12 + 32)
        && (*(_DWORD *)(*(_QWORD *)(*(_QWORD *)(v12 + 248) + 16LL) + 48LL) & 0x200100) != 0 )
      {
        v8 = -1073741790;
        if ( !NtfsStatusDebugFlags )
          goto LABEL_33;
        v9 = 990137LL;
        goto LABEL_4;
      }
      if ( (v11 & 0x400) != 0 )
        goto LABEL_31;
      if ( (dword_1C008F664 & 2) != 0 && !NtfsIsFileDeleteable(a1, v10, &v18) )
      {
        v8 = -1073741567;
        if ( !NtfsStatusDebugFlags )
          goto LABEL_33;
        v9 = 990154LL;
        goto LABEL_4;
      }
      NtfsClearPrefixHashForTree(a1, a4);
      *(_DWORD *)(*(_QWORD *)(a4 + 168) + 16LL) |= 0x400u;
    }
    else
    {
      if ( (unsigned __int16)(*(_WORD *)a4 - 1795) > 1u || (v11 & 0x400) == 0 )
      {
LABEL_31:
        if ( v15 )
        {
          NtfsPostUsnChangeWithOverrideOption(a1, a4, 0x8000u, 0, 0LL, 0LL, 0LL);
          NtfsUpdateStandardInformation(a1, *(_QWORD *)(a4 + 168), a4);
          NtfsCleanupTransaction(a1, v8, 0);
          NtfsCheckpointCurrentTransaction(a1);
          v16 = 1;
        }
        goto LABEL_33;
      }
      if ( NtfsDoesDirHaveCaseDifferingNames((_DWORD *)a1, a4) )
      {
        v8 = -1073740621;
        if ( !NtfsStatusDebugFlags )
          goto LABEL_33;
        v9 = 990186LL;
        goto LABEL_4;
      }
      *(_DWORD *)(*(_QWORD *)(a4 + 168) + 16LL) &= ~0x400u;
    }
    v15 = 1;
    goto LABEL_31;
  }
  v8 = -1073741811;
  if ( NtfsStatusDebugFlags )
  {
    v9 = 990094LL;
LABEL_4:
    NtfsStatusTraceAndDebugInternal(0LL, v8, v9);
  }
LABEL_33:
  if ( v15 && !v16 )
  {
    v13 = *(_QWORD *)(a4 + 168);
    if ( (v17 & 0x400) != 0 )
      *(_DWORD *)(v13 + 16) |= 0x400u;
    else
      *(_DWORD *)(v13 + 16) &= ~0x400u;
  }
  return v8;
}
