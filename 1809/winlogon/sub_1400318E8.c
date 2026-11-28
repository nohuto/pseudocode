/*
 * XREFs of sub_1400318E8 @ 0x1400318E8
 * Callers:
 *     sub_140016D80 @ 0x140016D80 (sub_140016D80.c)
 * Callees:
 *     <none>
 */

ULONG __fastcall sub_1400318E8(__int64 a1)
{
  ULONG result; // eax
  NTSTATUS v2; // eax

  result = 0;
  if ( !*(_DWORD *)(a1 + 296) )
  {
    v2 = RtlOpenCurrentUser(0x2000000u, (PHANDLE)(a1 + 224));
    return RtlNtStatusToDosError(v2);
  }
  return result;
}
