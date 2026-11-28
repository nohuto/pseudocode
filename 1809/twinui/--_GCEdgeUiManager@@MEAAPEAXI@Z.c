/*
 * XREFs of ??_GCEdgeUiManager@@MEAAPEAXI@Z @ 0x1801DC63C
 * Callers:
 *     ??_ECEdgeUiManager@@OBI@EAAPEAXI@Z @ 0x1800B9A00 (--_ECEdgeUiManager@@OBI@EAAPEAXI@Z.c)
 * Callees:
 *     ??1CEdgeUiManager@@MEAA@XZ @ 0x1801DC248 (--1CEdgeUiManager@@MEAA@XZ.c)
 */

CEdgeUiManager *__fastcall CEdgeUiManager::`scalar deleting destructor'(CEdgeUiManager *this, char a2)
{
  CEdgeUiManager::~CEdgeUiManager(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
