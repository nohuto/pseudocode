/*
 * XREFs of ??_GCPathPropertyControl@@UEAAPEAXI@Z @ 0x1802A1CD0
 * Callers:
 *     ??_ECPathPropertyControl@@WBA@EAAPEAXI@Z @ 0x1800F1570 (--_ECPathPropertyControl@@WBA@EAAPEAXI@Z.c)
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x180029944 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18004ABD8 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ??1CPropertyControlBase@@MEAA@XZ @ 0x1800A4E74 (--1CPropertyControlBase@@MEAA@XZ.c)
 */

CPathPropertyControl *__fastcall CPathPropertyControl::`scalar deleting destructor'(
        CPathPropertyControl *this,
        char a2)
{
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)this + 328);
  CPropertyControlBase::~CPropertyControlBase(this);
  if ( (a2 & 1) != 0 )
    CZeroInitNew::operator delete(this);
  return this;
}
