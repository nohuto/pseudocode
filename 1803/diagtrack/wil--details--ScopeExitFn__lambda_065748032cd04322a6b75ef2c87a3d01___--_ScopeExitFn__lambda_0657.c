/*
 * XREFs of wil::details::ScopeExitFn__lambda_065748032cd04322a6b75ef2c87a3d01___::_ScopeExitFn__lambda_065748032cd04322a6b75ef2c87a3d01___ @ 0x1801D8C80
 * Callers:
 *     _Microsoft::Diagnostics::StartTraceActionDef::ExecuteForAgent_::_1_::dtor$5 @ 0x1801D94DF (_Microsoft--Diagnostics--StartTraceActionDef--ExecuteForAgent_--_1_--dtor$5.c)
 * Callees:
 *     <none>
 */

BOOL __fastcall wil::details::ScopeExitFn__lambda_065748032cd04322a6b75ef2c87a3d01___::_ScopeExitFn__lambda_065748032cd04322a6b75ef2c87a3d01___(
        __int64 **a1)
{
  const WCHAR *v1; // rcx
  BOOL result; // eax

  if ( *((_BYTE *)a1 + 8) )
  {
    *((_BYTE *)a1 + 8) = 0;
    v1 = (const WCHAR *)*a1;
    if ( *((_QWORD *)v1 + 3) >= 8uLL )
      v1 = *(const WCHAR **)v1;
    return DeleteFileW(v1);
  }
  return result;
}
