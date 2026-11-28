/*
 * XREFs of ??_E?$__func@V_lambda_42ac41de1b377049d1be22767193dd8d_@@$$A6GJPAUIShellItem2@@W4DESTLISTTYPE@@PA_N@Z@__function@wistd@@UAEPAXI@Z @ 0x69983FC0
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPAXABUnothrow_t@std@@@Z @ 0x6997C4DC (--3@YAXPAXABUnothrow_t@std@@@Z.c)
 */

_DWORD *__thiscall wistd::__function::__func<_lambda_42ac41de1b377049d1be22767193dd8d_,long __stdcall (IShellItem2 *,enum DESTLISTTYPE,bool *)>::`vector deleting destructor'(
        _DWORD *lpMem,
        char a2)
{
  *lpMem = &wistd::__function::__base<long __stdcall (IShellItem2 *,enum DESTLISTTYPE,bool *)>::`vftable';
  if ( (a2 & 1) != 0 )
    operator delete(lpMem);
  return lpMem;
}
