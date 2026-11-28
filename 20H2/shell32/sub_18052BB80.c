/*
 * XREFs of sub_18052BB80 @ 0x18052BB80
 * Callers:
 *     <none>
 * Callees:
 *     sub_18052BC68 @ 0x18052BC68 (sub_18052BC68.c)
 */

__int64 __fastcall sub_18052BB80(__int64 a1, int a2)
{
  unsigned int v3; // edi

  v3 = a2 + *(_DWORD *)(a1 + 24);
  if ( v3 >= (unsigned int)sub_18052BC68(*(_QWORD *)(a1 + 16)) )
    return 1LL;
  *(_DWORD *)(a1 + 24) = v3;
  return 0LL;
}
