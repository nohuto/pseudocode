/*
 * XREFs of ?Release@CExeDropTarget@@UEAAKXZ @ 0x18000B630
 * Callers:
 *     CExeDropTarget_CreateInstance @ 0x18000B550 (CExeDropTarget_CreateInstance.c)
 *     ?Release@CExeDropTarget@@W7EAAKXZ @ 0x18011E380 (-Release@CExeDropTarget@@W7EAAKXZ.c)
 *     ?Release@CExeDropTarget@@WBA@EAAKXZ @ 0x18011E390 (-Release@CExeDropTarget@@WBA@EAAKXZ.c)
 * Callees:
 *     ??_GCExeDropTarget@@EEAAPEAXI@Z @ 0x18000B664 (--_GCExeDropTarget@@EEAAPEAXI@Z.c)
 */

__int64 __fastcall CExeDropTarget::Release(CExeDropTarget *this)
{
  unsigned __int32 v1; // ebx

  v1 = _InterlockedDecrement((volatile signed __int32 *)this + 8);
  if ( !v1 && this )
    CExeDropTarget::`scalar deleting destructor'(this, 1u);
  return v1;
}
