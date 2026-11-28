/*
 * XREFs of ?Release@CCommandModuleSite@@UEAAKXZ @ 0x1800B8610
 * Callers:
 *     ??1CCommandModuleInner@@EEAA@XZ @ 0x1800F5DCC (--1CCommandModuleInner@@EEAA@XZ.c)
 *     ?Release@CCommandModuleSite@@WBA@EAAKXZ @ 0x1801320B0 (-Release@CCommandModuleSite@@WBA@EAAKXZ.c)
 *     ?Release@CCommandModuleSite@@WBI@EAAKXZ @ 0x1801320C0 (-Release@CCommandModuleSite@@WBI@EAAKXZ.c)
 * Callees:
 *     ??_ECCommandModuleSite@@EEAAPEAXI@Z @ 0x1800F5C40 (--_ECCommandModuleSite@@EEAAPEAXI@Z.c)
 */

__int64 __fastcall CCommandModuleSite::Release(CCommandModuleSite *this)
{
  unsigned __int32 v1; // ebx

  v1 = _InterlockedDecrement((volatile signed __int32 *)this + 8);
  if ( !v1 && this )
    CCommandModuleSite::`vector deleting destructor'(this, 1u);
  return v1;
}
