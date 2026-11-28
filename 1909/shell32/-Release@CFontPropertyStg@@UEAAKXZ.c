/*
 * XREFs of ?Release@CFontPropertyStg@@UEAAKXZ @ 0x1800EC030
 * Callers:
 *     <none>
 * Callees:
 *     ?Release@CFontPropertySetStg@@UEAAKXZ @ 0x1800ECF20 (-Release@CFontPropertySetStg@@UEAAKXZ.c)
 *     ??3@YAXPEAX_K@Z @ 0x180106094 (--3@YAXPEAX_K@Z.c)
 */

__int64 __fastcall CFontPropertyStg::Release(CFontPropertyStg *this)
{
  unsigned __int32 v2; // edi

  v2 = _InterlockedDecrement((volatile signed __int32 *)this + 2);
  if ( !v2 && this )
  {
    *(_QWORD *)this = &CFontPropertyStg::`vftable';
    CFontPropertySetStg::Release(*((CFontPropertySetStg **)this + 3));
    operator delete(this, 0x20uLL);
  }
  return v2;
}
