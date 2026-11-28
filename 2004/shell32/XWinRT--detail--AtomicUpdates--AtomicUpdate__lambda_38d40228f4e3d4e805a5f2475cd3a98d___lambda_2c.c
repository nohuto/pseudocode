/*
 * XREFs of XWinRT::detail::AtomicUpdates::AtomicUpdate__lambda_38d40228f4e3d4e805a5f2475cd3a98d___lambda_2ce2af5873ad9200971915de596a39f6___ @ 0x18049AE94
 * Callers:
 *     _lambda_caa1bd73dd5ef9c8d9592b0b6657eff1_::operator() @ 0x18049C0A4 (_lambda_caa1bd73dd5ef9c8d9592b0b6657eff1_--operator().c)
 * Callees:
 *     _lambda_38d40228f4e3d4e805a5f2475cd3a98d_::operator() @ 0x18049BFD0 (_lambda_38d40228f4e3d4e805a5f2475cd3a98d_--operator().c)
 */

__int64 __fastcall XWinRT::detail::AtomicUpdates::AtomicUpdate__lambda_38d40228f4e3d4e805a5f2475cd3a98d___lambda_2ce2af5873ad9200971915de596a39f6___(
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
    v7 = lambda_38d40228f4e3d4e805a5f2475cd3a98d_::operator()(a2, v3, &v11);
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
