/*
 * XREFs of ??$SetBit@VAllowDenyPermissionFlags@Diagnostics@Microsoft@@@Enum@Utils@Diagnostics@Microsoft@@SAXAEAV?$bitset@$03@std@@VAllowDenyPermissionFlags@23@@Z @ 0x1800163B8
 * Callers:
 *     ?ReceiveSetting@EventBlockCache@Diagnostics@Microsoft@@UEAA_NV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@_K00_N0@Z @ 0x1800AF3D0 (-ReceiveSetting@EventBlockCache@Diagnostics@Microsoft@@UEAA_NV-$basic_string_view@_WU-$char_trai.c)
 * Callees:
 *     ?_Xran@?$bitset@$03@std@@AEBAXXZ @ 0x180017A80 (-_Xran@-$bitset@$03@std@@AEBAXXZ.c)
 */

int __fastcall Microsoft::Diagnostics::Utils::Enum::SetBit<Microsoft::Diagnostics::AllowDenyPermissionFlags>(
        __int64 a1,
        unsigned int a2)
{
  unsigned __int64 v2; // r8
  int result; // eax

  if ( a2 >= 4uLL )
    std::bitset<4>::_Xran();
  v2 = (unsigned __int64)a2 >> 5;
  result = *(_DWORD *)(a1 + 4 * v2) | (1 << (a2 & 0x1F));
  *(_DWORD *)(a1 + 4 * v2) = result;
  return result;
}
