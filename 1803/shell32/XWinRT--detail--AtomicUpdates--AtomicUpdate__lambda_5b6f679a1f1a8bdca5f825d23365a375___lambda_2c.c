/*
 * XREFs of XWinRT::detail::AtomicUpdates::AtomicUpdate__lambda_5b6f679a1f1a8bdca5f825d23365a375___lambda_2ce2af5873ad9200971915de596a39f6___ @ 0x1804029C0
 * Callers:
 *     _lambda_bde39b43cf84ffa841785fd505f37646_::operator() @ 0x180403970 (_lambda_bde39b43cf84ffa841785fd505f37646_--operator().c)
 * Callees:
 *     _lambda_5b6f679a1f1a8bdca5f825d23365a375_::operator() @ 0x1804038B0 (_lambda_5b6f679a1f1a8bdca5f825d23365a375_--operator().c)
 */

__int64 __fastcall XWinRT::detail::AtomicUpdates::AtomicUpdate__lambda_5b6f679a1f1a8bdca5f825d23365a375___lambda_2ce2af5873ad9200971915de596a39f6___(
        volatile signed __int32 *a1,
        __int64 a2,
        _BYTE ***a3)
{
  unsigned __int32 v3; // edi
  int v7; // r9d
  bool v8; // zf
  signed __int32 v9; // eax
  signed __int32 v11; // [rsp+30h] [rbp+8h] BYREF

  v3 = *a1;
  while ( 1 )
  {
    v7 = lambda_5b6f679a1f1a8bdca5f825d23365a375_::operator()(a2, v3, &v11);
    if ( v7 < 0 )
      break;
    v9 = _InterlockedCompareExchange(a1, v11, v3);
    v8 = v3 == v9;
    v3 = v9;
    if ( v8 )
      break;
    ***a3 = 0;
  }
  return (unsigned int)v7;
}
