/*
 * XREFs of ??0SyntheticTriggerDef@Diagnostics@Microsoft@@QEAA@VAsimovSyntheticType@12@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x1801CE920
 * Callers:
 *     ??0AsimovSyntheticEvent@Diagnostics@Microsoft@@AEAA@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@UPrivacyDataType@@_KVTriggerPersistence@12@VTriggerLatency@12@_NVAsimovSyntheticType@12@@Z @ 0x1801AD280 (--0AsimovSyntheticEvent@Diagnostics@Microsoft@@AEAA@V-$basic_string_view@_WU-$char_traits@_W@std.c)
 * Callees:
 *     ??0?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@QEB_W@Z @ 0x180003810 (--0-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@QEB_W@Z.c)
 *     __security_check_cookie @ 0x18000B650 (__security_check_cookie.c)
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAXXZ @ 0x18003F4EC (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAXXZ.c)
 *     ??HDiagnostics@Microsoft@@YA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@$$QEAV23@V?$basic_string_view@_WU?$char_traits@_W@std@@@3@@Z @ 0x18004C93C (--HDiagnostics@Microsoft@@YA-AV-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@$.c)
 *     ??HDiagnostics@Microsoft@@YA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$basic_string_view@_WU?$char_traits@_W@std@@@3@$$QEAV23@@Z @ 0x18005A460 (--HDiagnostics@Microsoft@@YA-AV-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@V.c)
 *     ??0ITriggerDef@Diagnostics@Microsoft@@QEAA@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@VTriggerType@12@@Z @ 0x1801C9BF4 (--0ITriggerDef@Diagnostics@Microsoft@@QEAA@V-$basic_string_view@_WU-$char_traits@_W@std@@@std@@V.c)
 *     ?GetNamespaceForType@SyntheticTriggerDef@Diagnostics@Microsoft@@CA?AV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@U?$optional@VAsimovSyntheticType@Diagnostics@Microsoft@@@better_enums@@@Z @ 0x1801CEB84 (-GetNamespaceForType@SyntheticTriggerDef@Diagnostics@Microsoft@@CA-AV-$basic_string_view@_WU-$ch.c)
 */

__int64 __fastcall Microsoft::Diagnostics::SyntheticTriggerDef::SyntheticTriggerDef(__int64 a1, char a2, __int128 *a3)
{
  WCHAR *v6; // rdx
  void **v7; // rax
  _QWORD *v8; // rax
  _QWORD *v9; // rcx
  unsigned __int16 v11; // [rsp+28h] [rbp-69h]
  __int128 v12; // [rsp+38h] [rbp-59h] BYREF
  __int128 v13; // [rsp+48h] [rbp-49h] BYREF
  __int64 v14; // [rsp+58h] [rbp-39h]
  _BYTE v15[16]; // [rsp+60h] [rbp-31h] BYREF
  unsigned __int64 v16[4]; // [rsp+70h] [rbp-21h] BYREF
  _BYTE v17[32]; // [rsp+90h] [rbp-1h] BYREF
  void *Src[4]; // [rsp+B0h] [rbp+1Fh] BYREF

  v14 = -2LL;
  v6 = (WCHAR *)&pwsz;
  if ( a2 != 3 )
    v6 = (WCHAR *)L".";
  std::wstring::wstring((char *)v16, v6);
  LOBYTE(v11) = 1;
  HIBYTE(v11) = a2;
  v12 = *(_OWORD *)Microsoft::Diagnostics::SyntheticTriggerDef::GetNamespaceForType(v15, v11);
  v13 = *a3;
  v7 = Microsoft::Diagnostics::operator+(Src, (const void **)&v12, v16);
  v8 = (_QWORD *)Microsoft::Diagnostics::operator+((__int64)v17, (__int64)v7, (const void **)&v13);
  v9 = v8;
  if ( v8[3] >= 8uLL )
    v9 = (_QWORD *)*v8;
  *(_QWORD *)&v12 = v9;
  *((_QWORD *)&v12 + 1) = v8[2];
  v13 = v12;
  Microsoft::Diagnostics::ITriggerDef::ITriggerDef(a1, (const void **)&v13, 2);
  std::wstring::_Tidy_deallocate((__int64)v17);
  std::wstring::_Tidy_deallocate((__int64)Src);
  std::wstring::_Tidy_deallocate((__int64)v16);
  *(_QWORD *)a1 = &Microsoft::Diagnostics::SyntheticTriggerDef::`vftable';
  *(_BYTE *)(a1 + 56) = 1;
  *(_BYTE *)(a1 + 57) = a2;
  return a1;
}
