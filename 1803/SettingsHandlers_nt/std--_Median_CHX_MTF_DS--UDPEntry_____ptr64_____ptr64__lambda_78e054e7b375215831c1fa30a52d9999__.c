/*
 * XREFs of std::_Median_CHX_MTF_DS::UDPEntry_____ptr64_____ptr64__lambda_78e054e7b375215831c1fa30a52d9999___ @ 0x18025864C
 * Callers:
 *     std::_Unguarded_partition_CHX_MTF_DS::UDPEntry_____ptr64_____ptr64__lambda_78e054e7b375215831c1fa30a52d9999___ @ 0x180259594 (std--_Unguarded_partition_CHX_MTF_DS--UDPEntry_____ptr64_____ptr64__lambda_78e054e7b375215831c1f.c)
 * Callees:
 *     std::_Med3_CHX_MTF_DS::UDPEntry_____ptr64_____ptr64__lambda_78e054e7b375215831c1fa30a52d9999___ @ 0x180258248 (std--_Med3_CHX_MTF_DS--UDPEntry_____ptr64_____ptr64__lambda_78e054e7b375215831c1fa30a52d9999___.c)
 */

__int64 __fastcall std::_Median_CHX_MTF_DS::UDPEntry_____ptr64_____ptr64__lambda_78e054e7b375215831c1fa30a52d9999___(
        __int64 *a1,
        __int64 *a2,
        __int64 *a3)
{
  __int64 *v3; // r15
  __int64 v4; // rax
  __int64 *v5; // r12
  __int64 v6; // rsi
  __int64 v7; // r14
  __int64 *v8; // rbp

  v3 = a3;
  v4 = a3 - a1;
  v5 = a2;
  if ( v4 > 40 )
  {
    v6 = 8 * ((v4 + 1) / 8);
    v7 = 16 * ((v4 + 1) / 8);
    v8 = &a1[(unsigned __int64)v6 / 8];
    std::_Med3_CHX_MTF_DS::UDPEntry_____ptr64_____ptr64__lambda_78e054e7b375215831c1fa30a52d9999___(
      a1,
      &a1[(unsigned __int64)v6 / 8],
      &a1[(unsigned __int64)v7 / 8]);
    std::_Med3_CHX_MTF_DS::UDPEntry_____ptr64_____ptr64__lambda_78e054e7b375215831c1fa30a52d9999___(
      &v5[v6 / 0xFFFFFFFFFFFFFFF8uLL],
      v5,
      &v5[(unsigned __int64)v6 / 8]);
    std::_Med3_CHX_MTF_DS::UDPEntry_____ptr64_____ptr64__lambda_78e054e7b375215831c1fa30a52d9999___(
      &v3[v7 / 0xFFFFFFFFFFFFFFF8uLL],
      &v3[v6 / 0xFFFFFFFFFFFFFFF8uLL],
      v3);
    a3 = &v3[v6 / 0xFFFFFFFFFFFFFFF8uLL];
    a2 = v5;
    a1 = v8;
  }
  return std::_Med3_CHX_MTF_DS::UDPEntry_____ptr64_____ptr64__lambda_78e054e7b375215831c1fa30a52d9999___(a1, a2, a3);
}
