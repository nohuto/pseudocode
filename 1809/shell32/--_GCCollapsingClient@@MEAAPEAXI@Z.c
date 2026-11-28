/*
 * XREFs of ??_GCCollapsingClient@@MEAAPEAXI@Z @ 0x18024FC90
 * Callers:
 *     <none>
 * Callees:
 *     ??1CCollapsingClient@@MEAA@XZ @ 0x180035FE0 (--1CCollapsingClient@@MEAA@XZ.c)
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x18004FCE0 (--3CZeroInitNew@@SAXPEAX@Z.c)
 */

CCollapsingClient *__fastcall CCollapsingClient::`scalar deleting destructor'(CCollapsingClient *this, char a2)
{
  CCollapsingClient::~CCollapsingClient(this);
  if ( (a2 & 1) != 0 )
    CZeroInitNew::operator delete(this);
  return this;
}
