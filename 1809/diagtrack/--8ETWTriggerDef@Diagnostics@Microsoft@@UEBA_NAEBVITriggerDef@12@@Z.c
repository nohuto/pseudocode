/*
 * XREFs of ??8ETWTriggerDef@Diagnostics@Microsoft@@UEBA_NAEBVITriggerDef@12@@Z @ 0x1801C32B0
 * Callers:
 *     <none>
 * Callees:
 *     ??$_Traits_equal@U?$char_traits@_W@std@@@std@@YA_NQEB_W_K01@Z @ 0x180064754 (--$_Traits_equal@U-$char_traits@_W@std@@@std@@YA_NQEB_W_K01@Z.c)
 *     ?InlineIsEqualGUID@@YAHAEBU_GUID@@0@Z @ 0x180068180 (-InlineIsEqualGUID@@YAHAEBU_GUID@@0@Z.c)
 */

char __fastcall Microsoft::Diagnostics::ETWTriggerDef::operator==(__int64 a1, __int64 a2)
{
  __int64 v2; // r8
  __int64 v3; // r9
  char v4; // r10
  unsigned __int16 *v6; // rax
  __int64 v7; // rcx

  if ( *(_BYTE *)(a1 + 48) != *(_BYTE *)(a2 + 48)
    || *(_BYTE *)(a1 + 89) != *(_BYTE *)(a2 + 89)
    || !InlineIsEqualGUID((const struct _GUID *)(a2 + 56), (const struct _GUID *)(a1 + 56)) )
  {
    return 0;
  }
  if ( v4 )
  {
    if ( v4 != 1 )
      return 0;
    v6 = (unsigned __int16 *)(v2 + 16);
    if ( *(_QWORD *)(v2 + 40) >= 8uLL )
      v6 = *(unsigned __int16 **)(v2 + 16);
    v7 = v3 + 16;
    if ( *(_QWORD *)(v3 + 40) >= 8uLL )
      v7 = *(_QWORD *)(v3 + 16);
    if ( !std::_Traits_equal<std::char_traits<wchar_t>>(v7, *(_QWORD *)(v3 + 32), v6, *(_QWORD *)(v2 + 32)) )
      return 0;
  }
  else if ( *(_DWORD *)(v2 + 72) != *(_DWORD *)(v3 + 72) || *(_DWORD *)(v2 + 76) != *(_DWORD *)(v3 + 76) )
  {
    return 0;
  }
  return 1;
}
