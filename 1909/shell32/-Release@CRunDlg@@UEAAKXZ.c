/*
 * XREFs of ?Release@CRunDlg@@UEAAKXZ @ 0x180244540
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAX_K@Z @ 0x180106094 (--3@YAXPEAX_K@Z.c)
 *     ?DestroyThemeData@CRunDlg@@AEAAXXZ @ 0x180243168 (-DestroyThemeData@CRunDlg@@AEAAXXZ.c)
 */

__int64 __fastcall CRunDlg::Release(CRunDlg *this)
{
  unsigned __int32 v2; // edi

  v2 = _InterlockedDecrement((volatile signed __int32 *)this + 2);
  if ( !v2 && this )
  {
    *(_QWORD *)this = &CRunDlg::`vftable';
    CRunDlg::DestroyThemeData((HTHEME *)this);
    operator delete(this);
  }
  return v2;
}
