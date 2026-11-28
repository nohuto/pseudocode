/*
 * XREFs of ??_GCRegisteredClient@@UEAAPEAXI@Z @ 0x180256430
 * Callers:
 *     <none>
 * Callees:
 *     ??1CCollapsingClient@@MEAA@XZ @ 0x1800951B4 (--1CCollapsingClient@@MEAA@XZ.c)
 *     ??3@YAXPEAX_K@Z @ 0x180106094 (--3@YAXPEAX_K@Z.c)
 */

CRegisteredClient *__fastcall CRegisteredClient::`scalar deleting destructor'(CRegisteredClient *this, char a2)
{
  *(_QWORD *)this = &CRegisteredClient::`vftable';
  CCollapsingClient::~CCollapsingClient(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
