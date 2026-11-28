/*
 * XREFs of _Getcvt @ 0x18001CC7C
 * Callers:
 *     _Mbrtowc @ 0x18001CA9C (_Mbrtowc.c)
 *     ?_Getcvt@_Locinfo@std@@QEBA?AU_Cvtvec@@XZ @ 0x1800B1FF0 (-_Getcvt@_Locinfo@std@@QEBA-AU_Cvtvec@@XZ.c)
 * Callees:
 *     _GetLocaleName @ 0x18001D038 (_GetLocaleName.c)
 *     memset_0 @ 0x18001D257 (memset_0.c)
 */

_Cvtvec *__cdecl Getcvt(_Cvtvec *__return_ptr retstr)
{
  void *LocaleName; // rbx
  signed int v3; // ebx
  __int64 v4; // rsi

  memset_0(retstr, 0, 0x30uLL);
  retstr->_Page = *(_DWORD *)(___lc_handle_func() + 8);
  retstr->_Mbcurmax = ___lc_codepage_func();
  retstr->_Isclocale = ___mb_cur_max_func();
  LocaleName = (void *)GetLocaleName(2LL);
  *(_DWORD *)retstr->_Isleadbyte = LocaleName == 0LL;
  free(LocaleName);
  if ( LocaleName )
  {
    v3 = 0;
    v4 = 0LL;
    do
    {
      if ( _ismbblead(v3) )
        retstr->_Isleadbyte[(v4 >> 3) + 4] |= 1 << (v3 & 7);
      ++v3;
      ++v4;
    }
    while ( v3 < 256 );
  }
  return retstr;
}
