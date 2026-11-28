/*
 * XREFs of _lambda_02d3140264a3c41b7f704b54728bb977_::operator() @ 0x1804900B0
 * Callers:
 *     CallerIdentity::ApiPolicyChecker::_ForEachApplicationByAppID__lambda_02d3140264a3c41b7f704b54728bb977___ @ 0x18048FC60 (CallerIdentity--ApiPolicyChecker--_ForEachApplicationByAppID__lambda_02d3140264a3c41b7f704b54728.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 *     ?IsAppBeingDebugged@ApiPolicyChecker@CallerIdentity@@YAJPEBGPEAH@Z @ 0x1804903B0 (-IsAppBeingDebugged@ApiPolicyChecker@CallerIdentity@@YAJPEBGPEAH@Z.c)
 */

__int64 __fastcall lambda_02d3140264a3c41b7f704b54728bb977_::operator()(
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
