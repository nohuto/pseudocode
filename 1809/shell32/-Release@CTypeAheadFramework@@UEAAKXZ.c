/*
 * XREFs of ?Release@CTypeAheadFramework@@UEAAKXZ @ 0x1804DA180
 * Callers:
 *     ?Release@CTypeAheadFramework@@W7EAAKXZ @ 0x18012E4D0 (-Release@CTypeAheadFramework@@W7EAAKXZ.c)
 *     ?Release@CTypeAheadFramework@@WBA@EAAKXZ @ 0x18012E4E0 (-Release@CTypeAheadFramework@@WBA@EAAKXZ.c)
 *     ?Release@CTypeAheadFramework@@WBI@EAAKXZ @ 0x18012E4F0 (-Release@CTypeAheadFramework@@WBI@EAAKXZ.c)
 *     CTypeAheadFramework_CreateInstance @ 0x1804DC840 (CTypeAheadFramework_CreateInstance.c)
 * Callees:
 *     ??_ECTypeAheadFramework@@EEAAPEAXI@Z @ 0x1804D997C (--_ECTypeAheadFramework@@EEAAPEAXI@Z.c)
 */

__int64 __fastcall CTypeAheadFramework::Release(CTypeAheadFramework *this)
{
  unsigned __int32 v1; // ebx

  v1 = _InterlockedDecrement((volatile signed __int32 *)this + 10);
  if ( !v1 && this )
    CTypeAheadFramework::`vector deleting destructor'(this, 1);
  return v1;
}
