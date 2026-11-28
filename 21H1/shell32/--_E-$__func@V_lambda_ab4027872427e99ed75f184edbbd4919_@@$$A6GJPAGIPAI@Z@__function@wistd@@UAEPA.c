/*
 * XREFs of ??_E?$__func@V_lambda_ab4027872427e99ed75f184edbbd4919_@@$$A6GJPAGIPAI@Z@__function@wistd@@UAEPAXI@Z @ 0x69985D20
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPAXABUnothrow_t@std@@@Z @ 0x6997C4DC (--3@YAXPAXABUnothrow_t@std@@@Z.c)
 */

_DWORD *__thiscall wistd::__function::__func<_lambda_ab4027872427e99ed75f184edbbd4919_,long __stdcall (unsigned short *,unsigned int,unsigned int *)>::`vector deleting destructor'(
        _DWORD *lpMem,
        char a2)
{
  *lpMem = &wistd::__function::__base<long __stdcall (IShellItem2 *,enum DESTLISTTYPE,bool *)>::`vftable';
  if ( (a2 & 1) != 0 )
    operator delete(lpMem);
  return lpMem;
}
