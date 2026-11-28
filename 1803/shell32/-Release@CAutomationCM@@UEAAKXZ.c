/*
 * XREFs of ?Release@CAutomationCM@@UEAAKXZ @ 0x1802F36B0
 * Callers:
 *     ?Release@CAutomationCM@@W7EAAKXZ @ 0x1800F25F0 (-Release@CAutomationCM@@W7EAAKXZ.c)
 *     ?Release@CAutomationCM@@WBA@EAAKXZ @ 0x1800F2600 (-Release@CAutomationCM@@WBA@EAAKXZ.c)
 *     ?Release@CAutomationCM@@WBI@EAAKXZ @ 0x1800F2610 (-Release@CAutomationCM@@WBI@EAAKXZ.c)
 *     ?Release@CAutomationCM@@WCA@EAAKXZ @ 0x1800F2620 (-Release@CAutomationCM@@WCA@EAAKXZ.c)
 *     CAutomationCM_CreateInstance @ 0x1802F3700 (CAutomationCM_CreateInstance.c)
 * Callees:
 *     ??_GCAutomationCM@@AEAAPEAXI@Z @ 0x1802F3118 (--_GCAutomationCM@@AEAAPEAXI@Z.c)
 */

__int64 __fastcall CAutomationCM::Release(CAutomationCM *this)
{
  unsigned __int32 v1; // ebx

  v1 = _InterlockedDecrement((volatile signed __int32 *)this + 10);
  if ( !v1 && this )
    CAutomationCM::`scalar deleting destructor'(this);
  return v1;
}
