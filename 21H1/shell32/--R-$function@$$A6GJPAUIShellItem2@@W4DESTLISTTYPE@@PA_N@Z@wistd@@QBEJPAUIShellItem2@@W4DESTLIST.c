/*
 * XREFs of ??R?$function@$$A6GJPAUIShellItem2@@W4DESTLISTTYPE@@PA_N@Z@wistd@@QBEJPAUIShellItem2@@W4DESTLISTTYPE@@PA_N@Z @ 0x69C72A7C
 * Callers:
 *     ?_AddDestinationList@CAutoDestItemsList@@IAEJPAUIAutomaticDestinationList@@W4DESTLISTTYPE@@ABV?$function@$$A6GJPAUIShellItem2@@W4DESTLISTTYPE@@PA_N@Z@wistd@@@Z @ 0x69C74398 (-_AddDestinationList@CAutoDestItemsList@@IAEJPAUIAutomaticDestinationList@@W4DESTLISTTYPE@@ABV-$.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

int __thiscall wistd::function<long __stdcall (IShellItem2 *,enum DESTLISTTYPE,bool *)>::operator()(
        _DWORD *this,
        int a2,
        unsigned int a3,
        int a4)
{
  int v4; // edi
  int v6; // [esp+8h] [ebp-Ch] BYREF
  int v7; // [esp+Ch] [ebp-8h] BYREF

  v4 = this[16];
  v6 = a2;
  v7 = a4;
  if ( !v4 )
    __fastfail(7u);
  return (*(int (__thiscall **)(int, int *, unsigned int *, int *))(*(_DWORD *)v4 + 16))(v4, &v6, &a3, &v7);
}
