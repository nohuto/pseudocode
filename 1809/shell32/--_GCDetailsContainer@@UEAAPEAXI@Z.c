/*
 * XREFs of ??_GCDetailsContainer@@UEAAPEAXI@Z @ 0x1803FA3D0
 * Callers:
 *     <none>
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x18004FCE0 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     ??1CDetailsContainer@@UEAA@XZ @ 0x1803FA2F0 (--1CDetailsContainer@@UEAA@XZ.c)
 */

CDetailsContainer *__fastcall CDetailsContainer::`scalar deleting destructor'(CDetailsContainer *this, char a2)
{
  CDetailsContainer::~CDetailsContainer(this);
  if ( (a2 & 1) != 0 )
    CZeroInitNew::operator delete(this);
  return this;
}
