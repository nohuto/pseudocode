/*
 * XREFs of sub_1C00060FC @ 0x1C00060FC
 * Callers:
 *     sub_1C003FE7C @ 0x1C003FE7C (sub_1C003FE7C.c)
 *     sub_1C0042D60 @ 0x1C0042D60 (sub_1C0042D60.c)
 * Callees:
 *     <none>
 */

bool __fastcall sub_1C00060FC(__int64 a1)
{
  bool result; // al
  __int64 v2; // rax

  result = 0;
  if ( byte_1C0035BE8 )
  {
    v2 = *(_QWORD *)(a1 + 144);
    if ( v2 )
    {
      if ( (*(_DWORD *)(v2 + 920) & 0x800000) != 0 && (*(_DWORD *)(a1 + 728) & 0x400000LL) != 0 )
        return 1;
    }
  }
  return result;
}
