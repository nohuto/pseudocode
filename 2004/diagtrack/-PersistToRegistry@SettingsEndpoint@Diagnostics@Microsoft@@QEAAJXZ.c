/*
 * XREFs of ?PersistToRegistry@SettingsEndpoint@Diagnostics@Microsoft@@QEAAJXZ @ 0x1800DBC64
 * Callers:
 *     _lambda_7f54f9fe3a5aa1691ce0e2d8e23f5e00_::operator() @ 0x180197240 (_lambda_7f54f9fe3a5aa1691ce0e2d8e23f5e00_--operator().c)
 *     ?DownloadSettingsForNamespace@SettingsManager@Diagnostics@Microsoft@@AEAAJAEAVSettingsEndpoint@23@PEAUOneSettingsDownloadSession@@AEB_KAEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$optional@K@7@AEA_N@Z @ 0x18019994C (-DownloadSettingsForNamespace@SettingsManager@Diagnostics@Microsoft@@AEAAJAEAVSettingsEndpoint@2.c)
 *     ?PersistSettingsEndpoints@SettingsManager@Diagnostics@Microsoft@@AEAAJXZ @ 0x18019CC08 (-PersistSettingsEndpoints@SettingsManager@Diagnostics@Microsoft@@AEAAJXZ.c)
 * Callees:
 *     ??0?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@QEB_W@Z @ 0x1800487E0 (--0-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@QEB_W@Z.c)
 *     ?AppendString@WideStringStream@Diagnostics@Microsoft@@AEAAAEAV123@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x180049670 (-AppendString@WideStringStream@Diagnostics@Microsoft@@AEAAAEAV123@V-$basic_string_view@_WU-$char.c)
 *     ??6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@PEB_W@Z @ 0x18004BAB0 (--6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@PEB_W@Z.c)
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAXXZ @ 0x18005A240 (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@AEAAXXZ.c)
 *     ?SetDword@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@1KK@Z @ 0x1800DB414 (-SetDword@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V-$basic_string_view_ea_1800DB414.c)
 *     ?SetString@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@11K@Z @ 0x1800DC788 (-SetString@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V-$basic_string_vie_ea_1800DC788.c)
 *     ?SetQword@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@1_KK@Z @ 0x1800DD2F8 (-SetQword@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V-$basic_string_view_ea_1800DD2F8.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800EE050 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x18015D200 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall Microsoft::Diagnostics::SettingsEndpoint::PersistToRegistry(
        Microsoft::Diagnostics::SettingsEndpoint *this)
{
  __int64 v2; // r8
  const char *v3; // r9
  unsigned __int64 *appended; // rax
  unsigned __int64 *v5; // rax
  __int64 v6; // r8
  const char *v7; // r9
  _QWORD *v8; // rcx
  __int64 v9; // rdx
  unsigned __int64 *v10; // rax
  unsigned __int64 *v11; // rax
  __int64 v12; // r8
  const char *v13; // r9
  _QWORD *v14; // rcx
  __int64 v15; // rdx
  __int64 v16; // xmm2_8
  int v17; // r9d
  __int128 *v18; // rdx
  int v19; // eax
  unsigned int v20; // ebx
  __int64 v21; // rdx
  int v22; // r9d
  __int128 *v23; // rax
  int v24; // r9d
  __int128 *v25; // rax
  int v26; // r9d
  __int128 *v27; // rax
  int v28; // r9d
  __int128 *v29; // rax
  _QWORD *v30; // rax
  __int64 v31; // rcx
  __int128 *v32; // rax
  _QWORD *v33; // rax
  __int64 v34; // rcx
  __int128 *v35; // rax
  __int128 *v36; // rax
  __int128 *v37; // rax
  BOOL v38; // r9d
  __int128 *v39; // rax
  BOOL v40; // r9d
  __int128 *v41; // rax
  _QWORD *v42; // rax
  __int64 v43; // rcx
  __int128 *v44; // rax
  __int128 *v45; // rax
  DWORD dwOptions; // [rsp+20h] [rbp-59h]
  int v48[4]; // [rsp+30h] [rbp-49h] BYREF
  int v49[4]; // [rsp+40h] [rbp-39h] BYREF
  int v50[4]; // [rsp+50h] [rbp-29h] BYREF
  __int128 v51; // [rsp+60h] [rbp-19h] BYREF
  __m128i v52; // [rsp+70h] [rbp-9h]
  __int128 Src; // [rsp+80h] [rbp+7h] BYREF
  __m128i si128; // [rsp+90h] [rbp+17h]
  int v55; // [rsp+A0h] [rbp+27h]
  __int64 v56; // [rsp+A8h] [rbp+2Fh]
  wil::details::in1diag3 *retaddr; // [rsp+D8h] [rbp+5Fh]

  std::wstring::wstring((char **)&Src, word_1802EBAA0);
  v55 = 0x200000;
  v56 = 0LL;
  *(_OWORD *)v48 = *(_OWORD *)&off_1802CF740;
  appended = Microsoft::Diagnostics::WideStringStream::AppendString((unsigned __int64 *)&Src, (__m128i *)v48, v2, v3);
  v5 = Microsoft::Diagnostics::WideStringStream::operator<<(appended, L"\\");
  v8 = (_QWORD *)((char *)this + 72);
  v9 = *((_QWORD *)this + 11);
  if ( *((_QWORD *)this + 12) >= 8uLL )
    v8 = (_QWORD *)*v8;
  *(_QWORD *)v48 = v8;
  *(_QWORD *)&v48[2] = v9;
  v10 = Microsoft::Diagnostics::WideStringStream::AppendString(v5, (__m128i *)v48, v6, v7);
  v11 = Microsoft::Diagnostics::WideStringStream::operator<<(v10, L".");
  v14 = (_QWORD *)((char *)this + 104);
  v15 = *((_QWORD *)this + 15);
  if ( *((_QWORD *)this + 16) >= 8uLL )
    v14 = (_QWORD *)*v14;
  *(_QWORD *)v48 = v14;
  *(_QWORD *)&v48[2] = v15;
  Microsoft::Diagnostics::WideStringStream::AppendString(v11, (__m128i *)v48, v12, v13);
  v51 = Src;
  v16 = si128.m128i_i64[0];
  v52 = si128;
  si128 = _mm_load_si128((const __m128i *)&_xmm);
  LOWORD(Src) = 0;
  v17 = *((__int16 *)this + 3);
  *(_OWORD *)v49 = *(_OWORD *)&off_1802CF568;
  v18 = &v51;
  if ( _mm_srli_si128(v52, 8).m128i_u64[0] >= 8 )
    v18 = (__int128 *)v51;
  *(_QWORD *)v48 = v18;
  *(_QWORD *)&v48[2] = v16;
  v19 = Microsoft::Diagnostics::Utils::Registry::SetDword(HKEY_LOCAL_MACHINE, (__m128i *)v48, (__m128i *)v49, v17, 0);
  v20 = v19;
  if ( v19 >= 0 )
  {
    v22 = *((__int16 *)this + 4);
    *(_OWORD *)v49 = *(_OWORD *)&off_1802CF548;
    v23 = &v51;
    if ( v52.m128i_i64[1] >= 8uLL )
      v23 = (__int128 *)v51;
    *(_QWORD *)v48 = v23;
    *(_QWORD *)&v48[2] = v52.m128i_i64[0];
    v19 = Microsoft::Diagnostics::Utils::Registry::SetDword(HKEY_LOCAL_MACHINE, (__m128i *)v48, (__m128i *)v49, v22, 0);
    v20 = v19;
    if ( v19 >= 0 )
    {
      v24 = *((__int16 *)this + 5);
      *(_OWORD *)v49 = *(_OWORD *)&off_1802CF558;
      v25 = &v51;
      if ( v52.m128i_i64[1] >= 8uLL )
        v25 = (__int128 *)v51;
      *(_QWORD *)v48 = v25;
      *(_QWORD *)&v48[2] = v52.m128i_i64[0];
      v19 = Microsoft::Diagnostics::Utils::Registry::SetDword(
              HKEY_LOCAL_MACHINE,
              (__m128i *)v48,
              (__m128i *)v49,
              v24,
              0);
      v20 = v19;
      if ( v19 >= 0 )
      {
        v26 = *((__int16 *)this + 6);
        *(_OWORD *)v49 = *(_OWORD *)&off_1802CF578;
        v27 = &v51;
        if ( v52.m128i_i64[1] >= 8uLL )
          v27 = (__int128 *)v51;
        *(_QWORD *)v48 = v27;
        *(_QWORD *)&v48[2] = v52.m128i_i64[0];
        v19 = Microsoft::Diagnostics::Utils::Registry::SetDword(
                HKEY_LOCAL_MACHINE,
                (__m128i *)v48,
                (__m128i *)v49,
                v26,
                0);
        v20 = v19;
        if ( v19 >= 0 )
        {
          v28 = *((__int16 *)this + 7);
          *(_OWORD *)v49 = *(_OWORD *)&off_1802CF588;
          v29 = &v51;
          if ( v52.m128i_i64[1] >= 8uLL )
            v29 = (__int128 *)v51;
          *(_QWORD *)v48 = v29;
          *(_QWORD *)&v48[2] = v52.m128i_i64[0];
          v19 = Microsoft::Diagnostics::Utils::Registry::SetDword(
                  HKEY_LOCAL_MACHINE,
                  (__m128i *)v48,
                  (__m128i *)v49,
                  v28,
                  0);
          v20 = v19;
          if ( v19 >= 0 )
          {
            v30 = (_QWORD *)((char *)this + 136);
            v31 = *((_QWORD *)this + 19);
            if ( *((_QWORD *)this + 20) >= 8uLL )
              v30 = (_QWORD *)*v30;
            *(_QWORD *)v48 = v30;
            *(_QWORD *)&v48[2] = v31;
            *(_OWORD *)v49 = *(_OWORD *)v48;
            *(_OWORD *)v50 = *(_OWORD *)&off_1802CF780;
            v32 = &v51;
            if ( v52.m128i_i64[1] >= 8uLL )
              v32 = (__int128 *)v51;
            *(_QWORD *)v48 = v32;
            *(_QWORD *)&v48[2] = v52.m128i_i64[0];
            v19 = Microsoft::Diagnostics::Utils::Registry::SetString(-2147483646, (int)v48, (int)v50, (int)v49, 0);
            v20 = v19;
            if ( v19 >= 0 )
            {
              v33 = (_QWORD *)((char *)this + 168);
              v34 = *((_QWORD *)this + 23);
              if ( *((_QWORD *)this + 24) >= 8uLL )
                v33 = (_QWORD *)*v33;
              *(_QWORD *)v48 = v33;
              *(_QWORD *)&v48[2] = v34;
              *(_OWORD *)v50 = *(_OWORD *)v48;
              *(_OWORD *)v49 = *(_OWORD *)&off_1802CF760;
              v35 = &v51;
              if ( v52.m128i_i64[1] >= 8uLL )
                v35 = (__int128 *)v51;
              *(_QWORD *)v48 = v35;
              *(_QWORD *)&v48[2] = v52.m128i_i64[0];
              v19 = Microsoft::Diagnostics::Utils::Registry::SetString(-2147483646, (int)v48, (int)v49, (int)v50, 0);
              v20 = v19;
              if ( v19 >= 0 )
              {
                *(_OWORD *)v50 = *(_OWORD *)&off_1802CF7A0;
                v36 = &v51;
                if ( v52.m128i_i64[1] >= 8uLL )
                  v36 = (__int128 *)v51;
                *(_QWORD *)v48 = v36;
                *(_QWORD *)&v48[2] = v52.m128i_i64[0];
                *(_OWORD *)v49 = *(_OWORD *)v48;
                v19 = Microsoft::Diagnostics::Utils::Registry::SetDword(
                        HKEY_LOCAL_MACHINE,
                        (__m128i *)v49,
                        (__m128i *)v50,
                        *((_DWORD *)this + 4),
                        0);
                v20 = v19;
                if ( v19 >= 0 )
                {
                  *(_OWORD *)v50 = *(_OWORD *)&off_1802CF790;
                  v37 = &v51;
                  if ( v52.m128i_i64[1] >= 8uLL )
                    v37 = (__int128 *)v51;
                  *(_QWORD *)v48 = v37;
                  *(_QWORD *)&v48[2] = v52.m128i_i64[0];
                  *(_OWORD *)v49 = *(_OWORD *)v48;
                  v19 = Microsoft::Diagnostics::Utils::Registry::SetQword(
                          -2147483646,
                          (int)v49,
                          (int)v50,
                          *((_QWORD *)this + 3),
                          0);
                  v20 = v19;
                  if ( v19 >= 0 )
                  {
                    v38 = *((_BYTE *)this + 1) != 0;
                    v39 = &v51;
                    if ( v52.m128i_i64[1] >= 8uLL )
                      v39 = (__int128 *)v51;
                    *(_QWORD *)v48 = v39;
                    *(_QWORD *)&v48[2] = v52.m128i_i64[0];
                    *(_OWORD *)v50 = *(_OWORD *)&off_1802CF720;
                    *(_OWORD *)v49 = *(_OWORD *)v48;
                    v19 = Microsoft::Diagnostics::Utils::Registry::SetDword(
                            HKEY_LOCAL_MACHINE,
                            (__m128i *)v49,
                            (__m128i *)v50,
                            v38,
                            0);
                    v20 = v19;
                    if ( v19 >= 0 )
                    {
                      v40 = *((_BYTE *)this + 2) != 0;
                      v41 = &v51;
                      if ( v52.m128i_i64[1] >= 8uLL )
                        v41 = (__int128 *)v51;
                      *(_QWORD *)v48 = v41;
                      *(_QWORD *)&v48[2] = v52.m128i_i64[0];
                      *(_OWORD *)v50 = *(_OWORD *)&off_1802CF750;
                      *(_OWORD *)v49 = *(_OWORD *)v48;
                      v19 = Microsoft::Diagnostics::Utils::Registry::SetDword(
                              HKEY_LOCAL_MACHINE,
                              (__m128i *)v49,
                              (__m128i *)v50,
                              v40,
                              0);
                      v20 = v19;
                      if ( v19 >= 0 )
                      {
                        v42 = (_QWORD *)((char *)this + 40);
                        v43 = *((_QWORD *)this + 7);
                        if ( *((_QWORD *)this + 8) >= 8uLL )
                          v42 = (_QWORD *)*v42;
                        *(_QWORD *)v48 = v42;
                        *(_QWORD *)&v48[2] = v43;
                        *(_OWORD *)v50 = *(_OWORD *)v48;
                        *(_OWORD *)v49 = *(_OWORD *)&off_1802CF770;
                        v44 = &v51;
                        if ( v52.m128i_i64[1] >= 8uLL )
                          v44 = (__int128 *)v51;
                        *(_QWORD *)v48 = v44;
                        *(_QWORD *)&v48[2] = v52.m128i_i64[0];
                        v19 = Microsoft::Diagnostics::Utils::Registry::SetString(
                                -2147483646,
                                (int)v48,
                                (int)v49,
                                (int)v50,
                                0);
                        v20 = v19;
                        if ( v19 >= 0 )
                        {
                          *(_OWORD *)v50 = *(_OWORD *)&off_1802CF730;
                          v45 = &v51;
                          if ( v52.m128i_i64[1] >= 8uLL )
                            v45 = (__int128 *)v51;
                          *(_QWORD *)v48 = v45;
                          *(_QWORD *)&v48[2] = v52.m128i_i64[0];
                          *(_OWORD *)v49 = *(_OWORD *)v48;
                          v19 = Microsoft::Diagnostics::Utils::Registry::SetQword(
                                  -2147483646,
                                  (int)v49,
                                  (int)v50,
                                  *((_QWORD *)this + 4),
                                  0);
                          v20 = v19;
                          if ( v19 >= 0 )
                          {
                            v20 = 0;
                            goto LABEL_65;
                          }
                          v21 = 329LL;
                        }
                        else
                        {
                          v21 = 328LL;
                        }
                      }
                      else
                      {
                        v21 = 327LL;
                      }
                    }
                    else
                    {
                      v21 = 326LL;
                    }
                  }
                  else
                  {
                    v21 = 325LL;
                  }
                }
                else
                {
                  v21 = 324LL;
                }
              }
              else
              {
                v21 = 323LL;
              }
            }
            else
            {
              v21 = 322LL;
            }
          }
          else
          {
            v21 = 321LL;
          }
        }
        else
        {
          v21 = 320LL;
        }
      }
      else
      {
        v21 = 319LL;
      }
    }
    else
    {
      v21 = 318LL;
    }
  }
  else
  {
    v21 = 317LL;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)v21,
    (unsigned int)"onecore\\base\\telemetry\\utc\\service\\include\\SettingsEndpoint.h",
    (const char *)(unsigned int)v19,
    dwOptions);
LABEL_65:
  std::wstring::_Tidy_deallocate((__int64)&v51);
  std::wstring::_Tidy_deallocate((__int64)&Src);
  return v20;
}
