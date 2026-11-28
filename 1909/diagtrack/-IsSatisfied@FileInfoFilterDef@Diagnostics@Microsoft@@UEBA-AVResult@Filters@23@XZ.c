/*
 * XREFs of ?IsSatisfied@FileInfoFilterDef@Diagnostics@Microsoft@@UEBA?AVResult@Filters@23@XZ @ 0x18016DA20
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x18000B650 (__security_check_cookie.c)
 *     ?ExpandEnvironmentStringsInString@String@Utils@Diagnostics@Microsoft@@SAXAEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@_NPEAX@Z @ 0x180012F04 (-ExpandEnvironmentStringsInString@String@Utils@Diagnostics@Microsoft@@SAXAEAV-$basic_string@_WU-.c)
 *     _guard_dispatch_icall_nop @ 0x18002E1A0 (_guard_dispatch_icall_nop.c)
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAXXZ @ 0x18003F4EC (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAXXZ.c)
 *     ??0?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@AEBV01@@Z @ 0x180041B78 (--0-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@AEBV01@@Z.c)
 *     _TlgCreateWsz @ 0x180046B88 (_TlgCreateWsz.c)
 *     _TlgKeywordOn @ 0x180046C5C (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x180046C84 (_TlgWrite.c)
 *     ?PrependLongPathUnicodePrefix@String@Utils@Diagnostics@Microsoft@@SAXAEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@Z @ 0x180113F88 (-PrependLongPathUnicodePrefix@String@Utils@Diagnostics@Microsoft@@SAXAEAV-$basic_string@_WU-$cha.c)
 *     ?IsSatisfiedInternal@FileInfoFilterDef@Diagnostics@Microsoft@@IEBAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAVResult@Filters@23@AEAK@Z @ 0x18016DBFC (-IsSatisfiedInternal@FileInfoFilterDef@Diagnostics@Microsoft@@IEBAJV-$basic_string_view@_WU-$cha.c)
 */

// Hidden C++ exception states: #wind=1
int *__fastcall Microsoft::Diagnostics::FileInfoFilterDef::IsSatisfied(_QWORD *a1, int *a2)
{
  __int64 v4; // rdx
  _QWORD *v5; // rax
  int IsSatisfiedInternal; // esi
  __int64 v7; // rax
  const GUID *v8; // r9
  __int64 v9; // rcx
  _QWORD *v10; // rax
  int v12; // [rsp+38h] [rbp-D0h] BYREF
  int v13; // [rsp+3Ch] [rbp-CCh] BYREF
  _QWORD v14[2]; // [rsp+40h] [rbp-C8h] BYREF
  _QWORD v15[4]; // [rsp+50h] [rbp-B8h] BYREF
  __int128 v16; // [rsp+70h] [rbp-98h] BYREF
  __int64 v17; // [rsp+80h] [rbp-88h]
  _BYTE pData[32]; // [rsp+98h] [rbp-70h] BYREF
  _BYTE v19[16]; // [rsp+B8h] [rbp-50h] BYREF
  int *v20; // [rsp+C8h] [rbp-40h]
  int v21; // [rsp+D0h] [rbp-38h]
  int v22; // [rsp+D4h] [rbp-34h]
  _DWORD *v23; // [rsp+D8h] [rbp-30h]
  int v24; // [rsp+E0h] [rbp-28h]
  int v25; // [rsp+E4h] [rbp-24h]
  _QWORD *v26; // [rsp+E8h] [rbp-20h]
  _DWORD v27[2]; // [rsp+F0h] [rbp-18h] BYREF
  _QWORD *v28; // [rsp+F8h] [rbp-10h]
  int v29; // [rsp+100h] [rbp-8h]
  int v30; // [rsp+104h] [rbp-4h]
  int *v31; // [rsp+108h] [rbp+0h]
  int v32; // [rsp+110h] [rbp+8h]
  int v33; // [rsp+114h] [rbp+Ch]

  v14[1] = -2LL;
  std::wstring::wstring((__int64)v15);
  Microsoft::Diagnostics::Utils::String::ExpandEnvironmentStringsInString((WCHAR *)v15, 1);
  Microsoft::Diagnostics::Utils::String::PrependLongPathUnicodePrefix((__int64)v15, v4);
  *a2 = 0;
  v5 = v15;
  if ( v15[3] >= 8uLL )
    v5 = (_QWORD *)v15[0];
  *((_QWORD *)&v16 + 1) = v5;
  v17 = v15[2];
  IsSatisfiedInternal = Microsoft::Diagnostics::FileInfoFilterDef::IsSatisfiedInternal(a1, (char *)&v16 + 8, a2, &v12);
  if ( hProvider > 5u && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x400000008uLL) )
  {
    v7 = (*(__int64 (__fastcall **)(_QWORD *, char *))(*a1 + 72LL))(a1, (char *)&v16 + 8);
    if ( *(_QWORD *)(v7 + 24) >= 8uLL )
      v7 = *(_QWORD *)v7;
    TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v19, (LPCWSTR)v7);
    v13 = *a2;
    v20 = &v13;
    v21 = 4;
    v22 = 0;
    v9 = a1[5];
    v10 = a1 + 3;
    if ( a1[6] >= 8uLL )
      v10 = (_QWORD *)*v10;
    v23 = v27;
    v24 = 2;
    v25 = 0;
    v26 = v10;
    v27[0] = 2 * v9;
    v27[1] = 0;
    LODWORD(v14[0]) = IsSatisfiedInternal;
    v28 = v14;
    v29 = 4;
    v30 = 0;
    v12 = 0;
    v31 = &v12;
    v32 = 4;
    v33 = 0;
    TlgWrite((TraceLoggingHProvider)&hProvider, &unk_1802E44BC, (LPCGUID)4, v8, 8u, (EVENT_DATA_DESCRIPTOR *)pData);
    std::wstring::_Tidy_deallocate((__int64)&v16 + 8);
  }
  std::wstring::_Tidy_deallocate((__int64)v15);
  return a2;
}
