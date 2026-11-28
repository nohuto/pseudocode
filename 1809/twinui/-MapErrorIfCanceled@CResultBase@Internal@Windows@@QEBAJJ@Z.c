/*
 * XREFs of ?MapErrorIfCanceled@CResultBase@Internal@Windows@@QEBAJJ@Z @ 0x1802A3BB4
 * Callers:
 *     _lambda_4108336522c3bc5834e721fe91fda3d1_::operator() @ 0x1802A308C (_lambda_4108336522c3bc5834e721fe91fda3d1_--operator().c)
 *     _lambda_53cc8e80ad117f31571e1368188fa19b_::operator() @ 0x1802A5CF0 (_lambda_53cc8e80ad117f31571e1368188fa19b_--operator().c)
 *     _lambda_6ba023572f58905b1e4daa24d8329100_::operator() @ 0x18031DFAC (_lambda_6ba023572f58905b1e4daa24d8329100_--operator().c)
 *     _lambda_8c36aea1ec6999dfd6ecf5ea5c785b92_::operator() @ 0x1803CC7AC (_lambda_8c36aea1ec6999dfd6ecf5ea5c785b92_--operator().c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1800B1CC0 (_guard_dispatch_icall_nop.c)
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
