/*
 * XREFs of ??_GCCompatibilityPolicyManager@@UEAAPEAXI@Z @ 0x180175418
 * Callers:
 *     ??_ECCompatibilityPolicyManager@@WCI@EAAPEAXI@Z @ 0x1800CC4F0 (--_ECCompatibilityPolicyManager@@WCI@EAAPEAXI@Z.c)
 * Callees:
 *     ??1CCompatibilityPolicyManager@@UEAA@XZ @ 0x1801752C0 (--1CCompatibilityPolicyManager@@UEAA@XZ.c)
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
