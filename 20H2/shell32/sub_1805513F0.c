/*
 * XREFs of sub_1805513F0 @ 0x1805513F0
 * Callers:
 *     <none>
 * Callees:
 *     sub_18053A738 @ 0x18053A738 (sub_18053A738.c)
 *     sub_18053EA60 @ 0x18053EA60 (sub_18053EA60.c)
 */

__int64 __fastcall sub_1805513F0(__int64 a1, __int64 a2)
{
  __int64 v3; // rcx
  __int64 result; // rax

  if ( a2 )
  {
    if ( (*(_BYTE *)(a2 + 12) & 8) != 0 )
    {
      v3 = *(_QWORD *)(a1 + 40);
      if ( v3 )
      {
        if ( (*(_BYTE *)(v3 + 336) & 0x10) != 0 )
          sub_18053A738(*(IUnknown **)(v3 + 8), 2u);
      }
    }
    return sub_18053EA60(a2);
  }
  return result;
}
