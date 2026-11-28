/*
 * XREFs of sub_1801F5C9C @ 0x1801F5C9C
 * Callers:
 *     sub_1801FDB88 @ 0x1801FDB88 (sub_1801FDB88.c)
 * Callees:
 *     sub_1801F5BEC @ 0x1801F5BEC (sub_1801F5BEC.c)
 *     sub_1801F8E1C @ 0x1801F8E1C (sub_1801F8E1C.c)
 */

__int64 __fastcall sub_1801F5C9C(IUnknown *punkSite, int a2)
{
  unsigned int v2; // ebx
  int v4; // eax

  v2 = 0;
  if ( ((__int64)punkSite[100].lpVtbl & 0x20) != 0 )
  {
    MessageBeep(0);
  }
  else if ( (unsigned int)sub_1801F5BEC((__int64)punkSite, a2) )
  {
    v4 = sub_1801F8E1C(punkSite);
    if ( v4 < 0 && v4 != -2147023673 && v4 != -2144927744 )
      MessageBeep(0);
    return 1;
  }
  return v2;
}
