/*
 * XREFs of wil::details::ScopeExitFn__lambda_05067f129a4ddbd8c2ab3d0a99f72a24___::_ScopeExitFn__lambda_05067f129a4ddbd8c2ab3d0a99f72a24___ @ 0x1800179E8
 * Callers:
 *     _Microsoft::Diagnostics::GetShutdownTraceActionDef::Execute_::_1_::dtor$1 @ 0x180017F7B (_Microsoft--Diagnostics--GetShutdownTraceActionDef--Execute_--_1_--dtor$1.c)
 * Callees:
 *     ?AppendString@WideStringStream@Diagnostics@Microsoft@@AEAAAEAV123@PEBG_K@Z @ 0x180035268 (-AppendString@WideStringStream@Diagnostics@Microsoft@@AEAAAEAV123@PEBG_K@Z.c)
 *     ??6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@_K@Z @ 0x180041318 (--6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@_K@Z.c)
 *     ??6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@_N@Z @ 0x1800A84C8 (--6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@_N@Z.c)
 */

void __fastcall wil::details::ScopeExitFn__lambda_05067f129a4ddbd8c2ab3d0a99f72a24___::_ScopeExitFn__lambda_05067f129a4ddbd8c2ab3d0a99f72a24___(
        __int64 a1)
{
  Microsoft::Diagnostics::WideStringStream *v1; // rcx
  Microsoft::Diagnostics::WideStringStream *appended; // rax
  Microsoft::Diagnostics::WideStringStream *v3; // rax

  if ( *(_BYTE *)(a1 + 16) )
  {
    *(_BYTE *)(a1 + 16) = 0;
    v1 = **(Microsoft::Diagnostics::WideStringStream ***)a1;
    if ( v1 )
    {
      appended = Microsoft::Diagnostics::WideStringStream::AppendString(
                   v1,
                   L"Could not get file for shutdown trace with hash:",
                   0x30uLL);
      v3 = (Microsoft::Diagnostics::WideStringStream *)Microsoft::Diagnostics::WideStringStream::operator<<(appended);
      Microsoft::Diagnostics::WideStringStream::operator<<(v3);
    }
  }
}
