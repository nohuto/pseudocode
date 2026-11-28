/*
 * XREFs of sub_18027F428 @ 0x18027F428
 * Callers:
 *     sub_18027F720 @ 0x18027F720 (sub_18027F720.c)
 * Callees:
 *     ILIsEqual @ 0x18004C6E0 (ILIsEqual.c)
 *     sub_180055870 @ 0x180055870 (sub_180055870.c)
 */

char __fastcall sub_18027F428(__int64 a1, ITEMIDLIST *a2)
{
  unsigned __int64 v2; // rbp
  char result; // al
  unsigned __int64 i; // rbx
  __int64 v7; // rdx
  ITEMIDLIST *v8; // rcx

  v2 = *(_QWORD *)(a1 + 2336);
  result = 0;
  for ( i = 0LL; i < v2; ++i )
  {
    v7 = *(_QWORD *)(*(_QWORD *)(a1 + 2328) + 8 * i);
    if ( *(int *)(v7 + 16) > 0 )
    {
      v8 = *(ITEMIDLIST **)(v7 + 24);
      if ( *(_BYTE *)(v7 + 32) )
      {
        if ( sub_180055870(&v8->mkid.cb, &a2->mkid.cb, 0) )
          goto LABEL_10;
      }
      else if ( ILIsEqual(v8, a2) )
      {
LABEL_10:
        result = 1;
        goto LABEL_7;
      }
    }
    result = 0;
LABEL_7:
    if ( result )
      return result;
  }
  return result;
}
