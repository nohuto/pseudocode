/*
 * XREFs of ??_GCPathPropertyControl@@UEAAPEAXI@Z @ 0x180303BF0
 * Callers:
 *     ??_ECPathPropertyControl@@WBA@EAAPEAXI@Z @ 0x18011D9C0 (--_ECPathPropertyControl@@WBA@EAAPEAXI@Z.c)
 * Callees:
 *     ??1CPropertyControlBase@@MEAA@XZ @ 0x180022BCC (--1CPropertyControlBase@@MEAA@XZ.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18003FC1C (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ??3@YAXPEAX_K@Z @ 0x180106094 (--3@YAXPEAX_K@Z.c)
 */

CPathPropertyControl *__fastcall CPathPropertyControl::`scalar deleting destructor'(
        CPathPropertyControl *this,
        char a2)
{
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)this + 328);
  CPropertyControlBase::~CPropertyControlBase(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
