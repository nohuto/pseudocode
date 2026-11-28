/*
 * XREFs of _lambda_5b6f679a1f1a8bdca5f825d23365a375_::operator() @ 0x1804038B0
 * Callers:
 *     XWinRT::detail::AtomicUpdates::AtomicUpdate__lambda_5b6f679a1f1a8bdca5f825d23365a375___lambda_2ce2af5873ad9200971915de596a39f6___ @ 0x1804029C0 (XWinRT--detail--AtomicUpdates--AtomicUpdate__lambda_5b6f679a1f1a8bdca5f825d23365a375___lambda_2c.c)
 *     _lambda_bde39b43cf84ffa841785fd505f37646_::operator() @ 0x180403970 (_lambda_bde39b43cf84ffa841785fd505f37646_--operator().c)
 * Callees:
 *     <none>
 */

__int64 __fastcall lambda_5b6f679a1f1a8bdca5f825d23365a375_::operator()(__int64 a1, unsigned int a2, _DWORD *a3)
{
  __int64 result; // rax

  ***(_BYTE ***)a1 = 0;
  if ( a2 >= *(_DWORD *)(**(_QWORD **)(a1 + 8) + 44LL) )
  {
    RoOriginateError(2147483659LL, 0LL);
    return 2147483659LL;
  }
  else
  {
    *a3 = a2 + 1;
    result = 0LL;
    ***(_BYTE ***)a1 = a2 + 1 < *(_DWORD *)(**(_QWORD **)(a1 + 8) + 44LL);
  }
  return result;
}
