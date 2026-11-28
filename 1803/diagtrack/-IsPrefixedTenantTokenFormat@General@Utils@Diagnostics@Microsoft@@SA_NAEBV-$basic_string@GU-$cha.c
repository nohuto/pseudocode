/*
 * XREFs of ?IsPrefixedTenantTokenFormat@General@Utils@Diagnostics@Microsoft@@SA_NAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x180171598
 * Callers:
 *     ?ResolveTenancy@ETWTriggerInst@Diagnostics@Microsoft@@QEAAXXZ @ 0x180171DE8 (-ResolveTenancy@ETWTriggerInst@Diagnostics@Microsoft@@QEAAXXZ.c)
 * Callees:
 *     ??$_Traits_find_ch@U?$char_traits@G@std@@@std@@YA_KQEBG_K1G@Z @ 0x1800042AC (--$_Traits_find_ch@U-$char_traits@G@std@@@std@@YA_KQEBG_K1G@Z.c)
 */

bool __fastcall Microsoft::Diagnostics::Utils::General::IsPrefixedTenantTokenFormat(_QWORD *a1)
{
  unsigned __int64 v1; // r10
  unsigned __int64 v2; // rax
  _WORD *v3; // rdx
  _WORD *v4; // rdx
  _QWORD *v5; // rdx
  _QWORD *v6; // rdx
  unsigned __int64 v7; // rax
  __int64 v8; // r10
  unsigned __int64 v9; // r8

  v1 = a1[2];
  if ( v1 < 5 )
    return 0;
  v2 = a1[3];
  v3 = a1;
  if ( v2 >= 8 )
    v3 = (_WORD *)*a1;
  if ( *v3 != 111 )
  {
    v4 = a1;
    if ( v2 >= 8 )
      v4 = (_WORD *)*a1;
    if ( *v4 != 79 )
      return 0;
  }
  v5 = a1;
  if ( v2 >= 8 )
    v5 = (_QWORD *)*a1;
  if ( *((_WORD *)v5 + 1) != 58 )
    return 0;
  v6 = a1;
  if ( v2 >= 8 )
    v6 = (_QWORD *)*a1;
  if ( *((_WORD *)v6 + 2) == 45 )
    return 0;
  if ( v2 >= 8 )
    a1 = (_QWORD *)*a1;
  v7 = std::_Traits_find_ch<std::char_traits<unsigned short>>((__int64)a1, v1, 3uLL, 45);
  return v7 >= v9 && v7 < v8 - 1;
}
