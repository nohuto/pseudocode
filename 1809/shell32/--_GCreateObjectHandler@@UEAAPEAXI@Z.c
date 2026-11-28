/*
 * XREFs of ??_GCreateObjectHandler@@UEAAPEAXI@Z @ 0x1803D4320
 * Callers:
 *     <none>
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x18004FCE0 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     ??1CreateObjectHandler@@UEAA@XZ @ 0x1803D4268 (--1CreateObjectHandler@@UEAA@XZ.c)
 */

CreateObjectHandler *__fastcall CreateObjectHandler::`scalar deleting destructor'(CreateObjectHandler *this, char a2)
{
  CreateObjectHandler::~CreateObjectHandler(this);
  if ( (a2 & 1) != 0 )
    CZeroInitNew::operator delete(this);
  return this;
}
