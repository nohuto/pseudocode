/*
 * XREFs of ?Show@CMultiComplete@@UEAAJH@Z @ 0x180455E00
 * Callers:
 *     <none>
 * Callees:
 *     ?Stop@CJobInfo@@QEAAXXZ @ 0x180456120 (-Stop@CJobInfo@@QEAAXXZ.c)
 *     ?_HidePopup@CMultiComplete@@AEAAXXZ @ 0x180456A5C (-_HidePopup@CMultiComplete@@AEAAXXZ.c)
 */

__int64 __fastcall CMultiComplete::Show(CMultiComplete *this, int a2)
{
  if ( !a2 )
  {
    CJobInfo::Stop((CMultiComplete *)((char *)this + 88));
    CMultiComplete::_HidePopup(this);
  }
  return 0LL;
}
