/*
 * XREFs of ??$_QueryVerb@V_lambda_af60ec7a549f4947c7c84aec8e35b9f8_@@@CAssocShellElement@@IAEJW4ASSOCQUERY@@PBGABV_lambda_af60ec7a549f4947c7c84aec8e35b9f8_@@@Z @ 0x69A6D69A
 * Callers:
 *     ?QueryDirect@CAssocShellElement@@UAGJW4ASSOCQUERY@@PBGPAPAU_FLAGGED_BYTE_BLOB@@@Z @ 0x69A6EEF0 (-QueryDirect@CAssocShellElement@@UAGJW4ASSOCQUERY@@PBGPAPAU_FLAGGED_BYTE_BLOB@@@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

int __fastcall CAssocShellElement::_QueryVerb<_lambda_af60ec7a549f4947c7c84aec8e35b9f8_>(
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
    v4 = (*(int (__thiscall **)(_DWORD, void *, _DWORD, _DWORD, _DWORD))(*(_DWORD *)v6 + 28))(
           *(_DWORD *)(*(_DWORD *)v6 + 28),
           v6,
           StackCookie,
           0,
           *a4);
    (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)v6 + 8))(*(_DWORD *)(*(_DWORD *)v6 + 8), v6);
  }
  return v4;
}
