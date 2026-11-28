/*
 * XREFs of std::_Med3_CHX_MTF_DS::UDPEntry_____ptr64_____ptr64__lambda_78e054e7b375215831c1fa30a52d9999___ @ 0x180258248
 * Callers:
 *     std::_Median_CHX_MTF_DS::UDPEntry_____ptr64_____ptr64__lambda_78e054e7b375215831c1fa30a52d9999___ @ 0x18025864C (std--_Median_CHX_MTF_DS--UDPEntry_____ptr64_____ptr64__lambda_78e054e7b375215831c1fa30a52d9999__.c)
 * Callees:
 *     _lambda_78e054e7b375215831c1fa30a52d9999_::operator() @ 0x18025A6A8 (_lambda_78e054e7b375215831c1fa30a52d9999_--operator().c)
 */

__int64 __fastcall std::_Med3_CHX_MTF_DS::UDPEntry_____ptr64_____ptr64__lambda_78e054e7b375215831c1fa30a52d9999___(
        __int64 *a1,
        __int64 *a2,
        __int64 *a3)
{
  __int64 v6; // rcx
  __int64 v7; // r9
  __int64 result; // rax
  __int64 v9; // rcx
  __int64 v10; // rdx
  __int64 v11; // rcx

  if ( (unsigned __int8)lambda_78e054e7b375215831c1fa30a52d9999_::operator()(a1, *a2, *a1) )
  {
    v7 = *a2;
    *a2 = *a1;
    *a1 = v7;
  }
  result = lambda_78e054e7b375215831c1fa30a52d9999_::operator()(v6, *a3, *a2);
  if ( (_BYTE)result )
  {
    v10 = *a3;
    *a3 = *a2;
    *a2 = v10;
    result = lambda_78e054e7b375215831c1fa30a52d9999_::operator()(v9, v10, *a1);
    if ( (_BYTE)result )
    {
      result = *a1;
      v11 = *a2;
      *a2 = *a1;
      *a1 = v11;
    }
  }
  return result;
}
