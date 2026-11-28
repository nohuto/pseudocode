/*
 * XREFs of sub_1803E7E00 @ 0x1803E7E00
 * Callers:
 *     sub_1801361A0 @ 0x1801361A0 (sub_1801361A0.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_1803E7E00(__int64 a1, _DWORD *a2, _QWORD *a3)
{
  unsigned int v3; // ebx
  _OWORD *v6; // rax

  v3 = 0;
  *a3 = 0LL;
  *a2 = 0;
  v6 = CoTaskMemAlloc(0x20uLL);
  if ( v6 )
  {
    *v6 = *(_OWORD *)L"5";
    v6[1] = xmmword_18062E670;
    *a2 = 2;
    *a3 = v6;
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return v3;
}
