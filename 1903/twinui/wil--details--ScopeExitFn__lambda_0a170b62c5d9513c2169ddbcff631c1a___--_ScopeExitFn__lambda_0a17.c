/*
 * XREFs of wil::details::ScopeExitFn__lambda_0a170b62c5d9513c2169ddbcff631c1a___::_ScopeExitFn__lambda_0a170b62c5d9513c2169ddbcff631c1a___ @ 0x180343AEC
 * Callers:
 *     _CFilePickerController::ProtectFile_::_1_::dtor$3 @ 0x18034FB75 (_CFilePickerController--ProtectFile_--_1_--dtor$3.c)
 * Callees:
 *     ??$SHCoFreeArray@G@@YAXPEAPEAG_K@Z @ 0x180342AA4 (--$SHCoFreeArray@G@@YAXPEAPEAG_K@Z.c)
 */

void __fastcall wil::details::ScopeExitFn__lambda_0a170b62c5d9513c2169ddbcff631c1a___::_ScopeExitFn__lambda_0a170b62c5d9513c2169ddbcff631c1a___(
        __int64 a1)
{
  if ( *(_BYTE *)(a1 + 16) )
  {
    *(_BYTE *)(a1 + 16) = 0;
    SHCoFreeArray<unsigned short>(**(wchar_t ****)a1, **(unsigned int **)(a1 + 8));
  }
}
