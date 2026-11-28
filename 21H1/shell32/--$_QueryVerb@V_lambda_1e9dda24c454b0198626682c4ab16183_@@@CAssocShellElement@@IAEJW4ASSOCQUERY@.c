/*
 * XREFs of ??$_QueryVerb@V_lambda_1e9dda24c454b0198626682c4ab16183_@@@CAssocShellElement@@IAEJW4ASSOCQUERY@@PBGABV_lambda_1e9dda24c454b0198626682c4ab16183_@@@Z @ 0x69A6D5A6
 * Callers:
 *     ?QueryDword@CAssocShellElement@@UAGJW4ASSOCQUERY@@PBGPAK@Z @ 0x69A6EF30 (-QueryDword@CAssocShellElement@@UAGJW4ASSOCQUERY@@PBGPAK@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

int __fastcall CAssocShellElement::_QueryVerb<_lambda_1e9dda24c454b0198626682c4ab16183_>(
        unsigned int a1,
        void *a2,
        uintptr_t StackCookie,
        _DWORD *a4)
{
  int v4; // edi
  void *v6; // [esp+Ch] [ebp-8h] BYREF

  v4 = (*(int (__thiscall **)(unsigned int, _DWORD, void **))(*(_DWORD *)a1 + 48))(a1, HIDWORD(StackCookie), &v6);
  if ( v4 >= 0 )
  {
    v4 = (*(int (__thiscall **)(_DWORD, void *, _DWORD, _DWORD, _DWORD))(*(_DWORD *)v6 + 16))(
           *(_DWORD *)(*(_DWORD *)v6 + 16),
           v6,
           StackCookie,
           0,
           *a4);
    (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)v6 + 8))(*(_DWORD *)(*(_DWORD *)v6 + 8), v6);
  }
  return v4;
}
