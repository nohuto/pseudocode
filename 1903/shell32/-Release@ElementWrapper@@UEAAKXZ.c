/*
 * XREFs of ?Release@ElementWrapper@@UEAAKXZ @ 0x1800CB980
 * Callers:
 *     <none>
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x180049FC0 (--3CZeroInitNew@@SAXPEAX@Z.c)
 */

__int64 __fastcall ElementWrapper::Release(ElementWrapper *this)
{
  unsigned __int32 v2; // edi

  v2 = _InterlockedDecrement((volatile signed __int32 *)this + 2);
  if ( !v2 && this )
  {
    *(_QWORD *)this = &ElementWrapper::`vftable';
    DirectUI::Element::DestroyAll(*((DirectUI::Element **)this + 2), 0);
    DirectUI::Element::Destroy(*((DirectUI::Element **)this + 2), 0);
    CZeroInitNew::operator delete(this);
  }
  return v2;
}
