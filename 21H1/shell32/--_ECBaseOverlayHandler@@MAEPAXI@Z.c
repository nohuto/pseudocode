/*
 * XREFs of ??_ECBaseOverlayHandler@@MAEPAXI@Z @ 0x69BD8EA0
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPAXABUnothrow_t@std@@@Z @ 0x6997C4DC (--3@YAXPAXABUnothrow_t@std@@@Z.c)
 *     ??1CBaseOverlayHandler@@MAE@XZ @ 0x69BD8E05 (--1CBaseOverlayHandler@@MAE@XZ.c)
 */

CBaseOverlayHandler *__thiscall CBaseOverlayHandler::`vector deleting destructor'(CBaseOverlayHandler *this, char a2)
{
  CBaseOverlayHandler::~CBaseOverlayHandler(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
