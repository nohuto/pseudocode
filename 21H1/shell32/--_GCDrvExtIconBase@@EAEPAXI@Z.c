/*
 * XREFs of ??_GCDrvExtIconBase@@EAEPAXI@Z @ 0x69AC6080
 * Callers:
 *     <none>
 * Callees:
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ??3@YAXPAXABUnothrow_t@std@@@Z @ 0x6997C4DC (--3@YAXPAXABUnothrow_t@std@@@Z.c)
 */

CDrvExtIconBase *__thiscall CDrvExtIconBase::`scalar deleting destructor'(CDrvExtIconBase *this, char a2)
{
  void *v4; // [esp-4h] [ebp-18h]

  v4 = (void *)*((_DWORD *)this + 3);
  *(_DWORD *)this = &CDrvExtIconBase::`vftable'{for `IExtractIconA'};
  *((_DWORD *)this + 1) = &CDrvExtIconBase::`vftable'{for `IExtractIconW'};
  LocalFree(v4);
  *(_DWORD *)this = &CExtractIconBase::`vftable'{for `IExtractIconA'};
  *((_DWORD *)this + 1) = &CDrvExtIconBase::`vftable'{for `IExtractIconW'};
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
