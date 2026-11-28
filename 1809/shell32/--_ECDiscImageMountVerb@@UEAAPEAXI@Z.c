/*
 * XREFs of ??_ECDiscImageMountVerb@@UEAAPEAXI@Z @ 0x1803649D0
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAA@XZ @ 0x18002F3A0 (--1-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAA@XZ.c)
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x18004FCE0 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     ??1CExecuteCommandBase@@MEAA@XZ @ 0x180102B9C (--1CExecuteCommandBase@@MEAA@XZ.c)
 */

CDiscImageMountVerb *__fastcall CDiscImageMountVerb::`vector deleting destructor'(CDiscImageMountVerb *this, char a2)
{
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::~NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>((char *)this + 128);
  CExecuteCommandBase::~CExecuteCommandBase(this);
  if ( (a2 & 1) != 0 )
    CZeroInitNew::operator delete(this);
  return this;
}
