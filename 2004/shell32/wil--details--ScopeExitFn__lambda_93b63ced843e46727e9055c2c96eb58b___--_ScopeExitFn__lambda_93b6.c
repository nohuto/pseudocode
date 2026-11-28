/*
 * XREFs of wil::details::ScopeExitFn__lambda_93b63ced843e46727e9055c2c96eb58b___::_ScopeExitFn__lambda_93b63ced843e46727e9055c2c96eb58b___ @ 0x180583B5C
 * Callers:
 *     _DesktopData::ResolveIconsAgainstCurrentDesktop_::_1_::dtor$2 @ 0x18013B9A8 (_DesktopData--ResolveIconsAgainstCurrentDesktop_--_1_--dtor$2.c)
 * Callees:
 *     <none>
 */

void __fastcall wil::details::ScopeExitFn__lambda_93b63ced843e46727e9055c2c96eb58b___::_ScopeExitFn__lambda_93b63ced843e46727e9055c2c96eb58b___(
        __int64 a1)
{
  if ( *(_BYTE *)(a1 + 24) )
  {
    *(_BYTE *)(a1 + 24) = 0;
    CoTaskMemFree(**(LPVOID **)a1);
    CoTaskMemFree(**(LPVOID **)(a1 + 8));
    CoTaskMemFree(**(LPVOID **)(a1 + 16));
  }
}
