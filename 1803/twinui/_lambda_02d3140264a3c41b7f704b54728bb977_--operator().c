/*
 * XREFs of _lambda_02d3140264a3c41b7f704b54728bb977_::operator() @ 0x1803CB1A4
 * Callers:
 *     CallerIdentity::ApiPolicyChecker::_ForEachApplicationByAppID__lambda_02d3140264a3c41b7f704b54728bb977___ @ 0x1803CAD54 (CallerIdentity--ApiPolicyChecker--_ForEachApplicationByAppID__lambda_02d3140264a3c41b7f704b54728.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180065F90 (_guard_dispatch_icall_nop.c)
 *     ?IsAppBeingDebugged@ApiPolicyChecker@CallerIdentity@@YAJPEBGPEAH@Z @ 0x1803CB4A0 (-IsAppBeingDebugged@ApiPolicyChecker@CallerIdentity@@YAJPEBGPEAH@Z.c)
 */

__int64 __fastcall lambda_02d3140264a3c41b7f704b54728bb977_::operator()(__int64 a1, __int64 a2, bool *a3)
{
  _DWORD *v3; // rbx
  CallerIdentity::ApiPolicyChecker *v5; // rbp
  int v7; // edi
  int *v8; // r8
  int v10; // [rsp+40h] [rbp+8h] BYREF

  v3 = *(_DWORD **)(a1 + 8);
  v5 = *(CallerIdentity::ApiPolicyChecker **)a1;
  v7 = (*(__int64 (__fastcall **)(__int64, _DWORD *))(*(_QWORD *)a2 + 72LL))(a2, v3);
  if ( v7 >= 0 )
  {
    if ( !*v3 && (int)CallerIdentity::ApiPolicyChecker::IsAppBeingDebugged(v5, (const unsigned __int16 *)&v10, v8) >= 0 )
      *v3 = v10;
    *a3 = **(_DWORD **)(a1 + 8) == 0;
  }
  return (unsigned int)v7;
}
