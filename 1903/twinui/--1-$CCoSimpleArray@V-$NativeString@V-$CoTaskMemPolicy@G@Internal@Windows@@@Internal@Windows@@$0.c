/*
 * XREFs of ??1?$CCoSimpleArray@V?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@V?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@@@@@QEAA@XZ @ 0x180343A54
 * Callers:
 *     _CFilePickerController::_SetOpenFileTypes_::_1_::dtor$3 @ 0x180353392 (_CFilePickerController--_SetOpenFileTypes_--_1_--dtor$3.c)
 *     _CFilePickerController::_SetSaveFileTypes_::_1_::dtor$1 @ 0x180353786 (_CFilePickerController--_SetSaveFileTypes_--_1_--dtor$1.c)
 *     _CFilePickerController::_SetSaveFileTypes_::_1_::dtor$2 @ 0x180353792 (_CFilePickerController--_SetSaveFileTypes_--_1_--dtor$2.c)
 * Callees:
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18002D668 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 */

void __fastcall CCoSimpleArray<Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>,4294967294,CSimpleArrayStandardCompareHelper<Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>>>::~CCoSimpleArray<Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>,4294967294,CSimpleArrayStandardCompareHelper<Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>>>(
        CCoSimpleArray<Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> >,4294967294,CSimpleArrayStandardCompareHelper<Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > > > *this)
{
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > *parray; // rcx
  unsigned __int64 v3; // rsi
  __int64 v4; // rdi

  parray = this->_parray;
  if ( parray )
  {
    v3 = 0LL;
    if ( this->_celem )
    {
      v4 = 0LL;
      do
      {
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&this->_parray[v4]);
        ++v3;
        ++v4;
      }
      while ( v3 < this->_celem );
      parray = this->_parray;
    }
    CoTaskMemFree(parray);
    this->_parray = 0LL;
  }
  this->_celem = 0LL;
  this->_celemCapacity = 0LL;
}
