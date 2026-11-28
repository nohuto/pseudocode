/*
 * XREFs of ??_GCWcmListener@@UEAAPEAXI@Z @ 0x18022BDB0
 * Callers:
 *     <none>
 * Callees:
 *     ??1CWcmListener@@UEAA@XZ @ 0x18022BAF4 (--1CWcmListener@@UEAA@XZ.c)
 */

CWcmListener *__fastcall CWcmListener::`scalar deleting destructor'(CWcmListener *this, char a2)
{
  CWcmListener::~CWcmListener(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
