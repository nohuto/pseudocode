/*
 * XREFs of _lambda_0f97851211e14da811b001cf620a8457_::operator() @ 0x180194E0C
 * Callers:
 *     XWinRT::detail::AtomicUpdates::AtomicUpdate__lambda_0f97851211e14da811b001cf620a8457___lambda_21ab47c0784fb53533fa32f0984bde81___ @ 0x180193B44 (XWinRT--detail--AtomicUpdates--AtomicUpdate__lambda_0f97851211e14da811b001cf620a8457___lambda_21.c)
 *     _lambda_5559b755aeaa184cec8bb919ac105ce7_::operator() @ 0x180194E6C (_lambda_5559b755aeaa184cec8bb919ac105ce7_--operator().c)
 * Callees:
 *     <none>
 */

__int64 __fastcall lambda_0f97851211e14da811b001cf620a8457_::operator()(__int64 a1, unsigned int a2, _DWORD *a3)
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
