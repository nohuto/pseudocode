/*
 * XREFs of ?_SavePattern@CActiveDesktop@@AEAAJK@Z @ 0x18049B77C
 * Callers:
 *     ?_SaveSettings@CActiveDesktop@@AEAAJK@Z @ 0x18049B7CC (-_SaveSettings@CActiveDesktop@@AEAAJK@Z.c)
 * Callees:
 *     ResultFromKnownLastError @ 0x180084CD8 (ResultFromKnownLastError.c)
 */

__int64 __fastcall CActiveDesktop::_SavePattern(CActiveDesktop *this, unsigned int a2)
{
  unsigned int v2; // ebx

  v2 = 0;
  if ( *((_DWORD *)this + 278)
    && !SystemParametersInfoW(0x15u, 0, (char *)this + 564, ~(unsigned __int8)(a2 >> 5) & 2 | 1) )
  {
    return (unsigned int)ResultFromKnownLastError();
  }
  return v2;
}
