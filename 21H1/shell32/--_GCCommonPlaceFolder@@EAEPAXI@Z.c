/*
 * XREFs of ??_GCCommonPlaceFolder@@EAEPAXI@Z @ 0x69B10C80
 * Callers:
 *     ??_ECCommonPlaceFolder@@GDI@AEPAXI@Z @ 0x699ACBE0 (--_ECCommonPlaceFolder@@GDI@AEPAXI@Z.c)
 *     ??_ECCommonPlaceFolder@@GEA@AEPAXI@Z @ 0x699ACBF0 (--_ECCommonPlaceFolder@@GEA@AEPAXI@Z.c)
 * Callees:
 *     ??3@YAXPAXABUnothrow_t@std@@@Z @ 0x6997C4DC (--3@YAXPAXABUnothrow_t@std@@@Z.c)
 *     ??1CCommonPlaceFolder@@EAE@XZ @ 0x69B109CE (--1CCommonPlaceFolder@@EAE@XZ.c)
 */

CCommonPlaceFolder *__thiscall CCommonPlaceFolder::`scalar deleting destructor'(CCommonPlaceFolder *this, char a2)
{
  CCommonPlaceFolder::~CCommonPlaceFolder(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
