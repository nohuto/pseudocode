/*
 * XREFs of ??_GCLayoutDefinition@@UEAAPEAXI@Z @ 0x1802C6910
 * Callers:
 *     ?Release@CLayoutDefinition@@UEAAKXZ @ 0x1802C84E0 (-Release@CLayoutDefinition@@UEAAKXZ.c)
 * Callees:
 *     ??3@YAXPEAX_K@Z @ 0x180106094 (--3@YAXPEAX_K@Z.c)
 *     ??1CLayoutDefinition@@UEAA@XZ @ 0x1802C6704 (--1CLayoutDefinition@@UEAA@XZ.c)
 */

CLayoutDefinition *__fastcall CLayoutDefinition::`scalar deleting destructor'(CLayoutDefinition *this, char a2)
{
  CLayoutDefinition::~CLayoutDefinition(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
