/*
 * XREFs of MapPredefinedRegistryHandleToIndex @ 0x180071C70
 * Callers:
 *     DisablePredefinedHandleTableInternal @ 0x180071AA0 (DisablePredefinedHandleTableInternal.c)
 *     ClosePredefinedHandle @ 0x180071BB0 (ClosePredefinedHandle.c)
 *     OpenPredefinedKeyForSpecialAccess @ 0x1800D6160 (OpenPredefinedKeyForSpecialAccess.c)
 *     RemapPredefinedHandleInternal @ 0x1800D6220 (RemapPredefinedHandleInternal.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall MapPredefinedRegistryHandleToIndex(unsigned int a1)
{
  if ( a1 < 0x80000000 )
    return (unsigned int)-1;
  if ( a1 > 0x80000004 )
  {
    switch ( a1 )
    {
      case 0x80000007:
        return 9;
      case 0x80000050:
        return 5;
      case 0x80000005:
        return 7;
      case 0x80000006:
        return 8;
      case 0x80000060:
        return 6;
    }
    return (unsigned int)-1;
  }
  return a1 & 0x7FFFFFFF;
}
