/*
 * XREFs of ??0CShellExecute@@QAE@PAUIUnknown@@P6GKPBDG1@Z@Z @ 0x69954D6B
 * Callers:
 *     ?ShellExecuteNormal@@YGKPAU_SHELLEXECUTEINFOW@@@Z @ 0x69954821 (-ShellExecuteNormal@@YGKPAU_SHELLEXECUTEINFOW@@@Z.c)
 *     _WOWShellExecute@28 @ 0x69A39AF0 (_WOWShellExecute@28.c)
 * Callees:
 *     ??0?$CComPtr@UIUnknown@@@ATL@@QAE@PAUIUnknown@@@Z @ 0x69954E45 (--0-$CComPtr@UIUnknown@@@ATL@@QAE@PAUIUnknown@@@Z.c)
 */

CShellExecute *__thiscall CShellExecute::CShellExecute(
        CShellExecute *this,
        struct IUnknown *a2,
        unsigned int (__stdcall *a3)(const char *, unsigned __int16, const char *))
{
  CShellExecute *result; // eax

  *(_DWORD *)this = &CShellExecute::`vftable'{for `IServiceProvider'};
  *((_DWORD *)this + 1) = &CShellExecute::`vftable'{for `IDDEConnected'};
  *((_DWORD *)this + 2) = &CShellExecute::`vftable'{for `ICreatedProcess'};
  *((_DWORD *)this + 3) = &CShellExecute::`vftable'{for `ICreatingProcess'};
  *((_DWORD *)this + 4) = &CShellExecute::`vftable'{for `ICreatingProcessError'};
  *((_DWORD *)this + 5) = &CShellExecute::`vftable'{for `IOpenWithTypeOverride'};
  *((_DWORD *)this + 6) = &CShellExecute::`vftable'{for `IWowExecuteCallback'};
  *((_DWORD *)this + 7) = &CShellExecute::`vftable'{for `IOleWindow'};
  *((_DWORD *)this + 8) = &CShellExecute::`vftable'{for `IUpdateViewValueSet'};
  *((_DWORD *)this + 9) = 1;
  *((_DWORD *)this + 10) = 0;
  *((_DWORD *)this + 11) = 0;
  *((_DWORD *)this + 12) = 0;
  *((_DWORD *)this + 13) = 0;
  *((_DWORD *)this + 14) = 0;
  *((_DWORD *)this + 15) = 0;
  *((_DWORD *)this + 16) = a3;
  *((_DWORD *)this + 17) = 0;
  *((_DWORD *)this + 18) = 0;
  *((_DWORD *)this + 19) = 0;
  *((_DWORD *)this + 20) = 0;
  *((_DWORD *)this + 21) = 0;
  *((_DWORD *)this + 22) = 0;
  *((_DWORD *)this + 23) = 0;
  *((_DWORD *)this + 24) = 0;
  *((_DWORD *)this + 25) = 0;
  *((_DWORD *)this + 26) = 0;
  *((_DWORD *)this + 27) = 0;
  *((_DWORD *)this + 28) = 0;
  *((_DWORD *)this + 29) = 0;
  *((_DWORD *)this + 30) = 0;
  *((_DWORD *)this + 31) = 0;
  *((_WORD *)this + 64) = 0;
  *((_DWORD *)this + 33) = 0;
  ATL::CComPtr<IUnknown>::CComPtr<IUnknown>((char *)this + 136, a2);
  *((_DWORD *)this + 35) = 0;
  result = this;
  *((_DWORD *)this + 36) = 0;
  *((_DWORD *)this + 37) = 0;
  *((_DWORD *)this + 38) = 0;
  *((_DWORD *)this + 39) = 0;
  return result;
}
