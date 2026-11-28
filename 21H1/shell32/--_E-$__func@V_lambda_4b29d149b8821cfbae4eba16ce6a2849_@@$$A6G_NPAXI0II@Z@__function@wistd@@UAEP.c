/*
 * XREFs of ??_E?$__func@V_lambda_4b29d149b8821cfbae4eba16ce6a2849_@@$$A6G_NPAXI0II@Z@__function@wistd@@UAEPAXI@Z @ 0x69990180
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPAXABUnothrow_t@std@@@Z @ 0x6997C4DC (--3@YAXPAXABUnothrow_t@std@@@Z.c)
 */

_DWORD *__thiscall wistd::__function::__func<_lambda_4b29d149b8821cfbae4eba16ce6a2849_,bool __stdcall (void *,unsigned int,void *,unsigned int,unsigned int)>::`vector deleting destructor'(
        _DWORD *lpMem,
        char a2)
{
  *lpMem = &wistd::__function::__base<long __stdcall (IShellItem2 *,enum DESTLISTTYPE,bool *)>::`vftable';
  if ( (a2 & 1) != 0 )
    operator delete(lpMem);
  return lpMem;
}
