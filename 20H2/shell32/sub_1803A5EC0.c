/*
 * XREFs of sub_1803A5EC0 @ 0x1803A5EC0
 * Callers:
 *     sub_180134250 @ 0x180134250 (sub_180134250.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_1803A5EC0(__int64 a1, _DWORD *a2, _QWORD *a3)
{
  unsigned int v3; // ebx
  _OWORD *v6; // rax

  v3 = 0;
  *a3 = 0LL;
  *a2 = 0;
  v6 = CoTaskMemAlloc(0x30uLL);
  if ( v6 )
  {
    *v6 = xmmword_1806392C8;
    v6[1] = xmmword_1805F45A8;
    v6[2] = xmmword_1806392E8;
    *a2 = 3;
    *a3 = v6;
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return v3;
}
