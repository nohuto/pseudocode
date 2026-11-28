/*
 * XREFs of ?Release@CActiveDesktop@@UEAAKXZ @ 0x18049B4A0
 * Callers:
 *     ?Release@CActiveDesktop@@W7EAAKXZ @ 0x180124230 (-Release@CActiveDesktop@@W7EAAKXZ.c)
 *     ?Release@CActiveDesktop@@WBA@EAAKXZ @ 0x180124240 (-Release@CActiveDesktop@@WBA@EAAKXZ.c)
 *     ?Release@CActiveDesktop@@WBI@EAAKXZ @ 0x180124250 (-Release@CActiveDesktop@@WBI@EAAKXZ.c)
 *     ?Release@CActiveDesktop@@WCA@EAAKXZ @ 0x180124260 (-Release@CActiveDesktop@@WCA@EAAKXZ.c)
 *     CActiveDesktop_CreateInstance @ 0x18049C060 (CActiveDesktop_CreateInstance.c)
 * Callees:
 *     ??_GCActiveDesktop@@AEAAPEAXI@Z @ 0x18049B080 (--_GCActiveDesktop@@AEAAPEAXI@Z.c)
 */

__int64 __fastcall CActiveDesktop::Release(CActiveDesktop *this)
{
  unsigned __int32 v1; // ebx

  v1 = _InterlockedDecrement((volatile signed __int32 *)this + 10);
  if ( !v1 && this )
    CActiveDesktop::`scalar deleting destructor'(this);
  return v1;
}
