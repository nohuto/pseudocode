/*
 * XREFs of ?Release@CFontPropertyStg@@UEAAKXZ @ 0x1800ED3E0
 * Callers:
 *     <none>
 * Callees:
 *     ?Release@CFontPropertySetStg@@UEAAKXZ @ 0x1800E5F40 (-Release@CFontPropertySetStg@@UEAAKXZ.c)
 *     ??3@YAXPEAX_K@Z @ 0x180105C24 (--3@YAXPEAX_K@Z.c)
 */

__int64 __fastcall CFontPropertyStg::Release(CFontPropertyStg *this, unsigned int a2)
{
  unsigned __int32 v3; // edi

  v3 = _InterlockedDecrement((volatile signed __int32 *)this + 2);
  if ( !v3 && this )
  {
    *(_QWORD *)this = &CFontPropertyStg::`vftable';
    CFontPropertySetStg::Release(*((CFontPropertySetStg **)this + 3), a2);
    operator delete(this, 0x20uLL);
  }
  return v3;
}
