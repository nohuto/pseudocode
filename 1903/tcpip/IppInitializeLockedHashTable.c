/*
 * XREFs of IppInitializeLockedHashTable @ 0x1C00A9F18
 * Callers:
 *     IppInitializeMfeSet @ 0x1C00A9DF8 (IppInitializeMfeSet.c)
 *     IppStartCompartmentManager @ 0x1C00A9EE0 (IppStartCompartmentManager.c)
 *     IppInitializeProtocolGlobals @ 0x1C01774A4 (IppInitializeProtocolGlobals.c)
 * Callees:
 *     IppInitializeHashTable @ 0x1C00A9F4C (IppInitializeHashTable.c)
 */

__int64 __fastcall IppInitializeLockedHashTable(__int64 a1)
{
  __int64 result; // rax

  result = IppInitializeHashTable();
  if ( (int)result >= 0 )
  {
    KeInitializeSpinLock((PKSPIN_LOCK)(a1 + 16));
    *(_DWORD *)(a1 + 24) = 0;
    return 0LL;
  }
  return result;
}
