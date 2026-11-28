/*
 * XREFs of ??_GCLayoutDefinition@@UEAAPEAXI@Z @ 0x1802C71B0
 * Callers:
 *     ?Release@CLayoutDefinition@@UEAAKXZ @ 0x1802C8D80 (-Release@CLayoutDefinition@@UEAAKXZ.c)
 * Callees:
 *     ??3@YAXPEAX_K@Z @ 0x180105C24 (--3@YAXPEAX_K@Z.c)
 *     ??1CLayoutDefinition@@UEAA@XZ @ 0x1802C6FA4 (--1CLayoutDefinition@@UEAA@XZ.c)
 */

CLayoutDefinition *__fastcall CLayoutDefinition::`scalar deleting destructor'(CLayoutDefinition *this, char a2)
{
  CLayoutDefinition::~CLayoutDefinition(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
