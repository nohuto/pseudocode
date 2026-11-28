/*
 * XREFs of sub_18052FCB0 @ 0x18052FCB0
 * Callers:
 *     <none>
 * Callees:
 *     sub_180530018 @ 0x180530018 (sub_180530018.c)
 */

__int64 __fastcall sub_18052FCB0(__int64 a1, int a2)
{
  unsigned int v3; // edi

  v3 = a2 + *(_DWORD *)(a1 + 24);
  if ( v3 >= (unsigned int)sub_180530018(*(_QWORD *)(a1 + 16)) )
    return 1LL;
  *(_DWORD *)(a1 + 24) = v3;
  return 0LL;
}
