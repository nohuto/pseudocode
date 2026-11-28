/*
 * XREFs of sub_1800A9EC0 @ 0x1800A9EC0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_1800A9EC0(__int64 a1)
{
  unsigned int v1; // eax

  v1 = 0;
  if ( !*(_QWORD *)(a1 + 16) || !*(_DWORD *)(a1 + 28) && !*(_DWORD *)(a1 + 24) )
    return 1LL;
  LOBYTE(v1) = *(_DWORD *)(a1 + 24) == 0;
  return sub_18010C8E0(*(_QWORD *)(a1 + 16), v1);
}
