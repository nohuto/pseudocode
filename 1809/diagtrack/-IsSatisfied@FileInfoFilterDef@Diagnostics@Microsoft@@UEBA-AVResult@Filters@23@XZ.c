/*
 * XREFs of ?IsSatisfied@FileInfoFilterDef@Diagnostics@Microsoft@@UEBA?AVResult@Filters@23@XZ @ 0x180168190
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x18000B530 (__security_check_cookie.c)
 *     ?ExpandEnvironmentStringsInString@String@Utils@Diagnostics@Microsoft@@SAXAEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@_NPEAX@Z @ 0x180012804 (-ExpandEnvironmentStringsInString@String@Utils@Diagnostics@Microsoft@@SAXAEAV-$basic_string@_WU-.c)
 *     _guard_dispatch_icall_nop @ 0x18002C400 (_guard_dispatch_icall_nop.c)
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAXXZ @ 0x18003DE0C (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAXXZ.c)
 *     ??0?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@AEBV01@@Z @ 0x180040710 (--0-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@AEBV01@@Z.c)
 *     _TlgCreateWsz @ 0x1800469B4 (_TlgCreateWsz.c)
 *     _TlgKeywordOn @ 0x180046A8C (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x180046AB4 (_TlgWrite.c)
 *     ?PrependLongPathUnicodePrefix@String@Utils@Diagnostics@Microsoft@@SAXAEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@Z @ 0x180147D84 (-PrependLongPathUnicodePrefix@String@Utils@Diagnostics@Microsoft@@SAXAEAV-$basic_string@_WU-$cha.c)
 *     ?IsSatisfiedInternal@FileInfoFilterDef@Diagnostics@Microsoft@@IEBAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAVResult@Filters@23@AEAK@Z @ 0x18016836C (-IsSatisfiedInternal@FileInfoFilterDef@Diagnostics@Microsoft@@IEBAJV-$basic_string_view@_WU-$cha.c)
 */

// Hidden C++ exception states: #wind=1
int *__fastcall Microsoft::Diagnostics::FileInfoFilterDef::IsSatisfied(_QWORD *a1, int *a2)
{
  _QWORD *v4; // rax
  int IsSatisfiedInternal; // esi
  __int64 v6; // rax
  const GUID *v7; // r9
  __int64 v8; // rcx
  _QWORD *v9; // rax
  int v11; // [rsp+38h] [rbp-D0h] BYREF
  int v12; // [rsp+3Ch] [rbp-CCh] BYREF
  _QWORD v13[2]; // [rsp+40h] [rbp-C8h] BYREF
  _QWORD v14[4]; // [rsp+50h] [rbp-B8h] BYREF
  __int128 v15; // [rsp+70h] [rbp-98h] BYREF
  __int64 v16; // [rsp+80h] [rbp-88h]
  _BYTE pData[32]; // [rsp+98h] [rbp-70h] BYREF
  _BYTE v18[16]; // [rsp+B8h] [rbp-50h] BYREF
  int *v19; // [rsp+C8h] [rbp-40h]
  int v20; // [rsp+D0h] [rbp-38h]
  int v21; // [rsp+D4h] [rbp-34h]
  _DWORD *v22; // [rsp+D8h] [rbp-30h]
  int v23; // [rsp+E0h] [rbp-28h]
  int v24; // [rsp+E4h] [rbp-24h]
  _QWORD *v25; // [rsp+E8h] [rbp-20h]
  _DWORD v26[2]; // [rsp+F0h] [rbp-18h] BYREF
  _QWORD *v27; // [rsp+F8h] [rbp-10h]
  int v28; // [rsp+100h] [rbp-8h]
  int v29; // [rsp+104h] [rbp-4h]
  int *v30; // [rsp+108h] [rbp+0h]
  int v31; // [rsp+110h] [rbp+8h]
  int v32; // [rsp+114h] [rbp+Ch]

  v13[1] = -2LL;
  std::wstring::wstring((__int64)v14);
  Microsoft::Diagnostics::Utils::String::ExpandEnvironmentStringsInString((WCHAR *)v14, 1);
  Microsoft::Diagnostics::Utils::String::PrependLongPathUnicodePrefix((char *)v14);
  *a2 = 0;
  v4 = v14;
  if ( v14[3] >= 8uLL )
    v4 = (_QWORD *)v14[0];
  *((_QWORD *)&v15 + 1) = v4;
  v16 = v14[2];
  IsSatisfiedInternal = Microsoft::Diagnostics::FileInfoFilterDef::IsSatisfiedInternal(a1, (char *)&v15 + 8, a2, &v11);
  if ( hProvider > 5u && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x400000008uLL) )
  {
    v6 = (*(__int64 (__fastcall **)(_QWORD *, char *))(*a1 + 72LL))(a1, (char *)&v15 + 8);
    if ( *(_QWORD *)(v6 + 24) >= 8uLL )
      v6 = *(_QWORD *)v6;
    TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v18, (LPCWSTR)v6);
    v12 = *a2;
    v19 = &v12;
    v20 = 4;
    v21 = 0;
    v8 = a1[5];
    v9 = a1 + 3;
    if ( a1[6] >= 8uLL )
      v9 = (_QWORD *)*v9;
    v22 = v26;
    v23 = 2;
    v24 = 0;
    v25 = v9;
    v26[0] = 2 * v8;
    v26[1] = 0;
    LODWORD(v13[0]) = IsSatisfiedInternal;
    v27 = v13;
    v28 = 4;
    v29 = 0;
    v11 = 0;
    v30 = &v11;
    v31 = 4;
    v32 = 0;
    TlgWrite((TraceLoggingHProvider)&hProvider, &unk_1802B5706, (LPCGUID)4, v7, 8u, (EVENT_DATA_DESCRIPTOR *)pData);
    std::wstring::_Tidy_deallocate((__int64)&v15 + 8);
  }
  std::wstring::_Tidy_deallocate((__int64)v14);
  return a2;
}
