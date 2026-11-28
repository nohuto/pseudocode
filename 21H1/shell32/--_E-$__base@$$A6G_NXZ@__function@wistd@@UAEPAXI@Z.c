/*
 * XREFs of ??_E?$__base@$$A6G_NXZ@__function@wistd@@UAEPAXI@Z @ 0x69A24550
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPAXABUnothrow_t@std@@@Z @ 0x6997C4DC (--3@YAXPAXABUnothrow_t@std@@@Z.c)
 */

_DWORD *__thiscall wistd::__function::__base<bool __stdcall (void)>::`vector deleting destructor'(
        _DWORD *lpMem,
        char a2)
{
  *lpMem = &wistd::__function::__base<long __stdcall (IShellItem2 *,enum DESTLISTTYPE,bool *)>::`vftable';
  if ( (a2 & 1) != 0 )
    operator delete(lpMem);
  return lpMem;
}
