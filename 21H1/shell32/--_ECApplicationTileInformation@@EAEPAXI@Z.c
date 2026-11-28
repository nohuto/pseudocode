/*
 * XREFs of ??_ECApplicationTileInformation@@EAEPAXI@Z @ 0x69BE4860
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPAXABUnothrow_t@std@@@Z @ 0x6997C4DC (--3@YAXPAXABUnothrow_t@std@@@Z.c)
 *     ??1CApplicationTileInformation@@EAE@XZ @ 0x69BE4742 (--1CApplicationTileInformation@@EAE@XZ.c)
 */

CApplicationTileInformation *__thiscall CApplicationTileInformation::`vector deleting destructor'(
        CApplicationTileInformation *this,
        char a2)
{
  CApplicationTileInformation::~CApplicationTileInformation(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
