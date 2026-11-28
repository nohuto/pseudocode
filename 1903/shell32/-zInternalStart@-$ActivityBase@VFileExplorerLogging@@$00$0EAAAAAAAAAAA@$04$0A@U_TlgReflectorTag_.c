/*
 * XREFs of ?zInternalStart@?$ActivityBase@VFileExplorerLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXXZ @ 0x180367D28
 * Callers:
 *     ?StartActivity@FilePreviewGeneration@FileExplorerTelemetry@@QEAAXXZ @ 0x18036758C (-StartActivity@FilePreviewGeneration@FileExplorerTelemetry@@QEAAXXZ.c)
 *     ?StartActivity@SendTo@FileExplorerTelemetry@@QEAAXXZ @ 0x1804912BC (-StartActivity@SendTo@FileExplorerTelemetry@@QEAAXXZ.c)
 *     ?StartActivity@ShellNewContextFileCreate@FileExplorerTelemetry@@QEAAXXZ @ 0x1804A08D4 (-StartActivity@ShellNewContextFileCreate@FileExplorerTelemetry@@QEAAXXZ.c)
 *     ?StartActivity@ShellNewContextMenuCreate@FileExplorerTelemetry@@QEAAXXZ @ 0x1804A09D4 (-StartActivity@ShellNewContextMenuCreate@FileExplorerTelemetry@@QEAAXXZ.c)
 * Callees:
 *     ?get@?$static_lazy@VFileExplorerLogging@@@details@wil@@QEAAPEAVFileExplorerLogging@@P6AXXZ@Z @ 0x1800385F0 (-get@-$static_lazy@VFileExplorerLogging@@@details@wil@@QEAAPEAVFileExplorerLogging@@P6AXXZ@Z.c)
 *     TraceLoggingProviderEnabled @ 0x180039508 (TraceLoggingProviderEnabled.c)
 *     ?LockExclusive@?$ActivityBase@VOpenWithLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@AEAA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockExclusive@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@2@XZ @ 0x1801A34F4 (-LockExclusive@-$ActivityBase@VOpenWithLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param.c)
 */

void __fastcall wil::ActivityBase<FileExplorerLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::zInternalStart(
        __int64 a1)
{
  __int64 v2; // rbx
  __int64 v3; // rcx
  _QWORD *v4; // rax
  RTL_SRWLOCK *v5; // rcx
  PSRWLOCK SRWLock; // [rsp+30h] [rbp+8h] BYREF

  wil::ActivityBase<OpenWithLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>::LockExclusive(
    a1,
    &SRWLock);
  v2 = *(_QWORD *)(a1 + 48);
  v4 = wil::details::static_lazy<FileExplorerLogging>::get(
         v3,
         (void (__cdecl *)())lambda_ef118433b3637342f6c5dfe6692936b5_::_lambda_invoker_cdecl_);
  if ( TraceLoggingProviderEnabled((TraceLoggingHProvider)v4[1], 5u, 0x400000000000uLL) )
  {
    EtwEventActivityIdControl(3u, (LPGUID)(v2 + 8));
  }
  else
  {
    *(_QWORD *)(v2 + 8) = 0LL;
    *(_QWORD *)(v2 + 16) = 0LL;
  }
  v5 = SRWLock;
  *(_DWORD *)v2 = 1;
  if ( v5 )
    ReleaseSRWLockExclusive(v5);
}
