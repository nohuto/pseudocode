/*
 * XREFs of ??_ECAutoplayDeviceData@@EAEPAXI@Z @ 0x69AC9FF0
 * Callers:
 *     ?Release@CAutoplayDeviceData@@QAEKXZ @ 0x69ACC986 (-Release@CAutoplayDeviceData@@QAEKXZ.c)
 * Callees:
 *     ??3@YAXPAXABUnothrow_t@std@@@Z @ 0x6997C4DC (--3@YAXPAXABUnothrow_t@std@@@Z.c)
 *     ??1CAutoplayDeviceData@@EAE@XZ @ 0x69C0EA08 (--1CAutoplayDeviceData@@EAE@XZ.c)
 */

CAutoplayDeviceData *__thiscall CAutoplayDeviceData::`vector deleting destructor'(CAutoplayDeviceData *this, char a2)
{
  CAutoplayDeviceData::~CAutoplayDeviceData(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
