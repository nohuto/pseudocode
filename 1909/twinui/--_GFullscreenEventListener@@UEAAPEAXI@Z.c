/*
 * XREFs of ??_GFullscreenEventListener@@UEAAPEAXI@Z @ 0x1801974A0
 * Callers:
 *     <none>
 * Callees:
 *     ??1FullscreenEventListener@@UEAA@XZ @ 0x180197188 (--1FullscreenEventListener@@UEAA@XZ.c)
 */

FullscreenEventListener *__fastcall FullscreenEventListener::`scalar deleting destructor'(
        FullscreenEventListener *this,
        char a2)
{
  FullscreenEventListener::~FullscreenEventListener(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
