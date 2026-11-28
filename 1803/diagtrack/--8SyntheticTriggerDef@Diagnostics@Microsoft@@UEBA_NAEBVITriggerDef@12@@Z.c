/*
 * XREFs of ??8SyntheticTriggerDef@Diagnostics@Microsoft@@UEBA_NAEBVITriggerDef@12@@Z @ 0x180179CE0
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x18001D9F0 (_guard_dispatch_icall_nop.c)
 *     ??$_Traits_equal@U?$char_traits@G@std@@@std@@YA_NQEBG_K01@Z @ 0x180051478 (--$_Traits_equal@U-$char_traits@G@std@@@std@@YA_NQEBG_K01@Z.c)
 */

char __fastcall Microsoft::Diagnostics::SyntheticTriggerDef::operator==(__int64 a1, __int64 a2)
{
  _BYTE *v4; // rbx
  char v6; // r11
  unsigned __int16 *v7; // r8
  __int64 v8; // rcx
  char v9; // al
  char v10; // [rsp+30h] [rbp+8h] BYREF
  char v11; // [rsp+38h] [rbp+10h] BYREF

  v4 = (_BYTE *)(*(__int64 (__fastcall **)(__int64, char *))(*(_QWORD *)a2 + 32LL))(a2, &v10);
  if ( *(_BYTE *)(*(__int64 (__fastcall **)(__int64, char *))(*(_QWORD *)a1 + 32LL))(a1, &v11) != *v4 )
    return 0;
  v6 = 0;
  if ( *(_BYTE *)(a1 + 40) == *(_BYTE *)(a2 + 40) )
  {
    v7 = (unsigned __int16 *)(a2 + 8);
    if ( *(_QWORD *)(a2 + 32) >= 8uLL )
      v7 = *(unsigned __int16 **)(a2 + 8);
    v8 = a1 + 8;
    if ( *(_QWORD *)(a1 + 32) >= 8uLL )
      v8 = *(_QWORD *)(a1 + 8);
    v9 = std::_Traits_equal<std::char_traits<unsigned short>>(v8, *(_QWORD *)(a1 + 24), v7, *(_QWORD *)(a2 + 24));
    if ( v9 != v6 )
      return 1;
  }
  return v6;
}
