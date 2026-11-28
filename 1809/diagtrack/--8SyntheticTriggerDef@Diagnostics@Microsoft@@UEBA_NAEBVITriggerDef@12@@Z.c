/*
 * XREFs of ??8SyntheticTriggerDef@Diagnostics@Microsoft@@UEBA_NAEBVITriggerDef@12@@Z @ 0x1801CE650
 * Callers:
 *     <none>
 * Callees:
 *     ??$_Traits_equal@U?$char_traits@_W@std@@@std@@YA_NQEB_W_K01@Z @ 0x180064754 (--$_Traits_equal@U-$char_traits@_W@std@@@std@@YA_NQEB_W_K01@Z.c)
 */

char __fastcall Microsoft::Diagnostics::SyntheticTriggerDef::operator==(__int64 a1, __int64 a2)
{
  char v3; // r11
  __int64 v4; // rax
  unsigned __int16 *v5; // r8
  __int64 *v6; // rdx
  bool v7; // cf
  __int64 v8; // rcx
  char v9; // al

  if ( *(_BYTE *)(a1 + 48) != *(_BYTE *)(a2 + 48) )
    return 0;
  v3 = 0;
  if ( *(_BYTE *)(a1 + 56) == *(_BYTE *)(a2 + 56) )
  {
    v4 = a2 + 16;
    v5 = (unsigned __int16 *)(a2 + 16);
    if ( *(_QWORD *)(a2 + 40) >= 8uLL )
      v5 = *(unsigned __int16 **)v4;
    v6 = (__int64 *)(a1 + 16);
    v7 = *(_QWORD *)(a1 + 40) < 8uLL;
    v8 = a1 + 16;
    if ( !v7 )
      v8 = *v6;
    v9 = std::_Traits_equal<std::char_traits<wchar_t>>(v8, v6[2], v5, *(_QWORD *)(v4 + 16));
    if ( v9 != v3 )
      return 1;
  }
  return v3;
}
