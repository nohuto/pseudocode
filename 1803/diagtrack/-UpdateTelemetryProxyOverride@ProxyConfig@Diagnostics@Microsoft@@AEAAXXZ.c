/*
 * XREFs of ?UpdateTelemetryProxyOverride@ProxyConfig@Diagnostics@Microsoft@@AEAAXXZ @ 0x1801BD79C
 * Callers:
 *     ??0ProxyConfig@Diagnostics@Microsoft@@QEAA@XZ @ 0x1801BD134 (--0ProxyConfig@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?GetProxyOverrideServer@ProxyConfig@Diagnostics@Microsoft@@QEAA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@XZ @ 0x1801BD32C (-GetProxyOverrideServer@ProxyConfig@Diagnostics@Microsoft@@QEAA-AV-$basic_string@GU-$char_traits.c)
 * Callees:
 *     ?assign@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@QEBG_K@Z @ 0x180003E0C (-assign@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV12@QEBG_K@Z.c)
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAXXZ @ 0x180003EF0 (-_Tidy_deallocate@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAXXZ.c)
 *     ??4?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV01@$$QEAV01@@Z @ 0x180003F3C (--4-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV01@$$QEAV01@@Z.c)
 *     __security_check_cookie @ 0x18000B150 (__security_check_cookie.c)
 *     ??0WideStringStream@Diagnostics@Microsoft@@QEAA@XZ @ 0x18003494C (--0WideStringStream@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?AppendString@WideStringStream@Diagnostics@Microsoft@@AEAAAEAV123@PEBG_K@Z @ 0x180035268 (-AppendString@WideStringStream@Diagnostics@Microsoft@@AEAAAEAV123@PEBG_K@Z.c)
 *     _TlgCreateWsz @ 0x180038C88 (_TlgCreateWsz.c)
 *     _TlgWrite @ 0x180038CC4 (_TlgWrite.c)
 *     ??$_Traits_equal@U?$char_traits@G@std@@@std@@YA_NQEBG_K01@Z @ 0x180051478 (--$_Traits_equal@U-$char_traits@G@std@@@std@@YA_NQEBG_K01@Z.c)
 *     ?Get@?$DynamicConfig@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Diagnostics@Microsoft@@QEBA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@XZ @ 0x1800A6E00 (-Get@-$DynamicConfig@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@@Diagnostics@.c)
 */

