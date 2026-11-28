/*
 * XREFs of _lambda_6ec2a720358684709c1d5ae0fe2cdcbf_::_lambda_invoker_cdecl_ @ 0x180054090
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x18007DA10 (_guard_dispatch_icall_nop.c)
 *     ?ReleaseSearcher@CDataDeployment@@QEAAXXZ @ 0x180226098 (-ReleaseSearcher@CDataDeployment@@QEAAXXZ.c)
 */

__int64 __fastcall lambda_6ec2a720358684709c1d5ae0fe2cdcbf_::_lambda_invoker_cdecl_(__int64 a1)
{
  __int64 (*v1)(void); // rbx
  __int64 result; // rax

  v1 = *(__int64 (**)(void))a1;
  result = 0LL;
  if ( *(_QWORD *)a1 )
  {
    CDataDeployment::ReleaseSearcher(*(CDataDeployment **)(a1 + 8));
    return v1();
  }
  return result;
}
