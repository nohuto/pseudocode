/*
 * XREFs of ??_Gtype_info@@UEAAPEAXI@Z @ 0x180236FA0
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAX@Z_0 @ 0x180236B86 (--3@YAXPEAX@Z_0.c)
 */

type_info *__fastcall type_info::`scalar deleting destructor'(type_info *this, char a2)
{
  type_info::~type_info(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
