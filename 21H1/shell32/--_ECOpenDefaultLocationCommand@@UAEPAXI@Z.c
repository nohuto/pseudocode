/*
 * XREFs of ??_ECOpenDefaultLocationCommand@@UAEPAXI@Z @ 0x69BDDE6B
 * Callers:
 *     ??_ECOpenDefaultLocationCommand@@W7AEPAXI@Z @ 0x699B1340 (--_ECOpenDefaultLocationCommand@@W7AEPAXI@Z.c)
 * Callees:
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEXXZ @ 0x699615A1 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEXXZ.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ??3@YAXPAXABUnothrow_t@std@@@Z @ 0x6997C4DC (--3@YAXPAXABUnothrow_t@std@@@Z.c)
 *     ??1CWRLExecuteCommandBase@@MAE@XZ @ 0x69BD97F8 (--1CWRLExecuteCommandBase@@MAE@XZ.c)
 */

COpenDefaultLocationCommand *__thiscall COpenDefaultLocationCommand::`vector deleting destructor'(
        COpenDefaultLocationCommand *this,
        char a2)
{
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((int)this + 92);
  *((_DWORD *)this + 22) = -1073741823;
  CWRLExecuteCommandBase::~CWRLExecuteCommandBase((COpenDefaultLocationCommand *)((char *)this + 8));
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
