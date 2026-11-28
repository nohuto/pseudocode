/*
 * XREFs of ?PersistToRegistry@SettingsEndpoint@Diagnostics@Microsoft@@QEAAJXZ @ 0x180199F20
 * Callers:
 *     _lambda_7f54f9fe3a5aa1691ce0e2d8e23f5e00_::operator() @ 0x18018F540 (_lambda_7f54f9fe3a5aa1691ce0e2d8e23f5e00_--operator().c)
 *     ?DownloadSettingsForNamespace@SettingsManager@Diagnostics@Microsoft@@AEAAJAEAVSettingsEndpoint@23@PEAUOneSettingsDownloadSession@@AEB_KAEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$optional@K@7@AEA_N@Z @ 0x180191DF0 (-DownloadSettingsForNamespace@SettingsManager@Diagnostics@Microsoft@@AEAAJAEAVSettingsEndpoint@2.c)
 *     ?PersistSettingsEndpoints@SettingsManager@Diagnostics@Microsoft@@AEAAJXZ @ 0x180199D20 (-PersistSettingsEndpoints@SettingsManager@Diagnostics@Microsoft@@AEAAJXZ.c)
 * Callees:
 *     ?AppendString@WideStringStream@Diagnostics@Microsoft@@AEAAAEAV123@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x18002A950 (-AppendString@WideStringStream@Diagnostics@Microsoft@@AEAAAEAV123@V-$basic_string_view@_WU-$char.c)
 *     ??6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@PEB_W@Z @ 0x18002C320 (--6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@PEB_W@Z.c)
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAXXZ @ 0x18003C240 (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@AEAAXXZ.c)
 *     ??0WideStringStream@Diagnostics@Microsoft@@QEAA@XZ @ 0x18004E92C (--0WideStringStream@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800530C8 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?SetString@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@11K@Z @ 0x1800A065C (-SetString@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V-$basic_string_vie_ea_1800A065C.c)
 *     ?SetDword@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@1KK@Z @ 0x1800D7394 (-SetDword@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V-$basic_string_view_ea_1800D7394.c)
 *     ?SetQword@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@1_KK@Z @ 0x1800E0A9C (-SetQword@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V-$basic_string_view_ea_1800E0A9C.c)
 *     __security_check_cookie @ 0x180154900 (__security_check_cookie.c)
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
  __int64 v17; // r9
  __int128 *v18; // rdx
  int v19; // eax
  unsigned int v20; // ebx
  __int64 v21; // rdx
  __int64 v22; // r9
  __int128 *v23; // rax
  __int64 v24; // r9
  __int128 *v25; // rax
  __int64 v26; // r9
  __int128 *v27; // rax
  __int64 v28; // r9
  __int128 *v29; // rax
  _QWORD *v30; // rax
  __int64 v31; // rcx
  __int128 *v32; // rax
  _QWORD *v33; // rax
  __int64 v34; // rcx
  __int128 *v35; // rax
  _QWORD *v36; // rax
  __int64 v37; // rcx
  __int128 *v38; // rax
  __int128 *v39; // rax
  __int128 *v40; // rax
  _BOOL8 v41; // r9
  __int128 *v42; // rax
  _BOOL8 v43; // r9
  __int128 *v44; // rax
  _QWORD *v45; // rax
  __int64 v46; // rcx
  __int128 *v47; // rax
  __int128 *v48; // rax
  int v50[4]; // [rsp+38h] [rbp-49h] BYREF
  int v51[4]; // [rsp+48h] [rbp-39h] BYREF
  int v52[4]; // [rsp+58h] [rbp-29h] BYREF
  __int128 v53; // [rsp+68h] [rbp-19h] BYREF
  __m128i v54; // [rsp+78h] [rbp-9h]
  __int128 Src; // [rsp+88h] [rbp+7h] BYREF
  __m128i si128; // [rsp+98h] [rbp+17h]
  wil::details::in1diag3 *retaddr; // [rsp+E0h] [rbp+5Fh]

  Microsoft::Diagnostics::WideStringStream::WideStringStream((Microsoft::Diagnostics::WideStringStream *)&Src);
  *(_OWORD *)v50 = *(_OWORD *)&off_1802D1C00;
  appended = Microsoft::Diagnostics::WideStringStream::AppendString((unsigned __int64 *)&Src, (__m128i *)v50, v2, v3);
  v5 = Microsoft::Diagnostics::WideStringStream::operator<<(appended, L"\\");
  v8 = (_QWORD *)((char *)this + 104);
  v9 = *((_QWORD *)this + 15);
  if ( *((_QWORD *)this + 16) >= 8uLL )
    v8 = (_QWORD *)*v8;
  *(_QWORD *)v50 = v8;
  *(_QWORD *)&v50[2] = v9;
  v10 = Microsoft::Diagnostics::WideStringStream::AppendString(v5, (__m128i *)v50, v6, v7);
  v11 = Microsoft::Diagnostics::WideStringStream::operator<<(v10, L".");
  v14 = (_QWORD *)((char *)this + 136);
  v15 = *((_QWORD *)this + 19);
  if ( *((_QWORD *)this + 20) >= 8uLL )
    v14 = (_QWORD *)*v14;
  *(_QWORD *)v50 = v14;
  *(_QWORD *)&v50[2] = v15;
  Microsoft::Diagnostics::WideStringStream::AppendString(v11, (__m128i *)v50, v12, v13);
  v53 = Src;
  v16 = si128.m128i_i64[0];
  v54 = si128;
  si128 = _mm_load_si128((const __m128i *)&_xmm);
  LOWORD(Src) = 0;
  v17 = (unsigned int)*((__int16 *)this + 3);
  *(_OWORD *)v51 = *(_OWORD *)&off_1802DB5E0;
  v18 = &v53;
  if ( _mm_srli_si128(v54, 8).m128i_u64[0] >= 8 )
    v18 = (__int128 *)v53;
  *(_QWORD *)v50 = v18;
  *(_QWORD *)&v50[2] = v16;
  v19 = Microsoft::Diagnostics::Utils::Registry::SetDword(HKEY_LOCAL_MACHINE, (__m128i *)v50, (__m128i *)v51, v17, 0);
  v20 = v19;
  if ( v19 >= 0 )
  {
    v22 = (unsigned int)*((__int16 *)this + 4);
    *(_OWORD *)v51 = *(_OWORD *)&off_1802DB5F0;
    v23 = &v53;
    if ( v54.m128i_i64[1] >= 8uLL )
      v23 = (__int128 *)v53;
    *(_QWORD *)v50 = v23;
    *(_QWORD *)&v50[2] = v54.m128i_i64[0];
    v19 = Microsoft::Diagnostics::Utils::Registry::SetDword(HKEY_LOCAL_MACHINE, (__m128i *)v50, (__m128i *)v51, v22, 0);
    v20 = v19;
    if ( v19 >= 0 )
    {
      v24 = (unsigned int)*((__int16 *)this + 5);
      *(_OWORD *)v51 = *(_OWORD *)&off_1802DB610;
      v25 = &v53;
      if ( v54.m128i_i64[1] >= 8uLL )
        v25 = (__int128 *)v53;
      *(_QWORD *)v50 = v25;
      *(_QWORD *)&v50[2] = v54.m128i_i64[0];
      v19 = Microsoft::Diagnostics::Utils::Registry::SetDword(
              HKEY_LOCAL_MACHINE,
              (__m128i *)v50,
              (__m128i *)v51,
              v24,
              0);
      v20 = v19;
      if ( v19 >= 0 )
      {
        v26 = (unsigned int)*((__int16 *)this + 6);
        *(_OWORD *)v51 = *(_OWORD *)&off_1802DB620;
        v27 = &v53;
        if ( v54.m128i_i64[1] >= 8uLL )
          v27 = (__int128 *)v53;
        *(_QWORD *)v50 = v27;
        *(_QWORD *)&v50[2] = v54.m128i_i64[0];
        v19 = Microsoft::Diagnostics::Utils::Registry::SetDword(
                HKEY_LOCAL_MACHINE,
                (__m128i *)v50,
                (__m128i *)v51,
                v26,
                0);
        v20 = v19;
        if ( v19 >= 0 )
        {
          v28 = (unsigned int)*((__int16 *)this + 7);
          *(_OWORD *)v51 = *(_OWORD *)&off_1802DB600;
          v29 = &v53;
          if ( v54.m128i_i64[1] >= 8uLL )
            v29 = (__int128 *)v53;
          *(_QWORD *)v50 = v29;
          *(_QWORD *)&v50[2] = v54.m128i_i64[0];
          v19 = Microsoft::Diagnostics::Utils::Registry::SetDword(
                  HKEY_LOCAL_MACHINE,
                  (__m128i *)v50,
                  (__m128i *)v51,
                  v28,
                  0);
          v20 = v19;
          if ( v19 >= 0 )
          {
            v30 = (_QWORD *)((char *)this + 72);
            v31 = *((_QWORD *)this + 11);
            if ( *((_QWORD *)this + 12) >= 8uLL )
              v30 = (_QWORD *)*v30;
            *(_QWORD *)v50 = v30;
            *(_QWORD *)&v50[2] = v31;
            *(_OWORD *)v51 = *(_OWORD *)v50;
            *(_OWORD *)v52 = *(_OWORD *)&off_1802DB730;
            v32 = &v53;
            if ( v54.m128i_i64[1] >= 8uLL )
              v32 = (__int128 *)v53;
            *(_QWORD *)v50 = v32;
            *(_QWORD *)&v50[2] = v54.m128i_i64[0];
            v19 = Microsoft::Diagnostics::Utils::Registry::SetString(
                    HKEY_LOCAL_MACHINE,
                    (__int64)v50,
                    (__m128i *)v52,
                    (__int64)v51,
                    0);
            v20 = v19;
            if ( v19 >= 0 )
            {
              v33 = (_QWORD *)((char *)this + 168);
              v34 = *((_QWORD *)this + 23);
              if ( *((_QWORD *)this + 24) >= 8uLL )
                v33 = (_QWORD *)*v33;
              *(_QWORD *)v50 = v33;
              *(_QWORD *)&v50[2] = v34;
              *(_OWORD *)v52 = *(_OWORD *)v50;
              *(_OWORD *)v51 = *(_OWORD *)&off_1802DB710;
              v35 = &v53;
              if ( v54.m128i_i64[1] >= 8uLL )
                v35 = (__int128 *)v53;
              *(_QWORD *)v50 = v35;
              *(_QWORD *)&v50[2] = v54.m128i_i64[0];
              v19 = Microsoft::Diagnostics::Utils::Registry::SetString(
                      HKEY_LOCAL_MACHINE,
                      (__int64)v50,
                      (__m128i *)v51,
                      (__int64)v52,
                      0);
              v20 = v19;
              if ( v19 >= 0 )
              {
                v36 = (_QWORD *)((char *)this + 200);
                v37 = *((_QWORD *)this + 27);
                if ( *((_QWORD *)this + 28) >= 8uLL )
                  v36 = (_QWORD *)*v36;
                *(_QWORD *)v50 = v36;
                *(_QWORD *)&v50[2] = v37;
                *(_OWORD *)v52 = *(_OWORD *)v50;
                *(_OWORD *)v51 = *(_OWORD *)&off_1802DB720;
                v38 = &v53;
                if ( v54.m128i_i64[1] >= 8uLL )
                  v38 = (__int128 *)v53;
                *(_QWORD *)v50 = v38;
                *(_QWORD *)&v50[2] = v54.m128i_i64[0];
                v19 = Microsoft::Diagnostics::Utils::Registry::SetString(
                        HKEY_LOCAL_MACHINE,
                        (__int64)v50,
                        (__m128i *)v51,
                        (__int64)v52,
                        0);
                v20 = v19;
                if ( v19 >= 0 )
                {
                  *(_OWORD *)v52 = *(_OWORD *)&off_1802DB740;
                  v39 = &v53;
                  if ( v54.m128i_i64[1] >= 8uLL )
                    v39 = (__int128 *)v53;
                  *(_QWORD *)v50 = v39;
                  *(_QWORD *)&v50[2] = v54.m128i_i64[0];
                  *(_OWORD *)v51 = *(_OWORD *)v50;
                  v19 = Microsoft::Diagnostics::Utils::Registry::SetDword(
                          HKEY_LOCAL_MACHINE,
                          (__m128i *)v51,
                          (__m128i *)v52,
                          *((unsigned int *)this + 4),
                          0);
                  v20 = v19;
                  if ( v19 >= 0 )
                  {
                    *(_OWORD *)v52 = *(_OWORD *)&off_1802D1EC8;
                    v40 = &v53;
                    if ( v54.m128i_i64[1] >= 8uLL )
                      v40 = (__int128 *)v53;
                    *(_QWORD *)v50 = v40;
                    *(_QWORD *)&v50[2] = v54.m128i_i64[0];
                    *(_OWORD *)v51 = *(_OWORD *)v50;
                    v19 = Microsoft::Diagnostics::Utils::Registry::SetQword(
                            HKEY_LOCAL_MACHINE,
                            (__m128i *)v51,
                            (__m128i *)v52,
                            *((_QWORD *)this + 3),
                            0);
                    v20 = v19;
                    if ( v19 >= 0 )
                    {
                      v41 = *((_BYTE *)this + 1) != 0;
                      v42 = &v53;
                      if ( v54.m128i_i64[1] >= 8uLL )
                        v42 = (__int128 *)v53;
                      *(_QWORD *)v50 = v42;
                      *(_QWORD *)&v50[2] = v54.m128i_i64[0];
                      *(_OWORD *)v52 = *(_OWORD *)&off_1802DB780;
                      *(_OWORD *)v51 = *(_OWORD *)v50;
                      v19 = Microsoft::Diagnostics::Utils::Registry::SetDword(
                              HKEY_LOCAL_MACHINE,
                              (__m128i *)v51,
                              (__m128i *)v52,
                              v41,
                              0);
                      v20 = v19;
                      if ( v19 >= 0 )
                      {
                        v43 = *((_BYTE *)this + 2) != 0;
                        v44 = &v53;
                        if ( v54.m128i_i64[1] >= 8uLL )
                          v44 = (__int128 *)v53;
                        *(_QWORD *)v50 = v44;
                        *(_QWORD *)&v50[2] = v54.m128i_i64[0];
                        *(_OWORD *)v52 = *(_OWORD *)&off_1802DB760;
                        *(_OWORD *)v51 = *(_OWORD *)v50;
                        v19 = Microsoft::Diagnostics::Utils::Registry::SetDword(
                                HKEY_LOCAL_MACHINE,
                                (__m128i *)v51,
                                (__m128i *)v52,
                                v43,
                                0);
                        v20 = v19;
                        if ( v19 >= 0 )
                        {
                          v45 = (_QWORD *)((char *)this + 40);
                          v46 = *((_QWORD *)this + 7);
                          if ( *((_QWORD *)this + 8) >= 8uLL )
                            v45 = (_QWORD *)*v45;
                          *(_QWORD *)v50 = v45;
                          *(_QWORD *)&v50[2] = v46;
                          *(_OWORD *)v52 = *(_OWORD *)v50;
                          *(_OWORD *)v51 = *(_OWORD *)&off_1802DB750;
                          v47 = &v53;
                          if ( v54.m128i_i64[1] >= 8uLL )
                            v47 = (__int128 *)v53;
                          *(_QWORD *)v50 = v47;
                          *(_QWORD *)&v50[2] = v54.m128i_i64[0];
                          v19 = Microsoft::Diagnostics::Utils::Registry::SetString(
                                  HKEY_LOCAL_MACHINE,
                                  (__int64)v50,
                                  (__m128i *)v51,
                                  (__int64)v52,
                                  0);
                          v20 = v19;
                          if ( v19 >= 0 )
                          {
                            *(_OWORD *)v52 = *(_OWORD *)&off_1802DB770;
                            v48 = &v53;
                            if ( v54.m128i_i64[1] >= 8uLL )
                              v48 = (__int128 *)v53;
                            *(_QWORD *)v50 = v48;
                            *(_QWORD *)&v50[2] = v54.m128i_i64[0];
                            *(_OWORD *)v51 = *(_OWORD *)v50;
                            v19 = Microsoft::Diagnostics::Utils::Registry::SetQword(
                                    HKEY_LOCAL_MACHINE,
                                    (__m128i *)v51,
                                    (__m128i *)v52,
                                    *((_QWORD *)this + 4),
                                    0);
                            v20 = v19;
                            if ( v19 >= 0 )
                            {
                              v20 = 0;
                              goto LABEL_71;
                            }
                            v21 = 340LL;
                          }
                          else
                          {
                            v21 = 339LL;
                          }
                        }
                        else
                        {
                          v21 = 338LL;
                        }
                      }
                      else
                      {
                        v21 = 337LL;
                      }
                    }
                    else
                    {
                      v21 = 336LL;
                    }
                  }
                  else
                  {
                    v21 = 335LL;
                  }
                }
                else
                {
                  v21 = 334LL;
                }
              }
              else
              {
                v21 = 333LL;
              }
            }
            else
            {
              v21 = 332LL;
            }
          }
          else
          {
            v21 = 331LL;
          }
        }
        else
        {
          v21 = 330LL;
        }
      }
      else
      {
        v21 = 329LL;
      }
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
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)v21,
    (__int64)"onecore\\base\\telemetry\\utc\\service\\include\\SettingsEndpoint.h",
    (const char *)(unsigned int)v19);
LABEL_71:
  std::wstring::_Tidy_deallocate((char **)&v53);
  std::wstring::_Tidy_deallocate((char **)&Src);
  return v20;
}
