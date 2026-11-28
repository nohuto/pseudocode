/*
 * XREFs of ??8ETWTriggerDef@Diagnostics@Microsoft@@UEBA_NAEBVITriggerDef@12@@Z @ 0x18016F380
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x18001D9F0 (_guard_dispatch_icall_nop.c)
 *     ??$_Traits_equal@U?$char_traits@G@std@@@std@@YA_NQEBG_K01@Z @ 0x180051478 (--$_Traits_equal@U-$char_traits@G@std@@@std@@YA_NQEBG_K01@Z.c)
 *     ?InlineIsEqualGUID@@YAHAEBU_GUID@@0@Z @ 0x180087C14 (-InlineIsEqualGUID@@YAHAEBU_GUID@@0@Z.c)
 */

char __fastcall Microsoft::Diagnostics::ETWTriggerDef::operator==(__int64 a1, __int64 a2)
{
  _BYTE *v4; // rbx
  char v5; // r8
  unsigned __int16 *v7; // r8
  __int64 v8; // rcx
  char v9; // [rsp+30h] [rbp+8h] BYREF
  char v10; // [rsp+38h] [rbp+10h] BYREF

  v4 = (_BYTE *)(*(__int64 (__fastcall **)(__int64, char *))(*(_QWORD *)a2 + 32LL))(a2, &v9);
  if ( *(_BYTE *)(*(__int64 (__fastcall **)(__int64, char *))(*(_QWORD *)a1 + 32LL))(a1, &v10) != *v4
    || *(_BYTE *)(a1 + 73) != *(_BYTE *)(a2 + 73)
    || !InlineIsEqualGUID((const struct _GUID *)(a2 + 40), (const struct _GUID *)(a1 + 40)) )
  {
    return 0;
  }
  if ( v5 )
  {
    if ( v5 != 1 )
      return 0;
    v7 = (unsigned __int16 *)(a2 + 8);
    if ( *(_QWORD *)(a2 + 32) >= 8uLL )
      v7 = *(unsigned __int16 **)(a2 + 8);
    v8 = a1 + 8;
    if ( *(_QWORD *)(a1 + 32) >= 8uLL )
      v8 = *(_QWORD *)(a1 + 8);
    if ( !std::_Traits_equal<std::char_traits<unsigned short>>(v8, *(_QWORD *)(a1 + 24), v7, *(_QWORD *)(a2 + 24)) )
      return 0;
  }
  else if ( *(_DWORD *)(a2 + 56) != *(_DWORD *)(a1 + 56) || *(_DWORD *)(a2 + 60) != *(_DWORD *)(a1 + 60) )
  {
    return 0;
  }
  return 1;
}
