/*
 * XREFs of IPsecCompareV6Address @ 0x1C019F378
 * Callers:
 *     IPsecComparePktAddressWithTrafficSelector @ 0x1C019F2E4 (IPsecComparePktAddressWithTrafficSelector.c)
 * Callees:
 *     <none>
 */

char __fastcall IPsecCompareV6Address(unsigned __int8 *a1, __int64 a2)
{
  char v2; // al
  __int64 v3; // rdx
  unsigned __int8 v4; // r9

  v2 = 0;
  v3 = a2 - (_QWORD)a1;
  while ( 1 )
  {
    v4 = a1[v3];
    if ( *a1 > v4 )
      break;
    if ( *a1 < v4 )
      return -1;
    ++a1;
    if ( (unsigned __int8)++v2 >= 0x10u )
      return 0;
  }
  return 1;
}
