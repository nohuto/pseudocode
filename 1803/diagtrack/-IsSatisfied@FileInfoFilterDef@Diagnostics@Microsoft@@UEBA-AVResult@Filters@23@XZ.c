/*
 * XREFs of ?IsSatisfied@FileInfoFilterDef@Diagnostics@Microsoft@@UEBA?AVResult@Filters@23@XZ @ 0x1801238D0
 * Callers:
 *     <none>
 * Callees:
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@AEBV01@@Z @ 0x180003BB0 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@AEBV01@@Z.c)
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAXXZ @ 0x180003EF0 (-_Tidy_deallocate@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAXXZ.c)
 *     __security_check_cookie @ 0x18000B150 (__security_check_cookie.c)
 *     ?ExpandEnvironmentStringsInString@String@Utils@Diagnostics@Microsoft@@SAXAEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@_NPEAX@Z @ 0x18000D334 (-ExpandEnvironmentStringsInString@String@Utils@Diagnostics@Microsoft@@SAXAEAV-$basic_string@GU-$.c)
 *     _guard_dispatch_icall_nop @ 0x18001D9F0 (_guard_dispatch_icall_nop.c)
 *     _TlgCreateWsz @ 0x180038C88 (_TlgCreateWsz.c)
 *     _TlgWrite @ 0x180038CC4 (_TlgWrite.c)
 *     ?PrependLongPathUnicodePrefix@String@Utils@Diagnostics@Microsoft@@SAXAEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x18010D21C (-PrependLongPathUnicodePrefix@String@Utils@Diagnostics@Microsoft@@SAXAEAV-$basic_string@GU-$char.c)
 *     ?IsSatisfiedInternal@FileInfoFilterDef@Diagnostics@Microsoft@@IEBAJAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAVResult@Filters@23@AEAK@Z @ 0x180123A4C (-IsSatisfiedInternal@FileInfoFilterDef@Diagnostics@Microsoft@@IEBAJAEBV-$basic_string@GU-$char_t.c)
 */

// Hidden C++ exception states: #wind=1
int *__fastcall Microsoft::Diagnostics::FileInfoFilterDef::IsSatisfied(WCHAR *a1, int *a2)
{
  int IsSatisfiedInternal; // esi
  __int64 v5; // rax
  const WCHAR *v6; // rdx
  int v7; // r10d
  LPCGUID v8; // r8
  LPCGUID v9; // r9
  int v11; // [rsp+38h] [rbp-79h] BYREF
  int v12; // [rsp+3Ch] [rbp-75h] BYREF
  __int64 v13; // [rsp+40h] [rbp-71h]
  unsigned __int64 v14[4]; // [rsp+48h] [rbp-69h] BYREF
  _BYTE v15[32]; // [rsp+68h] [rbp-49h] BYREF
  _BYTE v16[32]; // [rsp+88h] [rbp-29h] BYREF
  _BYTE v17[16]; // [rsp+A8h] [rbp-9h] BYREF
  int *v18; // [rsp+B8h] [rbp+7h]
  int v19; // [rsp+C0h] [rbp+Fh]
  int v20; // [rsp+C4h] [rbp+13h]
  _BYTE v21[16]; // [rsp+C8h] [rbp+17h] BYREF
  int *v22; // [rsp+D8h] [rbp+27h]
  int v23; // [rsp+E0h] [rbp+2Fh]
  int v24; // [rsp+E4h] [rbp+33h]

  v13 = -2LL;
  std::wstring::wstring((__int64)v14, (__int64)(a1 + 20));
  Microsoft::Diagnostics::Utils::String::ExpandEnvironmentStringsInString((WCHAR *)v14, 1);
  Microsoft::Diagnostics::Utils::String::PrependLongPathUnicodePrefix(v14);
  *a2 = 0;
  IsSatisfiedInternal = Microsoft::Diagnostics::FileInfoFilterDef::IsSatisfiedInternal(a1, v14, a2, &v11);
  if ( (unsigned int)hProvider > 5
    && (qword_1802D0100 & 0x400000008LL) != 0
    && (qword_1802D0108 & 0x400000008LL) == qword_1802D0108 )
  {
    v5 = (*(__int64 (__fastcall **)(WCHAR *, _BYTE *))(*(_QWORD *)a1 + 16LL))(a1, v15);
    if ( *(_QWORD *)(v5 + 24) >= 8uLL )
      v5 = *(_QWORD *)v5;
    TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v17, (LPCWSTR)v5);
    v12 = *a2;
    v18 = &v12;
    v19 = 4;
    v20 = 0;
    v6 = a1 + 4;
    if ( *((_QWORD *)a1 + 4) >= 8uLL )
      v6 = *(const WCHAR **)v6;
    TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v21, v6);
    v11 = IsSatisfiedInternal;
    v22 = &v11;
    v23 = v7;
    v24 = 0;
    TlgWrite((TraceLoggingHProvider)&hProvider, &unk_180233803, v8, v9, 6u, (EVENT_DATA_DESCRIPTOR *)v16);
    std::wstring::_Tidy_deallocate((__int64)v15);
  }
  std::wstring::_Tidy_deallocate((__int64)v14);
  return a2;
}
