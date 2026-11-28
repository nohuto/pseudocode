/*
 * XREFs of ?SetSize@ShStrW@@QEAAJK@Z @ 0x180474CE0
 * Callers:
 *     ?_SetStr@ShStrW@@AEAAJPEBDK@Z @ 0x180474D70 (-_SetStr@ShStrW@@AEAAJPEBDK@Z.c)
 * Callees:
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x1800626EC (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     ??$_AllocArray@GVCTLocalAllocPolicy@@@@YAJPEAXK_KPEAPEAG@Z @ 0x1801B3190 (--$_AllocArray@GVCTLocalAllocPolicy@@@@YAJPEAXK_KPEAPEAG@Z.c)
 *     ?Reset@ShStrW@@QEAAXXZ @ 0x180474CA8 (-Reset@ShStrW@@QEAAXXZ.c)
 */

__int64 __fastcall ShStrW::SetSize(ShStrW *this, unsigned int cchSize)
{
  unsigned int v2; // eax
  int v3; // esi
  unsigned int v5; // edi
  wchar_t *v6; // rbx
  wchar_t *psz; // [rsp+30h] [rbp+8h] BYREF

  v2 = this->_cchSize;
  v3 = 0;
  v5 = v2;
  if ( cchSize > v2 )
  {
    do
      v5 *= 4;
    while ( cchSize > v5 );
    if ( v5 != v2 )
    {
      v3 = _AllocArray<unsigned short,CTLocalAllocPolicy>(this, 64, v5, &psz);
      if ( v3 >= 0 )
      {
        v6 = psz;
        v3 = StringCchCopyW(psz, v5, this->_pszStr);
        ShStrW::Reset(this);
        this->_cchSize = v5;
        this->_pszStr = v6;
      }
    }
  }
  return (unsigned int)v3;
}
