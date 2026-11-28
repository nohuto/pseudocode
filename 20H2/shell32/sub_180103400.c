/*
 * XREFs of sub_180103400 @ 0x180103400
 * Callers:
 *     sub_18004A034 @ 0x18004A034 (sub_18004A034.c)
 * Callees:
 *     ILIsEqual @ 0x18004C6E0 (ILIsEqual.c)
 *     sub_18004C818 @ 0x18004C818 (sub_18004C818.c)
 *     memcmp @ 0x18012D8CB (memcmp.c)
 */

BOOL __fastcall sub_180103400(ITEMIDLIST *Buf1, ITEMIDLIST *Buf2, int a3)
{
  int v3; // ebx
  unsigned int v6; // ebp
  _DWORD *v7; // rdx

  v3 = 0;
  if ( !Buf1 || !Buf2 )
  {
    LOBYTE(v3) = Buf1 == Buf2;
    return v3;
  }
  if ( a3 )
  {
    v6 = sub_18004C818(Buf1, 0LL);
    if ( v6 == (unsigned int)sub_18004C818(Buf2, v7) )
      return memcmp(Buf1, Buf2, v6) == 0;
    return v3;
  }
  return ILIsEqual(Buf1, Buf2);
}
