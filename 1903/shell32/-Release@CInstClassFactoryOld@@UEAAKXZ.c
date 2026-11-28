/*
 * XREFs of ?Release@CInstClassFactoryOld@@UEAAKXZ @ 0x180111110
 * Callers:
 *     ?Release@CInstClassFactoryOld@@W7EAAKXZ @ 0x180119050 (-Release@CInstClassFactoryOld@@W7EAAKXZ.c)
 *     ?Release@CInstClassFactoryOld@@WBA@EAAKXZ @ 0x180119060 (-Release@CInstClassFactoryOld@@WBA@EAAKXZ.c)
 * Callees:
 *     ??_GCInstClassFactoryOld@@AEAAPEAXI@Z @ 0x1801109C4 (--_GCInstClassFactoryOld@@AEAAPEAXI@Z.c)
 */

__int64 __fastcall CInstClassFactoryOld::Release(CInstClassFactoryOld *this)
{
  unsigned __int32 v1; // ebx

  v1 = _InterlockedDecrement((volatile signed __int32 *)this + 6);
  if ( !v1 && this )
    CInstClassFactoryOld::`scalar deleting destructor'(this);
  return v1;
}
