/*
 * XREFs of Windows::Internal::ComTaskPool::CTaskWrapper__lambda_8e51574c697e3fe7fde71ab09f2f9fe1___::Run @ 0x180297980
 * Callers:
 *     <none>
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1801E04B8 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?ComputeEnterpriseIdForSelection@@YAJAEBVAgileRef@WRL@Microsoft@@PEAXPEAPEAG@Z @ 0x180295FA4 (-ComputeEnterpriseIdForSelection@@YAJAEBVAgileRef@WRL@Microsoft@@PEAXPEAPEAG@Z.c)
 */

void __fastcall Windows::Internal::ComTaskPool::CTaskWrapper__lambda_8e51574c697e3fe7fde71ab09f2f9fe1___::Run(
        __int64 a1)
{
  int v1; // eax
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  v1 = ComputeEnterpriseIdForSelection(
         (const struct Microsoft::WRL::AgileRef *)(a1 + 24),
         *(void **)(a1 + 32),
         *(unsigned __int16 ***)(a1 + 40));
  if ( v1 < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      922LL,
      (__int64)"onecoreuap\\internal\\shell\\inc\\private\\SharedStorageSources\\fsdata.cpp",
      (const char *)(unsigned int)v1);
}
