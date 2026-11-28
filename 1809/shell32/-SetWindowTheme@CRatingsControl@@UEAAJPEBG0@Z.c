/*
 * XREFs of ?SetWindowTheme@CRatingsControl@@UEAAJPEBG0@Z @ 0x18039A210
 * Callers:
 *     ?SetWindowTheme@CRatingsControl@@W7EAAJPEBG0@Z @ 0x180129F40 (-SetWindowTheme@CRatingsControl@@W7EAAJPEBG0@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CRatingsControl::SetWindowTheme(
        CRatingsControl *this,
        const unsigned __int16 *a2,
        const unsigned __int16 *a3)
{
  int v5; // edi
  LPCWSTR *i; // rsi

  *((_DWORD *)this + 49) = 0;
  if ( a2 )
  {
    v5 = 0;
    for ( i = (LPCWSTR *)off_1805AAB40; StrCmpICW(*i, a2); ++i )
    {
      if ( (unsigned int)++v5 >= 5 )
        return CRatingsControl::_ReloadImages((CRatingsControl *)((char *)this - 48));
    }
    *((_DWORD *)this + 49) = 1;
  }
  return CRatingsControl::_ReloadImages((CRatingsControl *)((char *)this - 48));
}
