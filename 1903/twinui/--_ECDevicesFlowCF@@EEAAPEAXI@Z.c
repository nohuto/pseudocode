/*
 * XREFs of ??_ECDevicesFlowCF@@EEAAPEAXI@Z @ 0x180390B60
 * Callers:
 *     <none>
 * Callees:
 *     ??1CDevicesFlowCF@@EEAA@XZ @ 0x180390860 (--1CDevicesFlowCF@@EEAA@XZ.c)
 */

CDevicesFlowCF *__fastcall CDevicesFlowCF::`vector deleting destructor'(CDevicesFlowCF *this, char a2)
{
  CDevicesFlowCF::~CDevicesFlowCF(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
