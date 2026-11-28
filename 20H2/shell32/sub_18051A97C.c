/*
 * XREFs of sub_18051A97C @ 0x18051A97C
 * Callers:
 *     sub_18051A354 @ 0x18051A354 (sub_18051A354.c)
 * Callees:
 *     SHELL32_20 @ 0x18004FC10 (SHELL32_20.c)
 *     sub_180055870 @ 0x180055870 (sub_180055870.c)
 *     sub_1800E549C @ 0x1800E549C (sub_1800E549C.c)
 *     sub_180519E50 @ 0x180519E50 (sub_180519E50.c)
 */

__int64 __fastcall sub_18051A97C(unsigned __int16 *Buf2, unsigned __int16 *a2)
{
  unsigned int v4; // ebx
  int v5; // eax
  ITEMIDLIST *v6; // rax
  unsigned __int16 *v7; // rax
  unsigned __int16 *v8; // rdi

  v4 = 0;
  if ( sub_180055870(Buf2, a2, 0) )
  {
    return 1;
  }
  else
  {
    LOBYTE(v5) = sub_1800E549C((__int64)a2);
    if ( v5 )
    {
      v6 = (ITEMIDLIST *)sub_180519E50(a2);
      if ( v6 )
      {
        v7 = (unsigned __int16 *)SHELL32_20(&v6->mkid.cb);
        v8 = v7;
        if ( v7 )
        {
          LOBYTE(v4) = sub_180055870(Buf2, v7, 0) != 0LL;
          CoTaskMemFree(v8);
        }
      }
    }
  }
  return v4;
}
