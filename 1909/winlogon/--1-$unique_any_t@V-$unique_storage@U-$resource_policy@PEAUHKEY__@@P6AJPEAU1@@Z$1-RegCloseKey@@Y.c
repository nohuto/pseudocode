/*
 * XREFs of ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1?RegCloseKey@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ @ 0x140061718
 * Callers:
 *     ?StopOobeLoggingElevatedOperations@@YAX_N@Z @ 0x14004DEF8 (-StopOobeLoggingElevatedOperations@@YAX_N@Z.c)
 *     _UsoCommitHelper::IsShutdownAfterUpdateSetAndClearKey_::_1_::dtor$0 @ 0x140051023 (_UsoCommitHelper--IsShutdownAfterUpdateSetAndClearKey_--_1_--dtor$0.c)
 *     _UsoCommitHelper::RemoveCommitStatusKey_::_1_::dtor$0 @ 0x14008E03F (_UsoCommitHelper--RemoveCommitStatusKey_--_1_--dtor$0.c)
 * Callees:
 *     <none>
 */

LSTATUS __fastcall wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>>(
        HKEY *a1)
{
  HKEY v1; // rcx
  LSTATUS result; // eax

  v1 = *a1;
  if ( v1 )
    return RegCloseKey(v1);
  return result;
}
