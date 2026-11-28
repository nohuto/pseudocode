/*
 * XREFs of ??1?$CCoSimpleArray@V?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@V?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@@@@@QEAA@XZ @ 0x180105E60
 * Callers:
 *     _SystemSettings::DataModel::CKeyboardLayoutSelection::CKeyboardLayoutSelection_::_1_::dtor$1 @ 0x180039B07 (_SystemSettings--DataModel--CKeyboardLayoutSelection--CKeyboardLayoutSelection_--_1_--dtor$1.c)
 *     _SystemSettings::DataModel::CLanguageKeyboardLayoutSelection::CLanguageKeyboardLayoutSelection_::_1_::dtor$1 @ 0x18011CCBC (_SystemSettings--DataModel--CLanguageKeyboardLayoutSelection--CLanguageKeyboardLayo_ea_18011CCBC.c)
 *     _SystemSettings::DataModel::CCHSPinyinIME_CandidateWindowFontName::CCHSPinyinIME_CandidateWindowFontName_::_1_::dtor$1 @ 0x180129FDF (_SystemSettings--DataModel--CCHSPinyinIME_CandidateWindowFontName--CCHSPinyinIME_Ca_ea_180129FDF.c)
 *     _SystemSettings::DataModel::CCHSWubiIME_CandidateWindowFontName::CCHSWubiIME_CandidateWindowFontName_::_1_::dtor$1 @ 0x18012CC37 (_SystemSettings--DataModel--CCHSWubiIME_CandidateWindowFontName--CCHSWubiIME_Candid_ea_18012CC37.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
__int64 __fastcall CCoSimpleArray<Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>,4294967294,CSimpleArrayStandardCompareHelper<Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>>>::~CCoSimpleArray<Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>,4294967294,CSimpleArrayStandardCompareHelper<Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>>>(
        __int64 a1)
{
  return CTSimpleArray<Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>,4294967294,CTPolicyCoTaskMem<Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>>,CSimpleArrayStandardCompareHelper<Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>>,CSimpleArrayStandardMergeHelper<Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>>>::RemoveAll(a1);
}
