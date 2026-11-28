/*
 * XREFs of _Getcvt @ 0x1800EFAB8
 * Callers:
 *     _Mbrtowc @ 0x1800EFBE8 (_Mbrtowc.c)
 *     ?_Getcvt@_Locinfo@std@@QEBA?AU_Cvtvec@@XZ @ 0x1802554D0 (-_Getcvt@_Locinfo@std@@QEBA-AU_Cvtvec@@XZ.c)
 * Callees:
 *     memset_0 @ 0x1800EEDA8 (memset_0.c)
 *     _GetLocaleName @ 0x1800F0044 (_GetLocaleName.c)
 */

_Cvtvec *Getcvt(_Cvtvec *result, ...)
{
  wchar_t *LocaleName; // rax
  signed int v3; // ebx
  __int64 v4; // rsi

  result->_Hand = 0;
  memset_0(&result->_Page, 0, 0x2CuLL);
  result->_Hand = *(_DWORD *)(___lc_handle_func() + 8);
  result->_Page = ___lc_codepage_func();
  result->_Mbcurmax = ___mb_cur_max_func();
  LocaleName = GetLocaleName(2u);
  result->_Isclocale = LocaleName == 0LL;
  free(LocaleName);
  if ( !result->_Isclocale )
  {
    v3 = 0;
    v4 = 0LL;
    do
    {
      if ( _ismbblead(v3) )
        result->_Isleadbyte[v4 >> 3] |= 1 << (v3 & 7);
      ++v3;
      ++v4;
    }
    while ( v3 < 256 );
  }
  return result;
}
