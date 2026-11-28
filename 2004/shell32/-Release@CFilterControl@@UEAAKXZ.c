/*
 * XREFs of ?Release@CFilterControl@@UEAAKXZ @ 0x1802017C0
 * Callers:
 *     ?Release@CFilterControl@@W7EAAKXZ @ 0x18012D660 (-Release@CFilterControl@@W7EAAKXZ.c)
 *     ?Release@CFilterControl@@WBA@EAAKXZ @ 0x18012D670 (-Release@CFilterControl@@WBA@EAAKXZ.c)
 *     CFilterControl_CreateInstance @ 0x180203460 (CFilterControl_CreateInstance.c)
 * Callees:
 *     ??_GCFilterControl@@EEAAPEAXI@Z @ 0x180200CF4 (--_GCFilterControl@@EEAAPEAXI@Z.c)
 */

__int64 __fastcall CFilterControl::Release(CFilterControl *this)
{
  unsigned __int32 v1; // ebx

  v1 = _InterlockedDecrement((volatile signed __int32 *)this + 8);
  if ( !v1 && this )
    CFilterControl::`scalar deleting destructor'(this, 1);
  return v1;
}
