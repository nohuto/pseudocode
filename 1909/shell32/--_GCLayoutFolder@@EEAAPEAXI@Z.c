/*
 * XREFs of ??_GCLayoutFolder@@EEAAPEAXI@Z @ 0x1802C6950
 * Callers:
 *     ??_ECLayoutFolder@@GBA@EAAPEAXI@Z @ 0x18011CB30 (--_ECLayoutFolder@@GBA@EAAPEAXI@Z.c)
 *     ?Release@CLayoutFolder@@UEAAKXZ @ 0x1802C8510 (-Release@CLayoutFolder@@UEAAKXZ.c)
 * Callees:
 *     ??3@YAXPEAX_K@Z @ 0x180106094 (--3@YAXPEAX_K@Z.c)
 *     ??1CLayoutFolder@@EEAA@XZ @ 0x1802C6760 (--1CLayoutFolder@@EEAA@XZ.c)
 */

CLayoutFolder *__fastcall CLayoutFolder::`scalar deleting destructor'(CLayoutFolder *this, char a2)
{
  CLayoutFolder::~CLayoutFolder(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
