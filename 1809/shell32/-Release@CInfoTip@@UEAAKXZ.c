/*
 * XREFs of ?Release@CInfoTip@@UEAAKXZ @ 0x180219C30
 * Callers:
 *     ?Release@CInfoTip@@W7EAAKXZ @ 0x180124880 (-Release@CInfoTip@@W7EAAKXZ.c)
 *     ?Release@CInfoTip@@WBA@EAAKXZ @ 0x180124890 (-Release@CInfoTip@@WBA@EAAKXZ.c)
 *     CreateInfoTipFromItem2 @ 0x18021A250 (CreateInfoTipFromItem2.c)
 * Callees:
 *     ??_GCInfoTip@@AEAAPEAXI@Z @ 0x1802195C0 (--_GCInfoTip@@AEAAPEAXI@Z.c)
 */

__int64 __fastcall CInfoTip::Release(CInfoTip *this)
{
  unsigned __int32 v1; // ebx

  v1 = _InterlockedDecrement((volatile signed __int32 *)this + 6);
  if ( !v1 && this )
    CInfoTip::`scalar deleting destructor'(this);
  return v1;
}
