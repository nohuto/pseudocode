/*
 * XREFs of sub_1803BB328 @ 0x1803BB328
 * Callers:
 *     sub_1803BB940 @ 0x1803BB940 (sub_1803BB940.c)
 * Callees:
 *     sub_180040F50 @ 0x180040F50 (sub_180040F50.c)
 */

__int64 __fastcall sub_1803BB328(_QWORD *a1)
{
  _DWORD *v3; // rax
  _DWORD *v4; // rcx

  if ( !a1 )
    return 2147500035LL;
  *a1 = 0LL;
  v3 = sub_180040F50(0x18uLL);
  v4 = v3;
  if ( v3 )
  {
    v3[2] = 0;
    *(_QWORD *)v3 = off_1805C0720;
    _InterlockedIncrement(&dword_1806D7E18);
  }
  else
  {
    v4 = 0LL;
  }
  *a1 = v4;
  return v4 == 0LL ? 0x8007000E : 0;
}