// Hidden C++ exception states: #wind=3
void __fastcall Microsoft::Diagnostics::ProxyConfig::UpdateTelemetryProxyOverride(
        Microsoft::Diagnostics::ProxyConfig *this)
{
  unsigned __int16 *v2; // r8
  __int128 *v3; // rcx
  char v4; // r12
  unsigned __int16 *v5; // r8
  __int128 *v6; // rcx
  char v7; // r15
  Microsoft::Diagnostics::WideStringStream *appended; // rax
  const unsigned __int16 *v9; // rdx
  Microsoft::Diagnostics::WideStringStream *v10; // rax
  Microsoft::Diagnostics::WideStringStream *v11; // rax
  const unsigned __int16 *v12; // rdx
  unsigned __int64 v13; // r8
  Microsoft::Diagnostics::WideStringStream *v14; // rax
  const unsigned __int16 *v15; // rdx
  Microsoft::Diagnostics::WideStringStream *v16; // rax
  char *v17; // rdi
  const GUID *v18; // r8
  const GUID *v19; // r9
  bool v20; // al
  _QWORD v21[2]; // [rsp+38h] [rbp-99h] BYREF
  __int128 v22; // [rsp+48h] [rbp-89h] BYREF
  unsigned __int64 v23; // [rsp+58h] [rbp-79h]
  unsigned __int64 v24; // [rsp+60h] [rbp-71h]
  __int128 v25; // [rsp+68h] [rbp-69h] BYREF
  unsigned __int64 v26; // [rsp+78h] [rbp-59h]
  unsigned __int64 v27; // [rsp+80h] [rbp-51h]
  _BYTE v28[48]; // [rsp+88h] [rbp-49h] BYREF
  _BYTE pData[32]; // [rsp+B8h] [rbp-19h] BYREF
  _BYTE v30[16]; // [rsp+D8h] [rbp+7h] BYREF
  _QWORD *v31; // [rsp+E8h] [rbp+17h]
  int v32; // [rsp+F0h] [rbp+1Fh]
  int v33; // [rsp+F4h] [rbp+23h]

  v21[1] = -2LL;
  Microsoft::Diagnostics::DynamicConfig<std::wstring>::Get((__int64)this + 80, &v25);
  Microsoft::Diagnostics::DynamicConfig<std::wstring>::Get((__int64)this + 424, &v22);
  v2 = (unsigned __int16 *)((char *)this + 392);
  if ( *((_QWORD *)this + 52) >= 8uLL )
    v2 = (unsigned __int16 *)*((_QWORD *)this + 49);
  v3 = &v25;
  if ( v27 >= 8 )
    v3 = (__int128 *)v25;
  v4 = std::_Traits_equal<std::char_traits<unsigned short>>((__int64)v3, v26, v2, *((_QWORD *)this + 51)) ^ 1;
  v5 = (unsigned __int16 *)((char *)this + 736);
  if ( *((_QWORD *)this + 95) >= 8uLL )
    v5 = (unsigned __int16 *)*((_QWORD *)this + 92);
  v6 = &v22;
  if ( v24 >= 8 )
    v6 = (__int128 *)v22;
  v7 = std::_Traits_equal<std::char_traits<unsigned short>>((__int64)v6, v23, v5, *((_QWORD *)this + 94)) ^ 1;
  if ( v4 || v7 )
  {
    Microsoft::Diagnostics::WideStringStream::WideStringStream((Microsoft::Diagnostics::WideStringStream *)v28);
    if ( v26 )
    {
      appended = Microsoft::Diagnostics::WideStringStream::AppendString(
                   (Microsoft::Diagnostics::WideStringStream *)v28,
                   L"http=",
                   5uLL);
      v9 = (const unsigned __int16 *)&v25;
      if ( v27 >= 8 )
        v9 = (const unsigned __int16 *)v25;
      v10 = Microsoft::Diagnostics::WideStringStream::AppendString(appended, v9, v26);
      v11 = Microsoft::Diagnostics::WideStringStream::AppendString(v10, L" https=", 7uLL);
      v12 = (const unsigned __int16 *)&v25;
      if ( v27 >= 8 )
        v12 = (const unsigned __int16 *)v25;
      v13 = v26;
    }
    else
    {
      if ( !v23 )
      {
        v17 = (char *)this + 768;
        if ( *((_QWORD *)this + 98) )
          std::wstring::assign((char *)this + 768, &pwsz, 0LL);
        goto LABEL_26;
      }
      v14 = Microsoft::Diagnostics::WideStringStream::AppendString(
              (Microsoft::Diagnostics::WideStringStream *)v28,
              L"http=",
              5uLL);
      v15 = (const unsigned __int16 *)&v22;
      if ( v24 >= 8 )
        v15 = (const unsigned __int16 *)v22;
      v16 = Microsoft::Diagnostics::WideStringStream::AppendString(v14, v15, v23);
      v11 = Microsoft::Diagnostics::WideStringStream::AppendString(v16, L" https=", 7uLL);
      v12 = (const unsigned __int16 *)&v22;
      if ( v24 >= 8 )
        v12 = (const unsigned __int16 *)v22;
      v13 = v23;
    }
    Microsoft::Diagnostics::WideStringStream::AppendString(v11, v12, v13);
    v17 = (char *)this + 768;
    std::wstring::operator=((_OWORD *)this + 48, (__int64)v28);
    *((_BYTE *)xmmword_1802D68F8 + 28) = 1;
LABEL_26:
    if ( (unsigned int)hProvider > 4 && (qword_1802D0100 & 0x1200) != 0 && (qword_1802D0108 & 0x1200) == qword_1802D0108 )
    {
      if ( *((_QWORD *)v17 + 3) >= 8uLL )
        v17 = *(char **)v17;
      TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v30, (LPCWSTR)v17);
      v20 = v4 || v7;
      LOBYTE(v21[0]) = v20;
      v31 = v21;
      v32 = 1;
      v33 = 0;
      TlgWrite((TraceLoggingHProvider)&hProvider, &unk_180239AA2, v18, v19, 4u, (EVENT_DATA_DESCRIPTOR *)pData);
    }
    *((_DWORD *)this + 200) = 0;
    *((_DWORD *)this + 201) = 0;
    std::wstring::_Tidy_deallocate((__int64)v28);
  }
  std::wstring::operator=((Microsoft::Diagnostics::ProxyConfig *)((char *)this + 392), (__int64)&v25);
  std::wstring::operator=((_OWORD *)this + 46, (__int64)&v22);
  std::wstring::_Tidy_deallocate((__int64)&v22);
  std::wstring::_Tidy_deallocate((__int64)&v25);
}
