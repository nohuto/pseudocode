/*
 * XREFs of ??R?$__func@V_lambda_42ac41de1b377049d1be22767193dd8d_@@$$A6GJPAUIShellItem2@@W4DESTLISTTYPE@@PA_N@Z@__function@wistd@@UAEJ$$QAPAUIShellItem2@@$$QAW4DESTLISTTYPE@@$$QAPA_N@Z @ 0x69C72A20
 * Callers:
 *     <none>
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

int __fastcall wistd::__function::__func<_lambda_42ac41de1b377049d1be22767193dd8d_,long __stdcall (IShellItem2 *,enum DESTLISTTYPE,bool *)>::operator()(
        int a1,
        int a2,
        uintptr_t StackCookie,
        bool **a4)
{
  bool *v4; // ebx
  int result; // eax
  int v7; // [esp-8h] [ebp-1Ch]
  unsigned int v8; // [esp+Ch] [ebp-8h] BYREF

  v4 = *a4;
  **a4 = 0;
  v7 = *(_DWORD *)(*(_DWORD *)(a1 + 4) + 8);
  result = (*(int (__thiscall **)(_DWORD, int, unsigned int *))(*(_DWORD *)v7 + 12))(
             *(_DWORD *)(*(_DWORD *)v7 + 12),
             v7,
             &v8);
  if ( result >= 0 )
    *v4 = v8 >= *(_DWORD *)(*(_DWORD *)(a1 + 4) + 16);
  return result;
}
