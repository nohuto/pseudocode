/*
 * XREFs of sub_1800FFC50 @ 0x1800FFC50
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800FFCD4 @ 0x1800FFCD4 (sub_1800FFCD4.c)
 */

__int64 __fastcall sub_1800FFC50(DirectUI::Element *a1, __int64 a2)
{
  __int64 v4; // rdx
  unsigned int v6; // eax

  if ( *(struct HGADGET__ **)(a2 + 8) != DirectUI::Element::GetDisplayNode(a1) )
    return 0x40000LL;
  if ( *(_DWORD *)(a2 + 4) != 32776 )
    return 0x40000LL;
  if ( !*((_QWORD *)a1 + 27) )
    return 0x40000LL;
  if ( !*((_QWORD *)a1 + 26) )
    return 0x40000LL;
  v6 = *(_DWORD *)(a2 + 24);
  if ( !v6 || v6 > 2 && v6 != 4 && v6 != 3 )
    return 0x40000LL;
  sub_1800FFCD4(a1, v4, 0LL, 0LL);
  return 262146LL;
}
