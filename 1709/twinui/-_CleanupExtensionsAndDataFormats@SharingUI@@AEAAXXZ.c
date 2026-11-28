/*
 * XREFs of ?_CleanupExtensionsAndDataFormats@SharingUI@@AEAAXXZ @ 0x1803DAE00
 * Callers:
 *     ?OnDestroy@SharingUI@@UEAAXXZ @ 0x1803D9D40 (-OnDestroy@SharingUI@@UEAAXXZ.c)
 *     ?_GetExtensionsAndDataFormats@SharingUI@@AEAAJXZ @ 0x1803DBF64 (-_GetExtensionsAndDataFormats@SharingUI@@AEAAJXZ.c)
 * Callees:
 *     ?RemoveAll@?$CTSimpleArray@I$0PPPPPPPO@V?$CTPolicyCoTaskMem@I@@V?$CSimpleArrayStandardCompareHelper@I@@V?$CSimpleArrayStandardMergeHelper@I@@@@QEAAXXZ @ 0x18009E5E0 (-RemoveAll@-$CTSimpleArray@I$0PPPPPPPO@V-$CTPolicyCoTaskMem@I@@V-$CSimpleArrayStandardCompareHel.c)
 */

void __fastcall SharingUI::_CleanupExtensionsAndDataFormats(SharingUI *this)
{
  __int64 v1; // rbx
  CCoSimpleArray<unsigned short *,4294967294,CSimpleArrayStandardCompareHelper<unsigned short *> > *p_rgpszDataFormats; // r15
  wchar_t **parray; // rdi
  __int64 v5; // rsi
  unsigned __int64 v6; // rbp
  wchar_t **v7; // rdi
  unsigned __int64 v8; // rsi

  v1 = 0LL;
  p_rgpszDataFormats = &this->_rgpszDataFormats;
  parray = this->_rgpszDataFormats._parray;
  v5 = 0LL;
  v6 = this->_rgpszDataFormats._celem & 0x1FFFFFFFFFFFFFFFLL;
  if ( parray > &parray[this->_rgpszDataFormats._celem] )
    v6 = 0LL;
  if ( v6 )
  {
    do
    {
      CoTaskMemFree(*parray);
      ++v5;
      ++parray;
    }
    while ( v5 != v6 );
  }
  v7 = this->_rgpszFileExtensions._parray;
  v8 = this->_rgpszFileExtensions._celem & 0x1FFFFFFFFFFFFFFFLL;
  if ( v7 > &v7[this->_rgpszFileExtensions._celem] )
    v8 = 0LL;
  if ( v8 )
  {
    do
    {
      CoTaskMemFree(*v7);
      ++v1;
      ++v7;
    }
    while ( v1 != v8 );
  }
  CTSimpleArray<unsigned int,4294967294,CTPolicyCoTaskMem<unsigned int>,CSimpleArrayStandardCompareHelper<unsigned int>,CSimpleArrayStandardMergeHelper<unsigned int>>::RemoveAll((CTSimpleArray<EXTENSION_STATE,4294967294,CTPolicyCoTaskMem<EXTENSION_STATE>,CSimpleArrayStandardCompareHelper<EXTENSION_STATE>,CSimpleArrayStandardMergeHelper<EXTENSION_STATE> > *)p_rgpszDataFormats);
  CTSimpleArray<unsigned int,4294967294,CTPolicyCoTaskMem<unsigned int>,CSimpleArrayStandardCompareHelper<unsigned int>,CSimpleArrayStandardMergeHelper<unsigned int>>::RemoveAll((CTSimpleArray<EXTENSION_STATE,4294967294,CTPolicyCoTaskMem<EXTENSION_STATE>,CSimpleArrayStandardCompareHelper<EXTENSION_STATE>,CSimpleArrayStandardMergeHelper<EXTENSION_STATE> > *)&this->_rgpszFileExtensions);
}
