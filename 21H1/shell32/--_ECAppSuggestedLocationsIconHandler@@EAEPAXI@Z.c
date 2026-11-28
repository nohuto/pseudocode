/*
 * XREFs of ??_ECAppSuggestedLocationsIconHandler@@EAEPAXI@Z @ 0x698F1750
 * Callers:
 *     <none>
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ??3@YAXPAXABUnothrow_t@std@@@Z @ 0x6997C4DC (--3@YAXPAXABUnothrow_t@std@@@Z.c)
 */

CAppSuggestedLocationsIconHandler *__thiscall CAppSuggestedLocationsIconHandler::`vector deleting destructor'(
        CAppSuggestedLocationsIconHandler *this,
        char a2)
{
  int v3; // ecx

  *(_DWORD *)this = &CAppSuggestedLocationsIconHandler::`vftable'{for `IExtractIconA'};
  *((_DWORD *)this + 1) = &CDrvExtIconBase::`vftable'{for `IExtractIconW'};
  v3 = *((_DWORD *)this + 4);
  *((_DWORD *)this + 4) = 0;
  if ( v3 )
    (*(void (__thiscall **)(_DWORD, int))(*(_DWORD *)v3 + 8))(*(_DWORD *)(*(_DWORD *)v3 + 8), v3);
  *(_DWORD *)this = &CExtractIconBase::`vftable'{for `IExtractIconA'};
  *((_DWORD *)this + 1) = &CDrvExtIconBase::`vftable'{for `IExtractIconW'};
  if ( (a2 & 1) != 0 )
    operator delete(this, (const struct std::nothrow_t *)0x18);
  return this;
}
