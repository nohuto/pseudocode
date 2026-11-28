/*
 * XREFs of XWinRT::detail::AtomicUpdates::AtomicUpdate__lambda_fbd32ac6abe73d923788163a87934152___lambda_c4d091ae500119ec33d23b1afad1bb89___ @ 0x18008EAC0
 * Callers:
 *     _lambda_eab55bf7d127647b14ab7165e762e975_::operator() @ 0x18008FA34 (_lambda_eab55bf7d127647b14ab7165e762e975_--operator().c)
 * Callees:
 *     _lambda_fbd32ac6abe73d923788163a87934152_::operator() @ 0x18008F960 (_lambda_fbd32ac6abe73d923788163a87934152_--operator().c)
 *     _lambda_cb2b7ed81ab2c163f1f217c20a682c8f_::operator() @ 0x18008F9D4 (_lambda_cb2b7ed81ab2c163f1f217c20a682c8f_--operator().c)
 */

__int64 __fastcall XWinRT::detail::AtomicUpdates::AtomicUpdate__lambda_fbd32ac6abe73d923788163a87934152___lambda_c4d091ae500119ec33d23b1afad1bb89___(
        volatile signed __int32 *a1,
        __int64 a2,
        __int64 a3)
{
  unsigned __int32 v3; // ebx
  __int64 v7; // rdx
  bool v8; // zf
  signed __int32 v9; // eax
  __int64 v10; // r8
  int v11; // r9d
  unsigned __int32 v13; // [rsp+30h] [rbp+8h] BYREF

  v3 = *a1;
  while ( 1 )
  {
    v11 = lambda_fbd32ac6abe73d923788163a87934152_::operator()(a2, v3, &v13);
    if ( v11 < 0 )
      break;
    v7 = v13;
    v9 = _InterlockedCompareExchange(a1, v13, v3);
    v8 = v3 == v9;
    v3 = v9;
    if ( v8 )
      break;
    lambda_cb2b7ed81ab2c163f1f217c20a682c8f_::operator()(a3, v7, v10);
  }
  return (unsigned int)v11;
}
