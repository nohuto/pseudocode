/*
 * XREFs of ??0?$CComPtr@UIUnknown@@@ATL@@QAE@PAUIUnknown@@@Z @ 0x69954E45
 * Callers:
 *     ??0CShellExecute@@QAE@PAUIUnknown@@P6GKPBDG1@Z@Z @ 0x69954D6B (--0CShellExecute@@QAE@PAUIUnknown@@P6GKPBDG1@Z@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 */

_DWORD *__thiscall ATL::CComPtr<IUnknown>::CComPtr<IUnknown>(_DWORD *this, void *a2)
{
  *this = a2;
  if ( a2 )
    (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)a2 + 4))(*(_DWORD *)(*(_DWORD *)a2 + 4), a2);
  return this;
}
