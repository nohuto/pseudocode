/*
 * XREFs of ?Finalize@CShellExecute@@QEAAKPEAU_SHELLEXECUTEINFOW@@@Z @ 0x18003A400
 * Callers:
 *     ?ShellExecuteNormal@@YAKPEAU_SHELLEXECUTEINFOW@@@Z @ 0x180037538 (-ShellExecuteNormal@@YAKPEAU_SHELLEXECUTEINFOW@@@Z.c)
 *     WOWShellExecute @ 0x1801C00F0 (WOWShellExecute.c)
 * Callees:
 *     ?_FinalMapError@CShellExecute@@AEAAKPEFAPEAUHINSTANCE__@@@Z @ 0x18003A46C (-_FinalMapError@CShellExecute@@AEAAKPEFAPEAUHINSTANCE__@@@Z.c)
 *     ?AtlComPtrAssign@ATL@@YAPEAUIUnknown@@PEAPEAU2@PEAU2@@Z @ 0x18009D900 (-AtlComPtrAssign@ATL@@YAPEAUIUnknown@@PEAPEAU2@PEAU2@@Z.c)
 */

unsigned int __fastcall CShellExecute::Finalize(CShellExecute *this, struct _SHELLEXECUTEINFOW *a2)
{
  unsigned int result; // eax

  ATL::AtlComPtrAssign((struct IUnknown **)this + 28, 0LL);
  if ( !*((_DWORD *)this + 42) && (a2->fMask & 0x40) != 0 )
  {
    a2->hProcess = (HANDLE)*((_QWORD *)this + 22);
    *((_QWORD *)this + 22) = 0LL;
  }
  result = CShellExecute::_FinalMapError(this, &a2->hInstApp);
  if ( *((_BYTE *)this + 213) )
    return 1223;
  return result;
}
