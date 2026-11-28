/*
 * XREFs of ??_GCSyncCommandState@@UEAAPEAXI@Z @ 0x18000FAB0
 * Callers:
 *     <none>
 * Callees:
 *     ??1CCommandStateBase@@MEAA@XZ @ 0x18000FAE8 (--1CCommandStateBase@@MEAA@XZ.c)
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x18004FCE0 (--3CZeroInitNew@@SAXPEAX@Z.c)
 */

CSyncCommandState *__fastcall CSyncCommandState::`scalar deleting destructor'(CSyncCommandState *this, char a2)
{
  CCommandStateBase::~CCommandStateBase(this);
  if ( (a2 & 1) != 0 )
    CZeroInitNew::operator delete(this);
  return this;
}
