/*
 * XREFs of ??_GCErrorOverlayHandler@@UAEPAXI@Z @ 0x69BD8E70
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPAXABUnothrow_t@std@@@Z @ 0x6997C4DC (--3@YAXPAXABUnothrow_t@std@@@Z.c)
 *     ??1CBaseOverlayHandler@@MAE@XZ @ 0x69BD8E05 (--1CBaseOverlayHandler@@MAE@XZ.c)
 */

CErrorOverlayHandler *__thiscall CErrorOverlayHandler::`scalar deleting destructor'(
        CErrorOverlayHandler *this,
        char a2)
{
  *((_DWORD *)this + 16) = -1073741823;
  CBaseOverlayHandler::~CBaseOverlayHandler(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
