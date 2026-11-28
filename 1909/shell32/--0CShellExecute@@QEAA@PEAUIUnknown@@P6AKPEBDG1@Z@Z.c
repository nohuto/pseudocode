/*
 * XREFs of ??0CShellExecute@@QEAA@PEAUIUnknown@@P6AKPEBDG1@Z@Z @ 0x18008F67C
 * Callers:
 *     ?ShellExecuteNormal@@YAKPEAU_SHELLEXECUTEINFOW@@@Z @ 0x1800910A8 (-ShellExecuteNormal@@YAKPEAU_SHELLEXECUTEINFOW@@@Z.c)
 *     WOWShellExecute @ 0x1801BF950 (WOWShellExecute.c)
 * Callees:
 *     ??0?$CComPtr@UIUnknown@@@ATL@@QEAA@PEAUIUnknown@@@Z @ 0x18008F948 (--0-$CComPtr@UIUnknown@@@ATL@@QEAA@PEAUIUnknown@@@Z.c)
 */

CShellExecute *__fastcall CShellExecute::CShellExecute(
        CShellExecute *this,
        struct IUnknown *a2,
        unsigned int (*a3)(const char *, unsigned __int16, const char *))
{
  CShellExecute *result; // rax

  *((_DWORD *)this + 18) = 1;
  *((_QWORD *)this + 10) = 0LL;
  *(_QWORD *)this = &CShellExecute::`vftable'{for `IServiceProvider'};
  *((_DWORD *)this + 22) = 0;
  *((_QWORD *)this + 1) = &CShellExecute::`vftable'{for `IDDEConnected'};
  *((_QWORD *)this + 2) = &CShellExecute::`vftable'{for `ICreatedProcess'};
  *((_QWORD *)this + 3) = &CShellExecute::`vftable'{for `ICreatingProcess'};
  *((_QWORD *)this + 4) = &CShellExecute::`vftable'{for `ICreatingProcessError'};
  *((_QWORD *)this + 5) = &CShellExecute::`vftable'{for `IOpenWithTypeOverride'};
  *((_QWORD *)this + 6) = &CShellExecute::`vftable'{for `IWowExecuteCallback'};
  *((_QWORD *)this + 7) = &CShellExecute::`vftable'{for `IOleWindow'};
  *((_QWORD *)this + 8) = &CShellExecute::`vftable'{for `IUpdateViewValueSet'};
  *((_QWORD *)this + 12) = 0LL;
  *((_QWORD *)this + 13) = 0LL;
  *((_QWORD *)this + 14) = 0LL;
  *((_QWORD *)this + 15) = 0LL;
  *((_QWORD *)this + 16) = a3;
  *((_QWORD *)this + 17) = 0LL;
  *((_QWORD *)this + 18) = 0LL;
  *((_QWORD *)this + 19) = 0LL;
  *((_QWORD *)this + 20) = 0LL;
  *((_DWORD *)this + 42) = 0;
  *((_QWORD *)this + 22) = 0LL;
  *((_QWORD *)this + 23) = 0LL;
  *((_QWORD *)this + 24) = 0LL;
  *((_QWORD *)this + 25) = 0LL;
  *((_DWORD *)this + 52) = 0;
  *((_WORD *)this + 106) = 0;
  *((_QWORD *)this + 27) = 0LL;
  ATL::CComPtr<IUnknown>::CComPtr<IUnknown>((char *)this + 224, a2);
  *((_QWORD *)this + 29) = 0LL;
  result = this;
  *((_QWORD *)this + 30) = 0LL;
  *((_QWORD *)this + 31) = 0LL;
  *((_QWORD *)this + 32) = 0LL;
  *((_QWORD *)this + 33) = 0LL;
  return result;
}
