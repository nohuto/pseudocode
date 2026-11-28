/*
 * XREFs of ??0hresult_error@winrt@@QAE@ABU01@@Z @ 0x699817F0
 * Callers:
 *     ??0hresult_illegal_delegate_assignment@winrt@@QAE@ABU01@@Z @ 0x69981760 (--0hresult_illegal_delegate_assignment@winrt@@QAE@ABU01@@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 */

winrt::hresult_error *__thiscall winrt::hresult_error::hresult_error(
        winrt::hresult_error *this,
        const struct winrt::hresult_error *a2)
{
  int v3; // ecx

  *(_DWORD *)this = 0;
  *((_DWORD *)this + 1) = -1430532899;
  *((_DWORD *)this + 2) = *((_DWORD *)a2 + 2);
  v3 = *((_DWORD *)a2 + 3);
  *((_DWORD *)this + 3) = v3;
  if ( v3 )
    (*(void (__thiscall **)(_DWORD, int))(*(_DWORD *)v3 + 4))(*(_DWORD *)(*(_DWORD *)v3 + 4), v3);
  return this;
}
