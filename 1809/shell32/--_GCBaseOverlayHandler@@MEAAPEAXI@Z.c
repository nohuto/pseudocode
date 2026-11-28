/*
 * XREFs of ??_GCBaseOverlayHandler@@MEAAPEAXI@Z @ 0x1803C3C70
 * Callers:
 *     <none>
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x18004FCE0 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     ??1CBaseOverlayHandler@@MEAA@XZ @ 0x1803C3BD0 (--1CBaseOverlayHandler@@MEAA@XZ.c)
 */

CBaseOverlayHandler *__fastcall CBaseOverlayHandler::`scalar deleting destructor'(CBaseOverlayHandler *this, char a2)
{
  CBaseOverlayHandler::~CBaseOverlayHandler(this);
  if ( (a2 & 1) != 0 )
    CZeroInitNew::operator delete(this);
  return this;
}
