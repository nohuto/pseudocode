/*
 * XREFs of FsLibPrivateUnlockRange @ 0x1C0001DB4
 * Callers:
 *     FsLibUnlockRangeExclusive @ 0x1C0001C1C (FsLibUnlockRangeExclusive.c)
 *     FsLibUnlockRangeShared @ 0x1C0001D1C (FsLibUnlockRangeShared.c)
 * Callees:
 *     ExFreeToNPagedLookasideList @ 0x1C000F780 (ExFreeToNPagedLookasideList.c)
 */

__int64 __fastcall FsLibPrivateUnlockRange(_QWORD *Entry, _QWORD *a2)
{
  _QWORD *v2; // r9
  unsigned __int64 v3; // r8
  bool v4; // zf
  __int64 v5; // r11
  unsigned __int64 v6; // r10
  __int64 v7; // r8

  v2 = 0LL;
  while ( 1 )
  {
    if ( !Entry )
      return 3221225598LL;
    v3 = Entry[1];
    v4 = !_BitScanForward64((unsigned __int64 *)&v5, v3);
    v6 = v3;
    if ( !v4 )
      break;
LABEL_11:
    v2 = Entry;
    Entry = (_QWORD *)*Entry;
  }
  while ( Entry[2 * (unsigned int)v5 + 2] != *a2 || Entry[2 * (unsigned int)v5 + 3] != a2[1] )
  {
    v6 &= ~(1LL << v5);
    v4 = !_BitScanForward64((unsigned __int64 *)&v5, v6);
    if ( v4 )
      goto LABEL_11;
  }
  v7 = v3 & ~(1LL << v5);
  Entry[1] = v7;
  if ( !v7 )
  {
    if ( v2 )
    {
      *v2 = *Entry;
      *Entry = 0LL;
      ExFreeToNPagedLookasideList(&FsLibRangeLockIntLookasideList, Entry);
    }
  }
  return 0LL;
}
