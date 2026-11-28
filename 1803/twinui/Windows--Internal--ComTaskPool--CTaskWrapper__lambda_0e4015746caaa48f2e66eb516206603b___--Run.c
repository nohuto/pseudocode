/*
 * XREFs of Windows::Internal::ComTaskPool::CTaskWrapper__lambda_0e4015746caaa48f2e66eb516206603b___::Run @ 0x1803E50F0
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180065F90 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall Windows::Internal::ComTaskPool::CTaskWrapper__lambda_0e4015746caaa48f2e66eb516206603b___::Run(
        __int64 a1)
{
  __int64 v1; // rdx
  unsigned int v2; // ecx
  __int64 result; // rax
  __int64 v4; // rcx

  v1 = *(_QWORD *)(a1 + 16);
  v2 = *(_DWORD *)(v1 + 152);
  result = v2 + 1;
  *(_DWORD *)(v1 + 152) = result;
  if ( v2 >= 5 )
    v4 = *(_QWORD *)(v1 + 168);
  else
    v4 = *(_QWORD *)(v1 + 160);
  if ( v4 )
    return (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v4 + 24LL))(v4);
  return result;
}
