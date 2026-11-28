/*
 * XREFs of sub_18039A944 @ 0x18039A944
 * Callers:
 *     sub_1804A0A00 @ 0x1804A0A00 (sub_1804A0A00.c)
 * Callees:
 *     sub_180036360 @ 0x180036360 (sub_180036360.c)
 *     sub_180040F50 @ 0x180040F50 (sub_180040F50.c)
 *     sub_18039A454 @ 0x18039A454 (sub_18039A454.c)
 */

__int64 __fastcall sub_18039A944(_QWORD *a1)
{
  unsigned int v2; // edi
  _DWORD *v3; // rbx
  HANDLE EventW; // rax

  v2 = -2147024809;
  if ( a1 && !*a1 )
  {
    v3 = sub_180040F50(0x28uLL);
    if ( v3 )
    {
      v3[8] = 1;
      *(_QWORD *)v3 = off_1805BEFF0;
    }
    else
    {
      v3 = 0LL;
    }
    if ( v3 )
    {
      v3[4] = 0;
      EventW = CreateEventW(0LL, 0, 0, 0LL);
      *((_QWORD *)v3 + 3) = EventW;
      if ( EventW )
      {
        *a1 = v3;
        return 0;
      }
      else
      {
        v2 = sub_180036360();
        sub_18039A454(v3);
      }
    }
    else
    {
      return (unsigned int)-2147024882;
    }
  }
  return v2;
}
