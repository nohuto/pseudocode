/*
 * XREFs of NtfsSetCaseSensitiveInfo @ 0x1C01B8D4C
 * Callers:
 *     NtfsCommonSetInformation @ 0x1C00BEB00 (NtfsCommonSetInformation.c)
 * Callees:
 *     NtfsCleanupTransaction @ 0x1C000D408 (NtfsCleanupTransaction.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002C6C8 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsDoesDirHaveCaseDifferingNames @ 0x1C00A3008 (NtfsDoesDirHaveCaseDifferingNames.c)
 *     NtfsCaseSensitiveInfoAccessCheck @ 0x1C00A3398 (NtfsCaseSensitiveInfoAccessCheck.c)
 *     NtfsCheckpointCurrentTransaction @ 0x1C00C0F40 (NtfsCheckpointCurrentTransaction.c)
 *     NtfsUpdateStandardInformation @ 0x1C00C4C90 (NtfsUpdateStandardInformation.c)
 *     NtfsPostUsnChangeWithOverrideOption @ 0x1C00E2830 (NtfsPostUsnChangeWithOverrideOption.c)
 */

__int64 __fastcall NtfsSetCaseSensitiveInfo(__int64 a1, __int64 a2, __int64 a3, __int64 a4, __int64 a5)
{
  _DWORD *v7; // r14
  unsigned int v8; // ebx
  __int64 v9; // r8
  __int64 v10; // rax
  int v11; // edx
  __int64 v12; // rcx
  int v13; // eax
  unsigned int v14; // eax
  char v16; // [rsp+40h] [rbp-18h]
  char v17; // [rsp+41h] [rbp-17h]
  __int16 v18; // [rsp+48h] [rbp-10h]

  v16 = 0;
  v17 = 0;
  v7 = *(_DWORD **)(a3 + 24);
  if ( *(_BYTE *)(a5 + 88) == 3 )
  {
    if ( *(_QWORD *)(a1 + 360) )
    {
      v8 = -1072103423;
      if ( !NtfsStatusDebugFlags )
        goto LABEL_25;
      v9 = 989436LL;
      goto LABEL_4;
    }
    v8 = NtfsCaseSensitiveInfoAccessCheck(a1, a3, *(_QWORD *)(a4 + 168));
    if ( (v8 & 0x80000000) != 0 )
      goto LABEL_25;
    v10 = *(_QWORD *)(a4 + 168);
    v11 = *(_DWORD *)(v10 + 16);
    v18 = v11;
    if ( (*v7 & 1) != 0 )
    {
      if ( (dword_1C0087210 & 0x100) == 0 )
      {
        v8 = -1073741637;
        if ( !NtfsStatusDebugFlags )
          goto LABEL_25;
        v9 = 989458LL;
        goto LABEL_4;
      }
      if ( (v11 & 0x400) != 0 )
        goto LABEL_23;
      *(_DWORD *)(v10 + 16) = v11 | 0x400;
    }
    else
    {
      if ( (unsigned __int16)(*(_WORD *)a4 - 1795) > 1u || (v11 & 0x400) == 0 )
      {
LABEL_23:
        if ( v16 )
        {
          NtfsPostUsnChangeWithOverrideOption(a1, a4, 0x8000u, 0, 0LL, 0LL, 0LL);
          NtfsUpdateStandardInformation(a1, *(_QWORD *)(a4 + 168), a4);
          NtfsCleanupTransaction(a1, v8, 0);
          NtfsCheckpointCurrentTransaction(a1);
          v17 = 1;
        }
        goto LABEL_25;
      }
      if ( NtfsDoesDirHaveCaseDifferingNames(a1, a4) )
      {
        v8 = -1073741567;
        if ( !NtfsStatusDebugFlags )
          goto LABEL_25;
        v9 = 989482LL;
        goto LABEL_4;
      }
      *(_DWORD *)(*(_QWORD *)(a4 + 168) + 16LL) &= ~0x400u;
    }
    v16 = 1;
    goto LABEL_23;
  }
  v8 = -1073741811;
  if ( NtfsStatusDebugFlags )
  {
    v9 = 989430LL;
LABEL_4:
    NtfsStatusTraceAndDebugInternal(0LL, v8, v9);
  }
LABEL_25:
  if ( v16 && !v17 )
  {
    v12 = *(_QWORD *)(a4 + 168);
    v13 = *(_DWORD *)(v12 + 16);
    if ( (v18 & 0x400) != 0 )
      v14 = v13 | 0x400;
    else
      v14 = v13 & 0xFFFFFBFF;
    *(_DWORD *)(v12 + 16) = v14;
  }
  return v8;
}
