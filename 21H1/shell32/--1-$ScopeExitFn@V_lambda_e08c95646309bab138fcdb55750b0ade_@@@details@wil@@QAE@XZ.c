/*
 * XREFs of ??1?$ScopeExitFn@V_lambda_e08c95646309bab138fcdb55750b0ade_@@@details@wil@@QAE@XZ @ 0x69D0C422
 * Callers:
 *     ?Alloc@?$SimpleList@VDesktopData@@@@QAEJI@Z @ 0x69953872 (-Alloc@-$SimpleList@VDesktopData@@@@QAEJI@Z.c)
 * Callees:
 *     <none>
 */

void __thiscall wil::details::ScopeExitFn<_lambda_e08c95646309bab138fcdb55750b0ade_>::~ScopeExitFn<_lambda_e08c95646309bab138fcdb55750b0ade_>(
        _BYTE *this)
{
  if ( this[4] )
  {
    this[4] = 0;
    SimpleList<DesktopData>::Clear(*(_DWORD **)this);
  }
}
