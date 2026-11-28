/*
 * XREFs of ?PersistToRegistry@SettingsEndpoint@Diagnostics@Microsoft@@QEAAJXZ @ 0x18009A744
 * Callers:
 *     _lambda_37ca67e547b04ee75e9c9507382c1684_::operator() @ 0x18008FC4C (_lambda_37ca67e547b04ee75e9c9507382c1684_--operator().c)
 *     ?DownloadSettingsForNamespace@SettingsManager@Diagnostics@Microsoft@@AEAAJAEAVSettingsEndpoint@23@AEB_KAEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEA_N@Z @ 0x1800924CC (-DownloadSettingsForNamespace@SettingsManager@Diagnostics@Microsoft@@AEAAJAEAVSettingsEndpoint@2.c)
 *     ?PersistSettingsEndpoints@SettingsManager@Diagnostics@Microsoft@@AEAAJXZ @ 0x18009A494 (-PersistSettingsEndpoints@SettingsManager@Diagnostics@Microsoft@@AEAAJXZ.c)
 * Callees:
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAXXZ @ 0x180003EF0 (-_Tidy_deallocate@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAXXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180005364 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x18000B150 (__security_check_cookie.c)
 *     ??0WideStringStream@Diagnostics@Microsoft@@QEAA@XZ @ 0x18003494C (--0WideStringStream@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?AppendString@WideStringStream@Diagnostics@Microsoft@@AEAAAEAV123@PEBG_K@Z @ 0x180035268 (-AppendString@WideStringStream@Diagnostics@Microsoft@@AEAAAEAV123@PEBG_K@Z.c)
 *     ?SetDword@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@PEBG1KK@Z @ 0x1800368D4 (-SetDword@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@PEBG1KK@Z.c)
 *     ?SetQword@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@PEBG1_KK@Z @ 0x180043614 (-SetQword@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@PEBG1_KK@Z.c)
 *     ?SetString@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@PEBG1AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@K@Z @ 0x18004FDC0 (-SetString@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@PEBG1AEBV-$basic_string@GU-$char.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall Microsoft::Diagnostics::SettingsEndpoint::PersistToRegistry(
        Microsoft::Diagnostics::SettingsEndpoint *this)
{
  Microsoft::Diagnostics::WideStringStream *appended; // rax
  Microsoft::Diagnostics::WideStringStream *v3; // rax
  const unsigned __int16 *v4; // rdx
  Microsoft::Diagnostics::WideStringStream *v5; // rax
  const unsigned __int16 *v6; // rbx
  Microsoft::Diagnostics::WideStringStream *v7; // rax
  unsigned __int16 *v8; // xmm1_8
  __m128i v9; // xmm2
  unsigned __int16 **v10; // rdx
  int v11; // eax
  unsigned int v12; // ebx
  __int64 v13; // rdx
  const unsigned __int16 *v14; // rdx
  const unsigned __int16 *v15; // rdx
  const unsigned __int16 *v16; // rdx
  const unsigned __int16 *v17; // rdx
  __int128 *v18; // rdx
  __int128 *v19; // rdx
  const unsigned __int16 *v20; // rdx
  const unsigned __int16 *v21; // rdx
  const unsigned __int16 *v22; // rdx
  const unsigned __int16 *v23; // rdx
  __int128 *v24; // rdx
  const unsigned __int16 *v25; // rdx
  unsigned int v27; // [rsp+28h] [rbp-29h]
  unsigned int v28; // [rsp+28h] [rbp-29h]
  unsigned __int16 *v29[2]; // [rsp+40h] [rbp-11h] BYREF
  __m128i v30; // [rsp+50h] [rbp-1h]
  unsigned __int16 *v31[2]; // [rsp+60h] [rbp+Fh] BYREF
  __m128i si128; // [rsp+70h] [rbp+1Fh]
  wil::details::in1diag3 *retaddr; // [rsp+B0h] [rbp+5Fh]

  Microsoft::Diagnostics::WideStringStream::WideStringStream((Microsoft::Diagnostics::WideStringStream *)v31);
  appended = Microsoft::Diagnostics::WideStringStream::AppendString(
               (Microsoft::Diagnostics::WideStringStream *)v31,
               L"%DiagtrackRegistryRoot%\\SettingsRequests",
               0x28uLL);
  v3 = Microsoft::Diagnostics::WideStringStream::AppendString(appended, L"\\", 1uLL);
  v4 = (const unsigned __int16 *)((char *)this + 72);
  if ( *((_QWORD *)this + 12) >= 8uLL )
    v4 = *(const unsigned __int16 **)v4;
  v5 = Microsoft::Diagnostics::WideStringStream::AppendString(v3, v4, *((_QWORD *)this + 11));
  v6 = (const unsigned __int16 *)((char *)this + 104);
  v7 = Microsoft::Diagnostics::WideStringStream::AppendString(v5, L".", 1uLL);
  if ( *((_QWORD *)this + 16) >= 8uLL )
    v6 = *(const unsigned __int16 **)v6;
  Microsoft::Diagnostics::WideStringStream::AppendString(v7, v6, *((_QWORD *)this + 15));
  v8 = v31[0];
  *(_OWORD *)v29 = *(_OWORD *)v31;
  v9 = si128;
  v30 = si128;
  si128 = _mm_load_si128((const __m128i *)&_xmm);
  LOWORD(v31[0]) = 0;
  v10 = v29;
  if ( _mm_srli_si128(v9, 8).m128i_u64[0] >= 8 )
    v10 = (unsigned __int16 **)v8;
  v11 = Microsoft::Diagnostics::Utils::Registry::SetDword(
          HKEY_LOCAL_MACHINE,
          (const unsigned __int16 *)v10,
          (const WCHAR *)L"SettingsType",
          *((__int16 *)this + 3),
          0);
  v12 = v11;
  if ( v11 >= 0 )
  {
    v14 = (const unsigned __int16 *)v29;
    if ( v30.m128i_i64[1] >= 8uLL )
      v14 = v29[0];
    v11 = Microsoft::Diagnostics::Utils::Registry::SetDword(
            HKEY_LOCAL_MACHINE,
            v14,
            (const WCHAR *)L"SettingsPriority",
            *((__int16 *)this + 4),
            0);
    v12 = v11;
    if ( v11 >= 0 )
    {
      v15 = (const unsigned __int16 *)v29;
      if ( v30.m128i_i64[1] >= 8uLL )
        v15 = v29[0];
      v11 = Microsoft::Diagnostics::Utils::Registry::SetDword(
              HKEY_LOCAL_MACHINE,
              v15,
              (const WCHAR *)L"SettingsRegistrationType",
              *((__int16 *)this + 5),
              0);
      v12 = v11;
      if ( v11 >= 0 )
      {
        v16 = (const unsigned __int16 *)v29;
        if ( v30.m128i_i64[1] >= 8uLL )
          v16 = v29[0];
        v11 = Microsoft::Diagnostics::Utils::Registry::SetDword(
                HKEY_LOCAL_MACHINE,
                v16,
                (const WCHAR *)L"SettingsPayloadType",
                *((__int16 *)this + 6),
                0);
        v12 = v11;
        if ( v11 >= 0 )
        {
          v17 = (const unsigned __int16 *)v29;
          if ( v30.m128i_i64[1] >= 8uLL )
            v17 = v29[0];
          v11 = Microsoft::Diagnostics::Utils::Registry::SetDword(
                  HKEY_LOCAL_MACHINE,
                  v17,
                  (const WCHAR *)L"SettingsParseType",
                  *((__int16 *)this + 7),
                  0);
          v12 = v11;
          if ( v11 >= 0 )
          {
            v18 = (__int128 *)v29;
            if ( v30.m128i_i64[1] >= 8uLL )
              v18 = (__int128 *)v29[0];
            v11 = Microsoft::Diagnostics::Utils::Registry::SetString(
                    HKEY_LOCAL_MACHINE,
                    v18,
                    (const WCHAR *)L"ETag",
                    (const BYTE *)this + 136);
            v12 = v11;
            if ( v11 >= 0 )
            {
              v19 = (__int128 *)v29;
              if ( v30.m128i_i64[1] >= 8uLL )
                v19 = (__int128 *)v29[0];
              v11 = Microsoft::Diagnostics::Utils::Registry::SetString(
                      HKEY_LOCAL_MACHINE,
                      v19,
                      (const WCHAR *)L"ETagQueryParameters",
                      (const BYTE *)this + 168);
              v12 = v11;
              if ( v11 >= 0 )
              {
                v20 = (const unsigned __int16 *)v29;
                if ( v30.m128i_i64[1] >= 8uLL )
                  v20 = v29[0];
                v11 = Microsoft::Diagnostics::Utils::Registry::SetDword(
                        HKEY_LOCAL_MACHINE,
                        v20,
                        (const WCHAR *)L"RefreshInterval",
                        *((_DWORD *)this + 4),
                        0);
                v12 = v11;
                if ( v11 >= 0 )
                {
                  v21 = (const unsigned __int16 *)v29;
                  if ( v30.m128i_i64[1] >= 8uLL )
                    v21 = v29[0];
                  v11 = Microsoft::Diagnostics::Utils::Registry::SetQword(
                          HKEY_LOCAL_MACHINE,
                          v21,
                          (const WCHAR *)L"LastDownloadTime",
                          *((_QWORD *)this + 3),
                          v27);
                  v12 = v11;
                  if ( v11 >= 0 )
                  {
                    v22 = (const unsigned __int16 *)v29;
                    if ( v30.m128i_i64[1] >= 8uLL )
                      v22 = v29[0];
                    v11 = Microsoft::Diagnostics::Utils::Registry::SetDword(
                            HKEY_LOCAL_MACHINE,
                            v22,
                            (const WCHAR *)L"DownloadScheduled",
                            *((_BYTE *)this + 1) != 0,
                            0);
                    v12 = v11;
                    if ( v11 >= 0 )
                    {
                      v23 = (const unsigned __int16 *)v29;
                      if ( v30.m128i_i64[1] >= 8uLL )
                        v23 = v29[0];
                      v11 = Microsoft::Diagnostics::Utils::Registry::SetDword(
                              HKEY_LOCAL_MACHINE,
                              v23,
                              (const WCHAR *)L"OverrideDownloadPolicies",
                              *((_BYTE *)this + 2) != 0,
                              0);
                      v12 = v11;
                      if ( v11 >= 0 )
                      {
                        v24 = (__int128 *)v29;
                        if ( v30.m128i_i64[1] >= 8uLL )
                          v24 = (__int128 *)v29[0];
                        v11 = Microsoft::Diagnostics::Utils::Registry::SetString(
                                HKEY_LOCAL_MACHINE,
                                v24,
                                (const WCHAR *)L"LastFileWrittenPath",
                                (const BYTE *)this + 40);
                        v12 = v11;
                        if ( v11 >= 0 )
                        {
                          v25 = (const unsigned __int16 *)v29;
                          if ( v30.m128i_i64[1] >= 8uLL )
                            v25 = v29[0];
                          v11 = Microsoft::Diagnostics::Utils::Registry::SetQword(
                                  HKEY_LOCAL_MACHINE,
                                  v25,
                                  (const WCHAR *)L"LastFileWrittenTime",
                                  *((_QWORD *)this + 4),
                                  v28);
                          v12 = v11;
                          if ( v11 >= 0 )
                          {
                            v12 = 0;
                            goto LABEL_59;
                          }
                          v13 = 329LL;
                        }
                        else
                        {
                          v13 = 328LL;
                        }
                      }
                      else
                      {
                        v13 = 327LL;
                      }
                    }
                    else
                    {
                      v13 = 326LL;
                    }
                  }
                  else
                  {
                    v13 = 325LL;
                  }
                }
                else
                {
                  v13 = 324LL;
                }
              }
              else
              {
                v13 = 323LL;
              }
            }
            else
            {
              v13 = 322LL;
            }
          }
          else
          {
            v13 = 321LL;
          }
        }
        else
        {
          v13 = 320LL;
        }
      }
      else
      {
        v13 = 319LL;
      }
    }
    else
    {
      v13 = 318LL;
    }
  }
  else
  {
    v13 = 317LL;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)v13,
    (__int64)"onecore\\base\\telemetry\\utc\\service\\include\\SettingsEndpoint.h",
    (const char *)(unsigned int)v11);
LABEL_59:
  std::wstring::_Tidy_deallocate((__int64)v29);
  std::wstring::_Tidy_deallocate((__int64)v31);
  return v12;
}
