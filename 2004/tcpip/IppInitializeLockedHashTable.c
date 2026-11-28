/*
 * XREFs of IppInitializeLockedHashTable @ 0x1C016A828
 * Callers:
 *     IppInitializeProtocolGlobals @ 0x1C014D4DC (IppInitializeProtocolGlobals.c)
 *     IppStartCompartmentManager @ 0x1C0168EE0 (IppStartCompartmentManager.c)
 *     IppInitializeMfeSet @ 0x1C0175AEC (IppInitializeMfeSet.c)
 * Callees:
 *     IppInitializeHashTable @ 0x1C016A76C (IppInitializeHashTable.c)
 */

__int64 __fastcall IppInitializeLockedHashTable(__int64 a1)
{
  __int64 result; // rax

  result = IppInitializeHashTable(a1);
  if ( (int)result >= 0 )
  {
    KeInitializeSpinLock((PKSPIN_LOCK)(a1 + 16));
    *(_DWORD *)(a1 + 24) = 0;
    return 0LL;
  }
  return result;
}
