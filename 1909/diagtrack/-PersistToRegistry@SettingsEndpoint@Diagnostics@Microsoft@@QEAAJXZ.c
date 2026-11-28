/*
 * XREFs of ?PersistToRegistry@SettingsEndpoint@Diagnostics@Microsoft@@QEAAJXZ @ 0x1800AC3FC
 * Callers:
 *     _lambda_7f54f9fe3a5aa1691ce0e2d8e23f5e00_::operator() @ 0x1800165FC (_lambda_7f54f9fe3a5aa1691ce0e2d8e23f5e00_--operator().c)
 *     ?DownloadSettingsForNamespace@SettingsManager@Diagnostics@Microsoft@@AEAAJAEAVSettingsEndpoint@23@PEAUOneSettingsDownloadSession@@AEB_KAEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$optional@K@7@AEA_N@Z @ 0x180017690 (-DownloadSettingsForNamespace@SettingsManager@Diagnostics@Microsoft@@AEAAJAEAVSettingsEndpoint@2.c)
 *     ?PersistSettingsEndpoints@SettingsManager@Diagnostics@Microsoft@@AEAAJXZ @ 0x1800AC124 (-PersistSettingsEndpoints@SettingsManager@Diagnostics@Microsoft@@AEAAJXZ.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18000406C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x18000B650 (__security_check_cookie.c)
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAXXZ @ 0x18003F4EC (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAXXZ.c)
 *     ?SetDword@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@1KK@Z @ 0x18004434C (-SetDword@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V-$basic_string_view@_WU-$char_tr.c)
 *     ??0WideStringStream@Diagnostics@Microsoft@@QEAA@XZ @ 0x18004C4A8 (--0WideStringStream@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@PEB_W@Z @ 0x18004C804 (--6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@PEB_W@Z.c)
 *     ?AppendString@WideStringStream@Diagnostics@Microsoft@@AEAAAEAV123@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x18004CB38 (-AppendString@WideStringStream@Diagnostics@Microsoft@@AEAAAEAV123@V-$basic_string_view@_WU-$char.c)
 *     ?SetQword@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@1_KK@Z @ 0x18004F50C (-SetQword@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V-$basic_string_view@_WU-$char_tr.c)
 *     ?SetString@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@11K@Z @ 0x18005D8EC (-SetString@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V-$basic_string_view@_WU-$char_t.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall Microsoft::Diagnostics::SettingsEndpoint::PersistToRegistry(
        Microsoft::Diagnostics::SettingsEndpoint *this)
{
  __int64 v2; // r8
  const char *v3; // r9
  _QWORD *appended; // rax
  _QWORD *v5; // rax
  __int64 v6; // r8
  const char *v7; // r9
  char *v8; // rdx
  __int64 v9; // rcx
  _QWORD *v10; // rax
  _QWORD *v11; // rax
  __int64 v12; // r8
  const char *v13; // r9
  char *v14; // rdx
  __int64 v15; // rcx
  __int128 *v16; // xmm1_8
  __m128i v17; // xmm2
  __int128 *v18; // rdx
  int v19; // eax
  unsigned int v20; // ebx
  __int64 v21; // rdx
  __int128 *v22; // rax
  __int128 *v23; // rax
  __int128 *v24; // rax
  __int128 *v25; // rax
  char *v26; // rcx
  __int64 v27; // rax
  __int128 *v28; // rax
  char *v29; // rcx
  __int64 v30; // rax
  __int128 *v31; // rax
  __int128 *v32; // rax
  __int128 *v33; // rax
  BOOL v34; // r9d
  __int128 *v35; // rax
  BOOL v36; // r9d
  __int128 *v37; // rax
  char *v38; // rcx
  __int64 v39; // rax
  __int128 *v40; // rax
  __int128 *v41; // rax
  int v43[4]; // [rsp+38h] [rbp-49h] BYREF
  int v44[4]; // [rsp+48h] [rbp-39h] BYREF
  int v45[4]; // [rsp+58h] [rbp-29h] BYREF
  __int64 v46; // [rsp+68h] [rbp-19h]
  __int128 v47; // [rsp+70h] [rbp-11h] BYREF
  __m128i v48; // [rsp+80h] [rbp-1h]
  __int128 Src; // [rsp+90h] [rbp+Fh] BYREF
  __m128i si128; // [rsp+A0h] [rbp+1Fh]
  wil::details::in1diag3 *retaddr; // [rsp+E0h] [rbp+5Fh]

  v46 = -2LL;
  Microsoft::Diagnostics::WideStringStream::WideStringStream((Microsoft::Diagnostics::WideStringStream *)&Src);
  *(_OWORD *)v43 = *(_OWORD *)&off_180296DF8;
  appended = Microsoft::Diagnostics::WideStringStream::AppendString(&Src, (__int64)v43, v2, v3);
  v5 = (_QWORD *)Microsoft::Diagnostics::WideStringStream::operator<<(appended, (__int64)L"\\");
  v8 = (char *)this + 72;
  if ( *((_QWORD *)this + 12) >= 8uLL )
    v8 = (char *)*((_QWORD *)this + 9);
  v9 = *((_QWORD *)this + 11);
  *(_QWORD *)v43 = v8;
  *(_QWORD *)&v43[2] = v9;
  v10 = Microsoft::Diagnostics::WideStringStream::AppendString(v5, (__int64)v43, v6, v7);
  v11 = (_QWORD *)Microsoft::Diagnostics::WideStringStream::operator<<(v10, (__int64)L".");
  v14 = (char *)this + 104;
  if ( *((_QWORD *)this + 16) >= 8uLL )
    v14 = (char *)*((_QWORD *)this + 13);
  v15 = *((_QWORD *)this + 15);
  *(_QWORD *)v43 = v14;
  *(_QWORD *)&v43[2] = v15;
  Microsoft::Diagnostics::WideStringStream::AppendString(v11, (__int64)v43, v12, v13);
  v16 = (__int128 *)Src;
  v47 = Src;
  v17 = si128;
  v48 = si128;
  si128 = _mm_load_si128((const __m128i *)&_xmm);
  LOWORD(Src) = 0;
  *(_OWORD *)v44 = *(_OWORD *)&off_18029F0A0;
  v18 = &v47;
  if ( _mm_srli_si128(v17, 8).m128i_u64[0] >= 8 )
    v18 = v16;
  *(_QWORD *)v43 = v18;
  *(_QWORD *)&v43[2] = v17.m128i_i64[0];
  v19 = Microsoft::Diagnostics::Utils::Registry::SetDword(
          HKEY_LOCAL_MACHINE,
          (__int64)v43,
          (const void **)v44,
          *((__int16 *)this + 3),
          0);
  v20 = v19;
  if ( v19 >= 0 )
  {
    *(_OWORD *)v44 = *(_OWORD *)&off_18029F0B0;
    v22 = &v47;
    if ( v48.m128i_i64[1] >= 8uLL )
      v22 = (__int128 *)v47;
    *(_QWORD *)v43 = v22;
    *(_QWORD *)&v43[2] = v48.m128i_i64[0];
    v19 = Microsoft::Diagnostics::Utils::Registry::SetDword(
            HKEY_LOCAL_MACHINE,
            (__int64)v43,
            (const void **)v44,
            *((__int16 *)this + 4),
            0);
    v20 = v19;
    if ( v19 >= 0 )
    {
      *(_OWORD *)v44 = *(_OWORD *)&off_18029F0D0;
      v23 = &v47;
      if ( v48.m128i_i64[1] >= 8uLL )
        v23 = (__int128 *)v47;
      *(_QWORD *)v43 = v23;
      *(_QWORD *)&v43[2] = v48.m128i_i64[0];
      v19 = Microsoft::Diagnostics::Utils::Registry::SetDword(
              HKEY_LOCAL_MACHINE,
              (__int64)v43,
              (const void **)v44,
              *((__int16 *)this + 5),
              0);
      v20 = v19;
      if ( v19 >= 0 )
      {
        *(_OWORD *)v44 = *(_OWORD *)&off_18029F0E0;
        v24 = &v47;
        if ( v48.m128i_i64[1] >= 8uLL )
          v24 = (__int128 *)v47;
        *(_QWORD *)v43 = v24;
        *(_QWORD *)&v43[2] = v48.m128i_i64[0];
        v19 = Microsoft::Diagnostics::Utils::Registry::SetDword(
                HKEY_LOCAL_MACHINE,
                (__int64)v43,
                (const void **)v44,
                *((__int16 *)this + 6),
                0);
        v20 = v19;
        if ( v19 >= 0 )
        {
          *(_OWORD *)v44 = *(_OWORD *)&off_18029F0C0;
          v25 = &v47;
          if ( v48.m128i_i64[1] >= 8uLL )
            v25 = (__int128 *)v47;
          *(_QWORD *)v43 = v25;
          *(_QWORD *)&v43[2] = v48.m128i_i64[0];
          v19 = Microsoft::Diagnostics::Utils::Registry::SetDword(
                  HKEY_LOCAL_MACHINE,
                  (__int64)v43,
                  (const void **)v44,
                  *((__int16 *)this + 7),
                  0);
          v20 = v19;
          if ( v19 >= 0 )
          {
            v26 = (char *)this + 136;
            if ( *((_QWORD *)this + 20) >= 8uLL )
              v26 = (char *)*((_QWORD *)this + 17);
            v27 = *((_QWORD *)this + 19);
            *(_QWORD *)v43 = v26;
            *(_QWORD *)&v43[2] = v27;
            *(_OWORD *)v44 = *(_OWORD *)v43;
            *(_OWORD *)v45 = *(_OWORD *)&off_18029F180;
            v28 = &v47;
            if ( v48.m128i_i64[1] >= 8uLL )
              v28 = (__int128 *)v47;
            *(_QWORD *)v43 = v28;
            *(_QWORD *)&v43[2] = v48.m128i_i64[0];
            v19 = Microsoft::Diagnostics::Utils::Registry::SetString(
                    HKEY_LOCAL_MACHINE,
                    (__int64)v43,
                    (const void **)v45,
                    (__int64 *)v44,
                    0);
            v20 = v19;
            if ( v19 >= 0 )
            {
              v29 = (char *)this + 168;
              if ( *((_QWORD *)this + 24) >= 8uLL )
                v29 = (char *)*((_QWORD *)this + 21);
              v30 = *((_QWORD *)this + 23);
              *(_QWORD *)v43 = v29;
              *(_QWORD *)&v43[2] = v30;
              *(_OWORD *)v45 = *(_OWORD *)v43;
              *(_OWORD *)v44 = *(_OWORD *)&off_18029F1A0;
              v31 = &v47;
              if ( v48.m128i_i64[1] >= 8uLL )
                v31 = (__int128 *)v47;
              *(_QWORD *)v43 = v31;
              *(_QWORD *)&v43[2] = v48.m128i_i64[0];
              v19 = Microsoft::Diagnostics::Utils::Registry::SetString(
                      HKEY_LOCAL_MACHINE,
                      (__int64)v43,
                      (const void **)v44,
                      (__int64 *)v45,
                      0);
              v20 = v19;
              if ( v19 >= 0 )
              {
                *(_OWORD *)v45 = *(_OWORD *)&off_18029F1B0;
                v32 = &v47;
                if ( v48.m128i_i64[1] >= 8uLL )
                  v32 = (__int128 *)v47;
                *(_QWORD *)v43 = v32;
                *(_QWORD *)&v43[2] = v48.m128i_i64[0];
                *(_OWORD *)v44 = *(_OWORD *)v43;
                v19 = Microsoft::Diagnostics::Utils::Registry::SetDword(
                        HKEY_LOCAL_MACHINE,
                        (__int64)v44,
                        (const void **)v45,
                        *((_DWORD *)this + 4),
                        0);
                v20 = v19;
                if ( v19 >= 0 )
                {
                  *(_OWORD *)v45 = *(_OWORD *)&off_180296E08;
                  v33 = &v47;
                  if ( v48.m128i_i64[1] >= 8uLL )
                    v33 = (__int128 *)v47;
                  *(_QWORD *)v43 = v33;
                  *(_QWORD *)&v43[2] = v48.m128i_i64[0];
                  *(_OWORD *)v44 = *(_OWORD *)v43;
                  v19 = Microsoft::Diagnostics::Utils::Registry::SetQword(
                          HKEY_LOCAL_MACHINE,
                          (__int64)v44,
                          (const void **)v45,
                          *((_QWORD *)this + 3),
                          0);
                  v20 = v19;
                  if ( v19 >= 0 )
                  {
                    v34 = *((_BYTE *)this + 1) != 0;
                    *(_OWORD *)v45 = *(_OWORD *)&off_18029F1D0;
                    v35 = &v47;
                    if ( v48.m128i_i64[1] >= 8uLL )
                      v35 = (__int128 *)v47;
                    *(_QWORD *)v43 = v35;
                    *(_QWORD *)&v43[2] = v48.m128i_i64[0];
                    *(_OWORD *)v44 = *(_OWORD *)v43;
                    v19 = Microsoft::Diagnostics::Utils::Registry::SetDword(
                            HKEY_LOCAL_MACHINE,
                            (__int64)v44,
                            (const void **)v45,
                            v34,
                            0);
                    v20 = v19;
                    if ( v19 >= 0 )
                    {
                      v36 = *((_BYTE *)this + 2) != 0;
                      *(_OWORD *)v45 = *(_OWORD *)&off_18029F1E0;
                      v37 = &v47;
                      if ( v48.m128i_i64[1] >= 8uLL )
                        v37 = (__int128 *)v47;
                      *(_QWORD *)v43 = v37;
                      *(_QWORD *)&v43[2] = v48.m128i_i64[0];
                      *(_OWORD *)v44 = *(_OWORD *)v43;
                      v19 = Microsoft::Diagnostics::Utils::Registry::SetDword(
                              HKEY_LOCAL_MACHINE,
                              (__int64)v44,
                              (const void **)v45,
                              v36,
                              0);
                      v20 = v19;
                      if ( v19 >= 0 )
                      {
                        v38 = (char *)this + 40;
                        if ( *((_QWORD *)this + 8) >= 8uLL )
                          v38 = (char *)*((_QWORD *)this + 5);
                        v39 = *((_QWORD *)this + 7);
                        *(_QWORD *)v43 = v38;
                        *(_QWORD *)&v43[2] = v39;
                        *(_OWORD *)v45 = *(_OWORD *)v43;
                        *(_OWORD *)v44 = *(_OWORD *)&off_18029F190;
                        v40 = &v47;
                        if ( v48.m128i_i64[1] >= 8uLL )
                          v40 = (__int128 *)v47;
                        *(_QWORD *)v43 = v40;
                        *(_QWORD *)&v43[2] = v48.m128i_i64[0];
                        v19 = Microsoft::Diagnostics::Utils::Registry::SetString(
                                HKEY_LOCAL_MACHINE,
                                (__int64)v43,
                                (const void **)v44,
                                (__int64 *)v45,
                                0);
                        v20 = v19;
                        if ( v19 >= 0 )
                        {
                          *(_OWORD *)v45 = *(_OWORD *)&off_18029F1C0;
                          v41 = &v47;
                          if ( v48.m128i_i64[1] >= 8uLL )
                            v41 = (__int128 *)v47;
                          *(_QWORD *)v43 = v41;
                          *(_QWORD *)&v43[2] = v48.m128i_i64[0];
                          *(_OWORD *)v44 = *(_OWORD *)v43;
                          v19 = Microsoft::Diagnostics::Utils::Registry::SetQword(
                                  HKEY_LOCAL_MACHINE,
                                  (__int64)v44,
                                  (const void **)v45,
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
    (__int64)"onecore\\base\\telemetry\\utc\\service\\include\\SettingsEndpoint.h",
    (const char *)(unsigned int)v19);
LABEL_65:
  std::wstring::_Tidy_deallocate((__int64)&v47);
  std::wstring::_Tidy_deallocate((__int64)&Src);
  return v20;
}
