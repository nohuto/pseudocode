/*
 * XREFs of FsLibPrivateCheckFirstWaitingRangeLockForAccess @ 0x1C0058680
 * Callers:
 *     FsLibLockRangeShared @ 0x1C0022314 (FsLibLockRangeShared.c)
 *     FsLibLockRangeExclusive @ 0x1C0026CB4 (FsLibLockRangeExclusive.c)
 *     FsLibPrivateCheckWaitingRangeLocks @ 0x1C00586BC (FsLibPrivateCheckWaitingRangeLocks.c)
 * Callees:
 *     <none>
 */

char __fastcall FsLibPrivateCheckFirstWaitingRangeLockForAccess(__int64 a1, __int64 *a2, char a3)
{
  __int64 v3; // rax
  __int64 *v5; // r9
  char v6; // cl
  char result; // al
  __int64 v8; // rdx
  __int64 v9; // rcx

  v3 = *(_QWORD *)(a1 + 24);
  v5 = *(__int64 **)(v3 + 40);
  v6 = a3 | *(_BYTE *)(v3 + 36);
  result = 1;
  if ( (v6 & 1) != 0 )
  {
    v8 = *v5;
    v9 = *a2;
    if ( *a2 <= *v5 )
    {
      if ( v8 <= a2[1] )
        return 0;
      if ( v9 < v8 )
        return result;
    }
    if ( v9 > v5[1] )
      return result;
    return 0;
  }
  return result;
}
