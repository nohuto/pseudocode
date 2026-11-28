/*
 * XREFs of ??_ECEdgeUiDeviceManager@@EEAAPEAXI@Z @ 0x18017F710
 * Callers:
 *     ??_ECEdgeUiDeviceManager@@GBI@EAAPEAXI@Z @ 0x18006C770 (--_ECEdgeUiDeviceManager@@GBI@EAAPEAXI@Z.c)
 * Callees:
 *     ??1CEdgeUiDeviceManager@@EEAA@XZ @ 0x18017F648 (--1CEdgeUiDeviceManager@@EEAA@XZ.c)
 */

CEdgeUiDeviceManager *__fastcall CEdgeUiDeviceManager::`vector deleting destructor'(
        CEdgeUiDeviceManager *this,
        char a2)
{
  CEdgeUiDeviceManager::~CEdgeUiDeviceManager(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
