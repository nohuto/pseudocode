/*
 * XREFs of ?MapErrorIfCanceled@CResultBase@Internal@Windows@@QEBAJJ@Z @ 0x1802350F0
 * Callers:
 *     _lambda_4108336522c3bc5834e721fe91fda3d1_::operator() @ 0x1802345C4 (_lambda_4108336522c3bc5834e721fe91fda3d1_--operator().c)
 *     _lambda_27b7e7546914ddbe1d28eb4788757790_::operator() @ 0x180237180 (_lambda_27b7e7546914ddbe1d28eb4788757790_--operator().c)
 *     _lambda_6ba023572f58905b1e4daa24d8329100_::operator() @ 0x1802B5368 (_lambda_6ba023572f58905b1e4daa24d8329100_--operator().c)
 *     _lambda_8c36aea1ec6999dfd6ecf5ea5c785b92_::operator() @ 0x180368B1C (_lambda_8c36aea1ec6999dfd6ecf5ea5c785b92_--operator().c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180065F90 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall Windows::Internal::CResultBase::MapErrorIfCanceled(Windows::Internal::CResultBase *this, int a2)
{
  unsigned int v2; // ebx
  int v4; // [rsp+38h] [rbp+10h] BYREF

  v2 = a2;
  if ( a2 >= 0
    && (*(int (__fastcall **)(_QWORD, int *))(**(_QWORD **)this + 56LL))(*(_QWORD *)this, &v4) >= 0
    && v4 == 2 )
  {
    return (unsigned int)-2147023673;
  }
  return v2;
}
