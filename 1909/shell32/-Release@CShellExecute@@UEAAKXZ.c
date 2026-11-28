/*
 * XREFs of ?Release@CShellExecute@@UEAAKXZ @ 0x18008F7B0
 * Callers:
 *     ?_RunThreadMaybeWait@CShellExecute@@AEAAX_N@Z @ 0x18004EA00 (-_RunThreadMaybeWait@CShellExecute@@AEAAX_N@Z.c)
 *     _lambda_bea6d8a3d728b6c231847a45c196bc4d_::_lambda_invoker_cdecl_ @ 0x180052C60 (_lambda_bea6d8a3d728b6c231847a45c196bc4d_--_lambda_invoker_cdecl_.c)
 *     ?ShellExecuteNormal@@YAKPEAU_SHELLEXECUTEINFOW@@@Z @ 0x1800910A8 (-ShellExecuteNormal@@YAKPEAU_SHELLEXECUTEINFOW@@@Z.c)
 *     ?Release@CShellExecute@@W7EAAKXZ @ 0x180118F40 (-Release@CShellExecute@@W7EAAKXZ.c)
 *     ?Release@CShellExecute@@WBA@EAAKXZ @ 0x180118F50 (-Release@CShellExecute@@WBA@EAAKXZ.c)
 *     ?Release@CShellExecute@@WBI@EAAKXZ @ 0x180118F60 (-Release@CShellExecute@@WBI@EAAKXZ.c)
 *     ?Release@CShellExecute@@WCA@EAAKXZ @ 0x180118F70 (-Release@CShellExecute@@WCA@EAAKXZ.c)
 *     ?Release@CShellExecute@@WCI@EAAKXZ @ 0x180118F80 (-Release@CShellExecute@@WCI@EAAKXZ.c)
 *     ?Release@CShellExecute@@WDA@EAAKXZ @ 0x180118F90 (-Release@CShellExecute@@WDA@EAAKXZ.c)
 *     ?Release@CShellExecute@@WDI@EAAKXZ @ 0x180118FA0 (-Release@CShellExecute@@WDI@EAAKXZ.c)
 *     ?Release@CShellExecute@@WEA@EAAKXZ @ 0x180118FB0 (-Release@CShellExecute@@WEA@EAAKXZ.c)
 *     WOWShellExecute @ 0x1801BF950 (WOWShellExecute.c)
 * Callees:
 *     ??1CShellExecute@@AEAA@XZ @ 0x18008F7F8 (--1CShellExecute@@AEAA@XZ.c)
 *     ??3@YAXPEAX_K@Z @ 0x180106094 (--3@YAXPEAX_K@Z.c)
 */

__int64 __fastcall CShellExecute::Release(CShellExecute *this)
{
  unsigned __int32 v2; // edi

  v2 = _InterlockedDecrement((volatile signed __int32 *)this + 18);
  if ( !v2 && this )
  {
    CShellExecute::~CShellExecute(this);
    operator delete(this, 0x110uLL);
  }
  return v2;
}
