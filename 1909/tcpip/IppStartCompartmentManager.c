/*
 * XREFs of IppStartCompartmentManager @ 0x1C00AB580
 * Callers:
 *     <none>
 * Callees:
 *     IppInitializeLockedHashTable @ 0x1C00AB5B8 (IppInitializeLockedHashTable.c)
 */

__int64 __fastcall IppStartCompartmentManager(__int64 a1)
{
  IppInitializeLockedHashTable(a1 + 17720);
  _InterlockedIncrement(&IpngpReferenceCount);
  _InterlockedExchangeAdd((volatile signed __int32 *)(a1 + 17716), 4u);
  return 0LL;
}
