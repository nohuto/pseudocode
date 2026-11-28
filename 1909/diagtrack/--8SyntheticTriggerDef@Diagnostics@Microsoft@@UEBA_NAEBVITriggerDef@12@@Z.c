/*
 * XREFs of ??8SyntheticTriggerDef@Diagnostics@Microsoft@@UEBA_NAEBVITriggerDef@12@@Z @ 0x1801CEA50
 * Callers:
 *     <none>
 * Callees:
 *     ??$_Traits_equal@U?$char_traits@_W@std@@@std@@YA_NQEB_W_K01@Z @ 0x18005F57C (--$_Traits_equal@U-$char_traits@_W@std@@@std@@YA_NQEB_W_K01@Z.c)
 */

char __fastcall Microsoft::Diagnostics::SyntheticTriggerDef::operator==(__int64 a1, __int64 a2)
{
  char v3; // bl
  __int64 v4; // rax
  char *v5; // r8
  __int64 v6; // rdx
  bool v7; // cf
  char *v8; // rcx

  if ( *(_BYTE *)(a1 + 48) != *(_BYTE *)(a2 + 48) )
    return 0;
  v3 = 0;
  if ( *(_BYTE *)(a1 + 56) == *(_BYTE *)(a2 + 56) )
  {
    v4 = a2 + 16;
    v5 = (char *)(a2 + 16);
    if ( *(_QWORD *)(a2 + 40) >= 8uLL )
      v5 = *(char **)v4;
    v6 = a1 + 16;
    v7 = *(_QWORD *)(a1 + 40) < 8uLL;
    v8 = (char *)(a1 + 16);
    if ( !v7 )
      v8 = *(char **)v6;
    if ( std::_Traits_equal<std::char_traits<wchar_t>>(v8, *(_QWORD *)(v6 + 16), v5, *(_QWORD *)(v4 + 16)) )
      return 1;
  }
  return v3;
}
