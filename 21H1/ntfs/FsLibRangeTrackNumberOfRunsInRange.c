/*
 * XREFs of FsLibRangeTrackNumberOfRunsInRange @ 0x1C029159C
 * Callers:
 *     FsLibRangeTrackAddEntry @ 0x1C0290234 (FsLibRangeTrackAddEntry.c)
 * Callees:
 *     <none>
 */

char __fastcall FsLibRangeTrackNumberOfRunsInRange(__int64 a1, __int64 a2, ULONG *a3)
{
  __int64 v4; // rsi
  BOOLEAN v6; // al
  __int64 *v7; // rcx
  __int64 v8; // rdx
  __int64 v9; // r8
  LONGLONG Vbn; // [rsp+38h] [rbp+10h] BYREF
  LONGLONG Lbn; // [rsp+48h] [rbp+20h] BYREF

  Vbn = 0LL;
  Lbn = 0LL;
  v4 = a2;
  if ( a2 == 1 )
  {
    v4 = *(_QWORD *)(*(_QWORD *)(a1 + 48) + 16LL);
    if ( !v4 )
      return 0;
  }
  *a3 = FsRtlNumberOfRunsInBaseMcb((PBASE_MCB)(v4 + 16));
  v6 = FsRtlLookupLastBaseMcbEntry((PBASE_MCB)(v4 + 16), &Vbn, &Lbn);
  v7 = *(__int64 **)(v4 + 8);
  v8 = v7[1];
  v9 = *v7;
  if ( v6 )
  {
    if ( Vbn != v8 - v9 )
LABEL_8:
      ++*a3;
  }
  else if ( v8 >= v9 )
  {
    goto LABEL_8;
  }
  return 1;
}
