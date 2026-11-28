/*
 * XREFs of ?Release@CFontPropertyStg@@UEAAKXZ @ 0x1800F5EF0
 * Callers:
 *     <none>
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x18004FCE0 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     ?Release@CFontPropertySetStg@@UEAAKXZ @ 0x1800E74C0 (-Release@CFontPropertySetStg@@UEAAKXZ.c)
 */

__int64 __fastcall CFontPropertyStg::Release(CFontPropertyStg *this, unsigned int a2)
{
  unsigned __int32 v3; // edi

  v3 = _InterlockedDecrement((volatile signed __int32 *)this + 2);
  if ( !v3 && this )
  {
    *(_QWORD *)this = &CFontPropertyStg::`vftable';
    CFontPropertySetStg::Release(*((CFontPropertySetStg **)this + 3), a2);
    CZeroInitNew::operator delete(this);
  }
  return v3;
}
