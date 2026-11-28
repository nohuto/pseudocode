/*
 * XREFs of ?MapErrorIfCanceled@CResultBase@Internal@Windows@@QEBAJJ@Z @ 0x1802BF274
 * Callers:
 *     _lambda_0e153ef6b42f99a28055a976238d06b8_::operator() @ 0x1802BE7C4 (_lambda_0e153ef6b42f99a28055a976238d06b8_--operator().c)
 *     _lambda_095c32a56d3b36e6debd305952e2772e_::operator() @ 0x1802C12D8 (_lambda_095c32a56d3b36e6debd305952e2772e_--operator().c)
 *     _lambda_cef3ba3aafd407a2f9e0d318707d4b0d_::operator() @ 0x18033D1F4 (_lambda_cef3ba3aafd407a2f9e0d318707d4b0d_--operator().c)
 *     _lambda_4af098f92d5666742543a53418d89411_::operator() @ 0x1803F1EE4 (_lambda_4af098f92d5666742543a53418d89411_--operator().c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1800CC530 (_guard_dispatch_icall_nop.c)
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
