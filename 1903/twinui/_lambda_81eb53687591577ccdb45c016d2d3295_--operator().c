/*
 * XREFs of _lambda_81eb53687591577ccdb45c016d2d3295_::operator() @ 0x180431788
 * Callers:
 *     CallerIdentity::ApiPolicyChecker::_ForEachApplicationByAppID__lambda_81eb53687591577ccdb45c016d2d3295___ @ 0x180431420 (CallerIdentity--ApiPolicyChecker--_ForEachApplicationByAppID__lambda_81eb53687591577ccdb45c016d2.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 *     ?IsAppBeingDebugged@ApiPolicyChecker@CallerIdentity@@YAJPEBGPEAH@Z @ 0x180431AC8 (-IsAppBeingDebugged@ApiPolicyChecker@CallerIdentity@@YAJPEBGPEAH@Z.c)
 */

__int64 __fastcall lambda_81eb53687591577ccdb45c016d2d3295_::operator()(
        IImmersiveApplication *pApplication,
        bool *pfContinue,
        bool *a3)
{
  IImmersiveApplication_vtbl *v3; // rbx
  IImmersiveApplication_vtbl *v5; // rbp
  int v7; // edi
  int pfBeingDebugged; // [rsp+40h] [rbp+8h] BYREF

  v3 = pApplication[1].__vftable;
  v5 = pApplication->__vftable;
  v7 = (*(__int64 (__fastcall **)(bool *, IImmersiveApplication_vtbl *))(*(_QWORD *)pfContinue + 72LL))(pfContinue, v3);
  if ( v7 >= 0 )
  {
    if ( !LODWORD(v3->QueryInterface)
      && CallerIdentity::ApiPolicyChecker::IsAppBeingDebugged((const wchar_t *)v5, &pfBeingDebugged) >= 0 )
    {
      LODWORD(v3->QueryInterface) = pfBeingDebugged;
    }
    *a3 = pApplication[1].QueryInterface == 0;
  }
  return (unsigned int)v7;
}
