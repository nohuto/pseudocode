/*
 * XREFs of ??1CCHSIMEDataBase@@UEAA@XZ @ 0x180162AD0
 * Callers:
 *     _CCHSPinyinIMEData::CCHSPinyinIMEData_::_1_::dtor$0 @ 0x1801625EF (_CCHSPinyinIMEData--CCHSPinyinIMEData_--_1_--dtor$0.c)
 * Callees:
 *     <none>
 */

void __fastcall CCHSIMEDataBase::~CCHSIMEDataBase(CCHSIMEDataBase *this)
{
  *(_QWORD *)this = &CCHSIMEDataBase::`vftable';
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)this + 56);
}
