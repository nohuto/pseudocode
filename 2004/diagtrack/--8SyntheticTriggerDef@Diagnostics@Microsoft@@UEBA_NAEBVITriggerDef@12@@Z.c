/*
 * XREFs of ??8SyntheticTriggerDef@Diagnostics@Microsoft@@UEBA_NAEBVITriggerDef@12@@Z @ 0x180230790
 * Callers:
 *     <none>
 * Callees:
 *     ??$_Traits_equal@U?$char_traits@_W@std@@@std@@YA_NQEB_W_K01@Z @ 0x1800A1760 (--$_Traits_equal@U-$char_traits@_W@std@@@std@@YA_NQEB_W_K01@Z.c)
 */

char __fastcall Microsoft::Diagnostics::SyntheticTriggerDef::operator==(__int64 a1, __int64 a2)
{
  char v3; // r11
  unsigned __int16 *v4; // r8
  __int64 v5; // r9
  __int64 v6; // rdx
  _QWORD *v7; // rcx

  if ( *(_BYTE *)(a1 + 48) != *(_BYTE *)(a2 + 48) )
    return 0;
  v3 = 0;
  if ( *(_BYTE *)(a1 + 56) == *(_BYTE *)(a2 + 56) )
  {
    v4 = (unsigned __int16 *)(a2 + 16);
    v5 = *(_QWORD *)(a2 + 32);
    if ( *(_QWORD *)(a2 + 40) >= 8uLL )
      v4 = *(unsigned __int16 **)v4;
    v6 = *(_QWORD *)(a1 + 32);
    v7 = (_QWORD *)(a1 + 16);
    if ( v7[3] >= 8uLL )
      v7 = (_QWORD *)*v7;
    if ( std::_Traits_equal<std::char_traits<wchar_t>>((__int64)v7, v6, v4, v5) )
      return 1;
  }
  return v3;
}
