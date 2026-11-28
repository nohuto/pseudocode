/*
 * XREFs of ??_GCCollapsingClient@@MEAAPEAXI@Z @ 0x180256320
 * Callers:
 *     <none>
 * Callees:
 *     ??1CCollapsingClient@@MEAA@XZ @ 0x1800951B4 (--1CCollapsingClient@@MEAA@XZ.c)
 *     ??3@YAXPEAX_K@Z @ 0x180106094 (--3@YAXPEAX_K@Z.c)
 */

CCollapsingClient *__fastcall CCollapsingClient::`scalar deleting destructor'(CCollapsingClient *this, char a2)
{
  CCollapsingClient::~CCollapsingClient(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
