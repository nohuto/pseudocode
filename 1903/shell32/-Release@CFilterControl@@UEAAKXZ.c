/*
 * XREFs of ?Release@CFilterControl@@UEAAKXZ @ 0x1801DF7D0
 * Callers:
 *     ?Release@CFilterControl@@W7EAAKXZ @ 0x18011A7E0 (-Release@CFilterControl@@W7EAAKXZ.c)
 *     ?Release@CFilterControl@@WBA@EAAKXZ @ 0x18011A7F0 (-Release@CFilterControl@@WBA@EAAKXZ.c)
 *     CFilterControl_CreateInstance @ 0x1801E13E0 (CFilterControl_CreateInstance.c)
 * Callees:
 *     ??_GCFilterControl@@EEAAPEAXI@Z @ 0x1801DED24 (--_GCFilterControl@@EEAAPEAXI@Z.c)
 */

__int64 __fastcall CFilterControl::Release(CFilterControl *this)
{
  unsigned __int32 v1; // ebx

  v1 = _InterlockedDecrement((volatile signed __int32 *)this + 8);
  if ( !v1 && this )
    CFilterControl::`scalar deleting destructor'(this, 1);
  return v1;
}
