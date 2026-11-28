/*
 * XREFs of ??_GCDetailsContainer@@UEAAPEAXI@Z @ 0x1803F9A10
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAX_K@Z @ 0x180106094 (--3@YAXPEAX_K@Z.c)
 *     ??1CDetailsContainer@@UEAA@XZ @ 0x1803F9930 (--1CDetailsContainer@@UEAA@XZ.c)
 */

CDetailsContainer *__fastcall CDetailsContainer::`scalar deleting destructor'(CDetailsContainer *this, char a2)
{
  CDetailsContainer::~CDetailsContainer(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
