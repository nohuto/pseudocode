/*
 * XREFs of NtfsLookupCachedLcn @ 0x1C00B8814
 * Callers:
 *     NtfsLookupCachedLcnInTier @ 0x1C0005CB8 (NtfsLookupCachedLcnInTier.c)
 *     NtfsRemoveCachedLcn @ 0x1C0006BA0 (NtfsRemoveCachedLcn.c)
 *     NtfsInsertCachedRunInTier @ 0x1C0006CE0 (NtfsInsertCachedRunInTier.c)
 *     NtfsInsertCachedLcn @ 0x1C0006D4C (NtfsInsertCachedLcn.c)
 * Callees:
 *     NtfsGetDelWindow @ 0x1C00B7868 (NtfsGetDelWindow.c)
 *     NtfsPositionCachedLcn @ 0x1C00B88B0 (NtfsPositionCachedLcn.c)
 */

char __fastcall NtfsLookupCachedLcn(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        char a4,
        _QWORD *a5,
        _QWORD *a6,
        unsigned __int16 *a7)
{
  char v10; // si
  unsigned __int16 v11; // r10
  __int64 v13; // r8
  __int64 v14; // r9
  unsigned __int16 v15; // dx
  __int64 DelWindow; // rax
  __int64 v17; // [rsp+40h] [rbp+8h] BYREF

  v17 = a1;
  v10 = NtfsPositionCachedLcn(a2, a3, &v17);
  if ( v10 )
  {
    v13 = *(_QWORD *)(a2 + 8);
    v11 = v17;
    v14 = 3LL * (unsigned __int16)v17;
    *a5 = *(_QWORD *)(v13 + 24LL * (unsigned __int16)v17);
    *a6 = *(_QWORD *)(v13 + 8 * v14 + 8);
  }
  else
  {
    v11 = v17;
    if ( a4 )
    {
      v15 = *(_WORD *)(a2 + 62);
      *a5 = a3;
      if ( v11 >= v15 )
        goto LABEL_12;
      if ( !*(_QWORD *)(*(_QWORD *)(a2 + 8) + 24LL * v11 + 8) )
      {
        DelWindow = NtfsGetDelWindow(a2, v11, v11, 1, 0LL);
        v15 = *(_WORD *)(a2 + 62);
        v11 = *(_WORD *)(DelWindow + 2) + 1;
      }
      if ( v11 >= v15 )
LABEL_12:
        *a6 = 0x7FFFFFFFFFFFFFFFLL;
      else
        *a6 = *(_QWORD *)(*(_QWORD *)(a2 + 8) + 24LL * v11) - a3;
    }
  }
  if ( a7 )
    *a7 = v11;
  return v10;
}
