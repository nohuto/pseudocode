/*
 * XREFs of ??_GCDetailsContainer@@UEAAPEAXI@Z @ 0x1803FA0B0
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAX_K@Z @ 0x180105C24 (--3@YAXPEAX_K@Z.c)
 *     ??1CDetailsContainer@@UEAA@XZ @ 0x1803F9FD0 (--1CDetailsContainer@@UEAA@XZ.c)
 */

CDetailsContainer *__fastcall CDetailsContainer::`scalar deleting destructor'(CDetailsContainer *this, char a2)
{
  CDetailsContainer::~CDetailsContainer(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
