/*
 * XREFs of ?Release@CShellExecute@@UEAAKXZ @ 0x18003A0C0
 * Callers:
 *     ?ShellExecuteNormal@@YAKPEAU_SHELLEXECUTEINFOW@@@Z @ 0x180037538 (-ShellExecuteNormal@@YAKPEAU_SHELLEXECUTEINFOW@@@Z.c)
 *     ?_RunThreadMaybeWait@CShellExecute@@AEAAX_N@Z @ 0x1800A9E10 (-_RunThreadMaybeWait@CShellExecute@@AEAAX_N@Z.c)
 *     _lambda_bea6d8a3d728b6c231847a45c196bc4d_::_lambda_invoker_cdecl_ @ 0x1800AE2C0 (_lambda_bea6d8a3d728b6c231847a45c196bc4d_--_lambda_invoker_cdecl_.c)
 *     ?Release@CShellExecute@@W7EAAKXZ @ 0x180119B90 (-Release@CShellExecute@@W7EAAKXZ.c)
 *     ?Release@CShellExecute@@WBA@EAAKXZ @ 0x180119BA0 (-Release@CShellExecute@@WBA@EAAKXZ.c)
 *     ?Release@CShellExecute@@WBI@EAAKXZ @ 0x180119BB0 (-Release@CShellExecute@@WBI@EAAKXZ.c)
 *     ?Release@CShellExecute@@WCA@EAAKXZ @ 0x180119BC0 (-Release@CShellExecute@@WCA@EAAKXZ.c)
 *     ?Release@CShellExecute@@WCI@EAAKXZ @ 0x180119BD0 (-Release@CShellExecute@@WCI@EAAKXZ.c)
 *     ?Release@CShellExecute@@WDA@EAAKXZ @ 0x180119BE0 (-Release@CShellExecute@@WDA@EAAKXZ.c)
 *     ?Release@CShellExecute@@WDI@EAAKXZ @ 0x180119BF0 (-Release@CShellExecute@@WDI@EAAKXZ.c)
 *     ?Release@CShellExecute@@WEA@EAAKXZ @ 0x180119C00 (-Release@CShellExecute@@WEA@EAAKXZ.c)
 *     WOWShellExecute @ 0x1801C00F0 (WOWShellExecute.c)
 * Callees:
 *     ??1CShellExecute@@AEAA@XZ @ 0x18003A108 (--1CShellExecute@@AEAA@XZ.c)
 *     ??3@YAXPEAX_K@Z @ 0x180105C24 (--3@YAXPEAX_K@Z.c)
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
