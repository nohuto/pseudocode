/*
 * XREFs of ??_GCCompatibilityPolicyManager@@UEAAPEAXI@Z @ 0x180178120
 * Callers:
 *     ??_ECCompatibilityPolicyManager@@WCI@EAAPEAXI@Z @ 0x1800B74D0 (--_ECCompatibilityPolicyManager@@WCI@EAAPEAXI@Z.c)
 * Callees:
 *     ??1CCompatibilityPolicyManager@@UEAA@XZ @ 0x180177FFC (--1CCompatibilityPolicyManager@@UEAA@XZ.c)
 */

CCompatibilityPolicyManager *__fastcall CCompatibilityPolicyManager::`scalar deleting destructor'(
        CCompatibilityPolicyManager *this,
        char a2)
{
  CCompatibilityPolicyManager::~CCompatibilityPolicyManager(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
