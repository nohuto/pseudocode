/*
 * XREFs of ??_GCAccessible@@UEAAPEAXI@Z @ 0x180519CB0
 * Callers:
 *     ?Release@CAccessible@@UEAAKXZ @ 0x18051A340 (-Release@CAccessible@@UEAAKXZ.c)
 * Callees:
 *     ??3@YAXPEAX_K@Z @ 0x180105C24 (--3@YAXPEAX_K@Z.c)
 *     ??1CAccessible@@UEAA@XZ @ 0x180519BC8 (--1CAccessible@@UEAA@XZ.c)
 */

CAccessible *__fastcall CAccessible::`scalar deleting destructor'(CAccessible *this, char a2)
{
  CAccessible::~CAccessible(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
