/*
 * XREFs of ?Release@CFontPropertyStg@@UEAAKXZ @ 0x1800FCD70
 * Callers:
 *     <none>
 * Callees:
 *     ?Release@CFontPropertySetStg@@UEAAKXZ @ 0x1800FF970 (-Release@CFontPropertySetStg@@UEAAKXZ.c)
 *     ??3CZeroInitNew@@SAXPEAXAEBUnothrow_t@std@@@Z @ 0x180111FFC (--3CZeroInitNew@@SAXPEAXAEBUnothrow_t@std@@@Z.c)
 */

__int64 __fastcall CFontPropertyStg::Release(CFontPropertyStg *this)
{
  unsigned __int32 v2; // edi

  v2 = _InterlockedDecrement((volatile signed __int32 *)this + 2);
  if ( !v2 && this )
  {
    *(_QWORD *)this = &CFontPropertyStg::`vftable';
    CFontPropertySetStg::Release(*((CFontPropertySetStg **)this + 3));
    CZeroInitNew::operator delete(this, (const struct std::nothrow_t *)0x20);
  }
  return v2;
}
