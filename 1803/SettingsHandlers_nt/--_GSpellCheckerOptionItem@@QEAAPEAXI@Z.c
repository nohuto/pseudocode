/*
 * XREFs of ??_GSpellCheckerOptionItem@@QEAAPEAXI@Z @ 0x18016E8BC
 * Callers:
 *     ??1?$CAutoMemPtr@USpellCheckerOptionItem@@@@QEAA@XZ @ 0x18016E89C (--1-$CAutoMemPtr@USpellCheckerOptionItem@@@@QEAA@XZ.c)
 *     ?_BuildSpellingOptions@CTextServicesData@@AEAAJXZ @ 0x18016EA54 (-_BuildSpellingOptions@CTextServicesData@@AEAAJXZ.c)
 *     ?_GetOptionSet@CTextServicesData@@AEAAJPEAUIOptionDescription@@PEAPEAUSpellCheckerOptionItem@@@Z @ 0x18016EFCC (-_GetOptionSet@CTextServicesData@@AEAAJPEAUIOptionDescription@@PEAPEAUSpellCheckerOptionItem@@@Z.c)
 * Callees:
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x1800B4AE0 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?RemoveAll@?$CTSimpleArray@V?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@V?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@@@V?$CSimpleArrayStandardCompareHelper@V?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@@@V?$CSimpleArrayStandardMergeHelper@V?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@@@@@QEAAXXZ @ 0x1800F9C40 (-RemoveAll@-$CTSimpleArray@V-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Wind.c)
 */

SpellCheckerOptionItem *__fastcall SpellCheckerOptionItem::`scalar deleting destructor'(SpellCheckerOptionItem *this)
{
  CTSimpleArray<Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>,4294967294,CTPolicyCoTaskMem<Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>>,CSimpleArrayStandardCompareHelper<Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>>,CSimpleArrayStandardMergeHelper<Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>>>::RemoveAll((__int64)this + 72);
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)this + 48);
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)this + 24);
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)this);
  operator delete(this);
  return this;
}
