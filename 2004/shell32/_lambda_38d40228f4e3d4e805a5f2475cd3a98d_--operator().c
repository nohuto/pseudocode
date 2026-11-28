/*
 * XREFs of _lambda_38d40228f4e3d4e805a5f2475cd3a98d_::operator() @ 0x18049BFD0
 * Callers:
 *     XWinRT::detail::AtomicUpdates::AtomicUpdate__lambda_38d40228f4e3d4e805a5f2475cd3a98d___lambda_2ce2af5873ad9200971915de596a39f6___ @ 0x18049AE94 (XWinRT--detail--AtomicUpdates--AtomicUpdate__lambda_38d40228f4e3d4e805a5f2475cd3a98d___lambda_2c.c)
 *     _lambda_caa1bd73dd5ef9c8d9592b0b6657eff1_::operator() @ 0x18049C0A4 (_lambda_caa1bd73dd5ef9c8d9592b0b6657eff1_--operator().c)
 * Callees:
 *     <none>
 */

__int64 __fastcall lambda_38d40228f4e3d4e805a5f2475cd3a98d_::operator()(__int64 a1, unsigned int a2, _DWORD *a3)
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
