/*
 * XREFs of sub_180350E34 @ 0x180350E34
 * Callers:
 *     sub_18034D640 @ 0x18034D640 (sub_18034D640.c)
 *     sub_1803515C0 @ 0x1803515C0 (sub_1803515C0.c)
 * Callees:
 *     sub_18004640C @ 0x18004640C (sub_18004640C.c)
 *     sub_180055790 @ 0x180055790 (sub_180055790.c)
 *     sub_18007B840 @ 0x18007B840 (sub_18007B840.c)
 */

__int64 __fastcall sub_180350E34(__int64 a1, _WORD *a2)
{
  __int64 v4; // rcx
  unsigned int v5; // r8d
  int v6; // r9d
  unsigned int v7; // edi

  if ( sub_18004640C(a1) )
  {
    if ( *(_QWORD *)(*(_QWORD *)(v4 + 576) + 144LL) )
    {
      v7 = v5;
      v6 = sub_180055790(a2, v5, v4 + 52);
      if ( v6 >= 0 )
        return (unsigned int)sub_18007B840(a2, v7, *(_QWORD *)(*(_QWORD *)(a1 + 576) + 144LL));
    }
  }
  return (unsigned int)v6;
}
