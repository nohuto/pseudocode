/*
 * XREFs of NtfsRemoveCachedLcn @ 0x1C001C518
 * Callers:
 *     NtfsRemoveCachedRunInTier @ 0x1C001C4B8 (NtfsRemoveCachedRunInTier.c)
 *     NtfsInsertCachedRunInTier @ 0x1C001C658 (NtfsInsertCachedRunInTier.c)
 * Callees:
 *     NtfsDeleteCachedLcnAtIndex @ 0x1C010A030 (NtfsDeleteCachedLcnAtIndex.c)
 *     NtfsInsertCachedLcnAtIndex @ 0x1C010C674 (NtfsInsertCachedLcnAtIndex.c)
 *     NtfsGetDelWindow @ 0x1C010E058 (NtfsGetDelWindow.c)
 *     NtfsShrinkLengthInCachedLcn @ 0x1C01104EC (NtfsShrinkLengthInCachedLcn.c)
 *     NtfsLookupCachedLcn @ 0x1C0111B34 (NtfsLookupCachedLcn.c)
 */

void __fastcall NtfsRemoveCachedLcn(int a1, __int64 a2, __int64 a3, __int64 a4)
{
  __int64 v4; // r14
  __int64 v5; // rbp
  int v8; // r9d
  unsigned __int16 v9; // si
  __int64 v10; // r8
  __int64 v11; // rcx
  __int64 v12; // rdx
  __int64 v13; // rbx
  __int64 v14; // rax
  __int64 v15; // rbx
  __int64 v16; // rax
  __int64 v17; // rcx
  __int64 v18; // [rsp+40h] [rbp-38h] BYREF
  unsigned __int16 v19; // [rsp+90h] [rbp+18h] BYREF
  __int64 v20; // [rsp+98h] [rbp+20h] BYREF

  if ( !a4 )
    return;
  v4 = a3;
  v5 = a3 + a4;
  NtfsLookupCachedLcn(a1, a2, a3, 0, (__int64)&v18, (__int64)&v20, (__int64)&v19);
  v9 = v19;
  if ( v19 >= *(_WORD *)(a2 + 62) )
    return;
  while ( 1 )
  {
    v10 = *(_QWORD *)(a2 + 8) + 24LL * v9;
    v11 = *(_QWORD *)(v10 + 8);
    if ( !v11 )
    {
      LOBYTE(v8) = 1;
      v9 = *(_WORD *)(NtfsGetDelWindow(a2, v9, v9, v8, 0LL) + 2) + 1;
      goto LABEL_16;
    }
    v12 = *(_QWORD *)v10;
    v13 = *(_QWORD *)v10 + v11;
    if ( v5 <= *(_QWORD *)v10 )
      return;
    if ( v4 > v12 )
    {
      v16 = *(unsigned __int16 *)(a2 + 68);
      if ( v11 <= v16 )
      {
        --*(_WORD *)(*(_QWORD *)(a2 + 24) + 2 * v11 - 2);
        v12 = *(_QWORD *)v10;
        LOWORD(v16) = *(_WORD *)(a2 + 68);
      }
      v17 = v4 - v12;
      if ( v4 - v12 <= (unsigned __int16)v16 )
      {
        ++*(_WORD *)(*(_QWORD *)(a2 + 24) + 2 * v17 - 2);
        v12 = *(_QWORD *)v10;
      }
      *(_QWORD *)(v10 + 8) = v4 - v12;
      NtfsShrinkLengthInCachedLcn(v17, a2, v10, v9);
      if ( v5 < v13 )
      {
        NtfsInsertCachedLcnAtIndex(a1, a2, v5, v13 - v5, v9 + 1);
        return;
      }
      if ( v5 <= v13 )
        return;
      ++v9;
      goto LABEL_14;
    }
    if ( v5 < v13 )
      break;
    NtfsDeleteCachedLcnAtIndex(v11, a2, v9, *(unsigned __int16 *)(v10 + 16));
    if ( v5 <= v13 )
      return;
LABEL_14:
    v4 = v13;
LABEL_16:
    if ( v9 >= *(_WORD *)(a2 + 62) )
      return;
  }
  v14 = *(unsigned __int16 *)(a2 + 68);
  if ( v11 <= v14 )
  {
    --*(_WORD *)(*(_QWORD *)(a2 + 24) + 2 * v11 - 2);
    LOWORD(v14) = *(_WORD *)(a2 + 68);
  }
  v15 = v13 - v5;
  if ( v15 <= (unsigned __int16)v14 )
    ++*(_WORD *)(*(_QWORD *)(a2 + 24) + 2 * v15 - 2);
  *(_QWORD *)(v10 + 8) = v15;
  *(_QWORD *)v10 = v5;
  NtfsShrinkLengthInCachedLcn(v11, a2, v10, v9);
}
