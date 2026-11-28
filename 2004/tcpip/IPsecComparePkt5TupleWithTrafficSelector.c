/*
 * XREFs of IPsecComparePkt5TupleWithTrafficSelector @ 0x1C0184D4C
 * Callers:
 *     IPsecComparePkt5TupleWithTrafficSelectors @ 0x1C02479A0 (IPsecComparePkt5TupleWithTrafficSelectors.c)
 * Callees:
 *     IPsecComparePktAddressWithTrafficSelector @ 0x1C0184DD0 (IPsecComparePktAddressWithTrafficSelector.c)
 */

__int64 __fastcall IPsecComparePkt5TupleWithTrafficSelector(__int64 a1, unsigned int a2, __int64 a3, int a4, int a5)
{
  unsigned int v6; // r10d
  unsigned __int16 v7; // ax
  unsigned __int16 v8; // dx
  unsigned __int16 v9; // dx

  if ( a5 )
    return (unsigned int)IPsecComparePktAddressWithTrafficSelector(a1, a2);
  v6 = 0;
  if ( *(_BYTE *)a3 && *(_BYTE *)a3 != *(_BYTE *)(a1 + 56) )
    goto LABEL_11;
  v7 = __ROR2__(*(_WORD *)(a3 + 2), 8);
  if ( a4 != 1 )
  {
    v9 = *(_WORD *)(a1 + 54);
    if ( v9 >= v7 && v9 <= __ROR2__(*(_WORD *)(a3 + 4), 8) )
      goto LABEL_10;
LABEL_11:
    if ( !v6 )
      return v6;
    return (unsigned int)IPsecComparePktAddressWithTrafficSelector(a1, a2);
  }
  v8 = *(_WORD *)(a1 + 52);
  if ( v8 >= v7 && v8 <= __ROR2__(*(_WORD *)(a3 + 4), 8) )
  {
LABEL_10:
    v6 = 1;
    goto LABEL_11;
  }
  return v6;
}
