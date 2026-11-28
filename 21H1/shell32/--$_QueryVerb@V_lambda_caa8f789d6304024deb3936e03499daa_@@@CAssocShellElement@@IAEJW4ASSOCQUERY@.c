/*
 * XREFs of ??$_QueryVerb@V_lambda_caa8f789d6304024deb3936e03499daa_@@@CAssocShellElement@@IAEJW4ASSOCQUERY@@PBGABV_lambda_caa8f789d6304024deb3936e03499daa_@@@Z @ 0x69A6D78E
 * Callers:
 *     ?QueryExists@CAssocShellElement@@UAGJW4ASSOCQUERY@@PBG@Z @ 0x69A6F010 (-QueryExists@CAssocShellElement@@UAGJW4ASSOCQUERY@@PBG@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

int __fastcall CAssocShellElement::_QueryVerb<_lambda_caa8f789d6304024deb3936e03499daa_>(
        unsigned int a1,
        void *a2,
        uintptr_t StackCookie,
        int a4)
{
  int v4; // edi
  void *v6; // [esp+8h] [ebp-8h] BYREF

  v4 = (*(int (__thiscall **)(unsigned int, _DWORD, void **))(*(_DWORD *)a1 + 48))(a1, HIDWORD(StackCookie), &v6);
  if ( v4 >= 0 )
  {
    v4 = (*(int (__thiscall **)(_DWORD, void *, _DWORD, _DWORD))(*(_DWORD *)v6 + 24))(
           *(_DWORD *)(*(_DWORD *)v6 + 24),
           v6,
           StackCookie,
           0);
    (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)v6 + 8))(*(_DWORD *)(*(_DWORD *)v6 + 8), v6);
  }
  return v4;
}
