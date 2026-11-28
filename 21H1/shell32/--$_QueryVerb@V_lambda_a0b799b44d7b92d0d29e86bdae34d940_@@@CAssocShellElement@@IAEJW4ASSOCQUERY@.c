/*
 * XREFs of ??$_QueryVerb@V_lambda_a0b799b44d7b92d0d29e86bdae34d940_@@@CAssocShellElement@@IAEJW4ASSOCQUERY@@PBGABV_lambda_a0b799b44d7b92d0d29e86bdae34d940_@@@Z @ 0x69A6D620
 * Callers:
 *     ?QueryGuid@CAssocShellElement@@UAGJW4ASSOCQUERY@@PBGPAU_GUID@@@Z @ 0x698D22F0 (-QueryGuid@CAssocShellElement@@UAGJW4ASSOCQUERY@@PBGPAU_GUID@@@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

int __fastcall CAssocShellElement::_QueryVerb<_lambda_a0b799b44d7b92d0d29e86bdae34d940_>(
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
    v4 = (*(int (__thiscall **)(_DWORD, void *, _DWORD, _DWORD, _DWORD))(*(_DWORD *)v6 + 20))(
           *(_DWORD *)(*(_DWORD *)v6 + 20),
           v6,
           StackCookie,
           0,
           *a4);
    (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)v6 + 8))(*(_DWORD *)(*(_DWORD *)v6 + 8), v6);
  }
  return v4;
}
