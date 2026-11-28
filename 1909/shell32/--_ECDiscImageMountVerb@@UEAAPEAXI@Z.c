/*
 * XREFs of ??_ECDiscImageMountVerb@@UEAAPEAXI@Z @ 0x1802341F0
 * Callers:
 *     <none>
 * Callees:
 *     ??1CExecuteCommandBase@@MEAA@XZ @ 0x1800F9AE0 (--1CExecuteCommandBase@@MEAA@XZ.c)
 *     ??3@YAXPEAX_K@Z @ 0x180106094 (--3@YAXPEAX_K@Z.c)
 */

CDiscImageMountVerb *__fastcall CDiscImageMountVerb::`vector deleting destructor'(CDiscImageMountVerb *this, char a2)
{
  CExecuteCommandBase::~CExecuteCommandBase(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
