/*
 * XREFs of wil::details::ScopeExitFn__lambda_f391e7e0ebc4f9bdb8adfb945e2f5985___::_ScopeExitFn__lambda_f391e7e0ebc4f9bdb8adfb945e2f5985___ @ 0x180022EA4
 * Callers:
 *     _Microsoft::Diagnostics::EscalationWorkItem::CopyDiagnosticDirectory_::_1_::dtor$6 @ 0x180023DB2 (_Microsoft--Diagnostics--EscalationWorkItem--CopyDiagnosticDirectory_--_1_--dtor$6.c)
 * Callees:
 *     ?RecursivelyDeleteDirectory@FileSystem@Utils@Diagnostics@Microsoft@@SAJAEAV?$unique_any_t@V?$unique_storage@U?$handle_invalid_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@@wil@@@Z @ 0x1800169AC (-RecursivelyDeleteDirectory@FileSystem@Utils@Diagnostics@Microsoft@@SAJAEAV-$unique_any_t@V-$uni.c)
 */

unsigned __int64 __fastcall wil::details::ScopeExitFn__lambda_f391e7e0ebc4f9bdb8adfb945e2f5985___::_ScopeExitFn__lambda_f391e7e0ebc4f9bdb8adfb945e2f5985___(
        __int64 a1)
{
  void **v1; // rcx
  unsigned __int64 result; // rax

  if ( *(_BYTE *)(a1 + 8) )
  {
    *(_BYTE *)(a1 + 8) = 0;
    v1 = *(void ***)a1;
    result = (unsigned __int64)*v1 - 1;
    if ( result <= 0xFFFFFFFFFFFFFFFDuLL )
      return Microsoft::Diagnostics::Utils::FileSystem::RecursivelyDeleteDirectory(v1);
  }
  return result;
}
