/*
 * XREFs of ??_GCAnyAlias@@UEAAPEAXI@Z @ 0x180256C40
 * Callers:
 *     <none>
 * Callees:
 *     ??1CAnyAlias@@UEAA@XZ @ 0x18009E4AC (--1CAnyAlias@@UEAA@XZ.c)
 *     ??3@YAXPEAX_K@Z @ 0x180105C24 (--3@YAXPEAX_K@Z.c)
 */

LPVOID *__fastcall CAnyAlias::`scalar deleting destructor'(LPVOID *this, char a2)
{
  CAnyAlias::~CAnyAlias(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
