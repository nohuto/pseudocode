/*
 * XREFs of _Getcvt @ 0x1800AF804
 * Callers:
 *     _Mbrtowc @ 0x1800AF938 (_Mbrtowc.c)
 *     ?_Getcvt@_Locinfo@std@@QEBA?AU_Cvtvec@@XZ @ 0x18021DE8C (-_Getcvt@_Locinfo@std@@QEBA-AU_Cvtvec@@XZ.c)
 * Callees:
 *     _GetLocaleName @ 0x1800AFECC (_GetLocaleName.c)
 *     memset_0 @ 0x1800B0293 (memset_0.c)
 */

_Cvtvec *Getcvt(_Cvtvec *result, ...)
{
  wchar_t *LocaleName; // rbx
  signed int v3; // ebx
  __int64 v4; // rsi

  memset_0(result, 0, sizeof(_Cvtvec));
  result->_Hand = *(_DWORD *)(___lc_handle_func() + 8);
  result->_Page = ___lc_codepage_func();
  result->_Mbcurmax = ___mb_cur_max_func();
  LocaleName = GetLocaleName(2);
  result->_Isclocale = LocaleName == 0LL;
  free(LocaleName);
  if ( LocaleName )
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
