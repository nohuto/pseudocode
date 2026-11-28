/*
 * XREFs of ?InitializeSqliteApi@EventTranscriptManager@Diagnostics@Microsoft@@AEAAJXZ @ 0x18021F35C
 * Callers:
 *     ?OpenReadApiConnection@EventTranscriptManager@Diagnostics@Microsoft@@AEAAJXZ @ 0x1802206F4 (-OpenReadApiConnection@EventTranscriptManager@Diagnostics@Microsoft@@AEAAJXZ.c)
 *     ?PersistEvent@EventTranscriptManager@Diagnostics@Microsoft@@QEAAXV?$basic_string_view@DU?$char_traits@D@std@@@std@@AEBVIAsimovEvent@23@@Z @ 0x180220DFC (-PersistEvent@EventTranscriptManager@Diagnostics@Microsoft@@QEAAXV-$basic_string_view@DU-$char_t.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18000406C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??2@YAPEAX_K@Z @ 0x18000B974 (--2@YAPEAX_K@Z.c)
 *     ??3@YAXPEAX_K@Z @ 0x18000BEDC (--3@YAXPEAX_K@Z.c)
 *     memset_0 @ 0x18000C8BE (memset_0.c)
 *     ?reset@?$unique_storage@U?$resource_policy@PEAUHINSTANCE__@@P6AHPEAU1@@Z$1?FreeLibrary@@YAH0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@QEAAXPEAUHINSTANCE__@@@Z @ 0x1800998F4 (-reset@-$unique_storage@U-$resource_policy@PEAUHINSTANCE__@@P6AHPEAU1@@Z$1-FreeLibrary@@YAH0@ZU-.c)
 */

__int64 __fastcall Microsoft::Diagnostics::EventTranscriptManager::InitializeSqliteApi(
        Microsoft::Diagnostics::EventTranscriptManager *this)
{
  HMODULE *v2; // rsi
  HMODULE Library; // rax
  __int64 result; // rax
  void *v5; // rbx
  void **v6; // rdi
  void *v7; // rax
  void *v8; // rcx
  _QWORD *v9; // rbx
  _QWORD *v10; // rbx
  const char *v11; // r9
  void *v12; // rcx
  _QWORD *v13; // rbx
  void *v14; // rcx
  _QWORD *v15; // rbx
  void *v16; // rcx
  _QWORD *v17; // rbx
  void *v18; // rcx
  _QWORD *v19; // rbx
  void *v20; // rcx
  _QWORD *v21; // rbx
  void *v22; // rcx
  _QWORD *v23; // rbx
  void *v24; // rcx
  _QWORD *v25; // rbx
  void *v26; // rcx
  _QWORD *v27; // rbx
  void *v28; // rcx
  _QWORD *v29; // rbx
  void *v30; // rcx
  _QWORD *v31; // rbx
  void *v32; // rcx
  _QWORD *v33; // rbx
  void *v34; // rcx
  _QWORD *v35; // rbx
  void *v36; // rcx
  _QWORD *v37; // rbx
  void *v38; // rcx
  _QWORD *v39; // rbx
  void *v40; // rcx
  _QWORD *v41; // rbx
  void *v42; // rcx
  _QWORD *v43; // rbx
  void *v44; // rcx
  void *v45; // rcx
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]
  int v47; // [rsp+50h] [rbp+8h] BYREF

  v2 = (HMODULE *)((char *)this + 48);
  Library = LoadLibraryExW(L"winsqlite3.dll", 0LL, 0x800u);
  wil::details::unique_storage<wil::details::resource_policy<HINSTANCE__ *,int (*)(HINSTANCE__ *),&int FreeLibrary(HINSTANCE__ *),wistd::integral_constant<unsigned __int64,0>,HINSTANCE__ *,HINSTANCE__ *,0,std::nullptr_t>>::reset(
    v2,
    Library);
  if ( !*v2 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x572,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\analysis\\eventtranscriptmanager.cpp",
      (const char *)0x8007007ELL);
    return 2147942526LL;
  }
  try
  {
    v5 = operator new(0x780uLL);
    memset_0(v5, 0, 0x780uLL);
    v6 = (void **)((char *)this + 56);
    v7 = v5;
    if ( v6 != (void **)&v47 )
    {
      v5 = 0LL;
      v8 = *v6;
      *v6 = v7;
      if ( !v8 )
      {
LABEL_8:
        memset_0(*v6, 0, 0x780uLL);
        v9 = *v6;
        v9[70] = GetProcAddress(*v2, "sqlite3_open");
        if ( *((_QWORD *)*v6 + 70) )
        {
          v10 = *v6;
          v10[135] = GetProcAddress(*v2, "sqlite3_open_v2");
          if ( *((_QWORD *)*v6 + 135) )
          {
            v13 = *v6;
            v13[16] = GetProcAddress(*v2, "sqlite3_close");
            if ( *((_QWORD *)*v6 + 16) )
            {
              v15 = *v6;
              v15[77] = GetProcAddress(*v2, "sqlite3_reset");
              if ( *((_QWORD *)*v6 + 77) )
              {
                v17 = *v6;
                v17[57] = GetProcAddress(*v2, "sqlite3_finalize");
                if ( *((_QWORD *)*v6 + 57) )
                {
                  v19 = *v6;
                  v19[58] = GetProcAddress(*v2, "sqlite3_free");
                  if ( *((_QWORD *)*v6 + 58) )
                  {
                    v21 = *v6;
                    v21[53] = GetProcAddress(*v2, "sqlite3_errmsg");
                    if ( *((_QWORD *)*v6 + 53) )
                    {
                      v23 = *v6;
                      v23[183] = GetProcAddress(*v2, "sqlite3_errstr");
                      if ( *((_QWORD *)*v6 + 183) )
                      {
                        v25 = *v6;
                        v25[116] = GetProcAddress(*v2, "sqlite3_prepare_v2");
                        if ( *((_QWORD *)*v6 + 116) )
                        {
                          v27 = *v6;
                          v27[94] = GetProcAddress(*v2, "sqlite3_step");
                          if ( *((_QWORD *)*v6 + 94) )
                          {
                            v29 = *v6;
                            v29[55] = GetProcAddress(*v2, "sqlite3_exec");
                            if ( *((_QWORD *)*v6 + 55) )
                            {
                              v31 = *v6;
                              v31[10] = GetProcAddress(*v2, "sqlite3_bind_text");
                              if ( *((_QWORD *)*v6 + 10) )
                              {
                                v33 = *v6;
                                v33[4] = GetProcAddress(*v2, "sqlite3_bind_int");
                                if ( *((_QWORD *)*v6 + 4) )
                                {
                                  v35 = *v6;
                                  v35[5] = GetProcAddress(*v2, "sqlite3_bind_int64");
                                  if ( *((_QWORD *)*v6 + 5) )
                                  {
                                    v37 = *v6;
                                    v37[28] = GetProcAddress(*v2, "sqlite3_column_int");
                                    if ( *((_QWORD *)*v6 + 28) )
                                    {
                                      v39 = *v6;
                                      v39[29] = GetProcAddress(*v2, "sqlite3_column_int64");
                                      if ( *((_QWORD *)*v6 + 29) )
                                      {
                                        v41 = *v6;
                                        v41[36] = GetProcAddress(*v2, "sqlite3_column_text");
                                        if ( *((_QWORD *)*v6 + 36) )
                                        {
                                          v43 = *v6;
                                          v43[64] = GetProcAddress(*v2, "sqlite3_interrupt");
                                          if ( *((_QWORD *)*v6 + 64) )
                                          {
                                            return 0LL;
                                          }
                                          else
                                          {
                                            wil::details::in1diag3::Return_Hr(
                                              retaddr,
                                              (void *)0x5B1,
                                              (__int64)"onecore\\base\\telemetry\\utc\\service\\analysis\\eventtranscriptmanager.cpp",
                                              (const char *)0x80004002LL);
                                            wil::details::unique_storage<wil::details::resource_policy<HINSTANCE__ *,int (*)(HINSTANCE__ *),&int FreeLibrary(HINSTANCE__ *),wistd::integral_constant<unsigned __int64,0>,HINSTANCE__ *,HINSTANCE__ *,0,std::nullptr_t>>::reset(
                                              v2,
                                              0LL);
                                            v45 = *v6;
                                            *v6 = 0LL;
                                            if ( v45 )
                                              operator delete(v45);
                                            return 2147500034LL;
                                          }
                                        }
                                        else
                                        {
                                          wil::details::in1diag3::Return_Hr(
                                            retaddr,
                                            (void *)0x5AE,
                                            (__int64)"onecore\\base\\telemetry\\utc\\service\\analysis\\eventtranscriptmanager.cpp",
                                            (const char *)0x80004002LL);
                                          wil::details::unique_storage<wil::details::resource_policy<HINSTANCE__ *,int (*)(HINSTANCE__ *),&int FreeLibrary(HINSTANCE__ *),wistd::integral_constant<unsigned __int64,0>,HINSTANCE__ *,HINSTANCE__ *,0,std::nullptr_t>>::reset(
                                            v2,
                                            0LL);
                                          v44 = *v6;
                                          *v6 = 0LL;
                                          if ( v44 )
                                            operator delete(v44);
                                          return 2147500034LL;
                                        }
                                      }
                                      else
                                      {
                                        wil::details::in1diag3::Return_Hr(
                                          retaddr,
                                          (void *)0x5AB,
                                          (__int64)"onecore\\base\\telemetry\\utc\\service\\analysis\\eventtranscriptmanager.cpp",
                                          (const char *)0x80004002LL);
                                        wil::details::unique_storage<wil::details::resource_policy<HINSTANCE__ *,int (*)(HINSTANCE__ *),&int FreeLibrary(HINSTANCE__ *),wistd::integral_constant<unsigned __int64,0>,HINSTANCE__ *,HINSTANCE__ *,0,std::nullptr_t>>::reset(
                                          v2,
                                          0LL);
                                        v42 = *v6;
                                        *v6 = 0LL;
                                        if ( v42 )
                                          operator delete(v42);
                                        return 2147500034LL;
                                      }
                                    }
                                    else
                                    {
                                      wil::details::in1diag3::Return_Hr(
                                        retaddr,
                                        (void *)0x5A8,
                                        (__int64)"onecore\\base\\telemetry\\utc\\service\\analysis\\eventtranscriptmanager.cpp",
                                        (const char *)0x80004002LL);
                                      wil::details::unique_storage<wil::details::resource_policy<HINSTANCE__ *,int (*)(HINSTANCE__ *),&int FreeLibrary(HINSTANCE__ *),wistd::integral_constant<unsigned __int64,0>,HINSTANCE__ *,HINSTANCE__ *,0,std::nullptr_t>>::reset(
                                        v2,
                                        0LL);
                                      v40 = *v6;
                                      *v6 = 0LL;
                                      if ( v40 )
                                        operator delete(v40);
                                      return 2147500034LL;
                                    }
                                  }
                                  else
                                  {
                                    wil::details::in1diag3::Return_Hr(
                                      retaddr,
                                      (void *)0x5A5,
                                      (__int64)"onecore\\base\\telemetry\\utc\\service\\analysis\\eventtranscriptmanager.cpp",
                                      (const char *)0x80004002LL);
                                    wil::details::unique_storage<wil::details::resource_policy<HINSTANCE__ *,int (*)(HINSTANCE__ *),&int FreeLibrary(HINSTANCE__ *),wistd::integral_constant<unsigned __int64,0>,HINSTANCE__ *,HINSTANCE__ *,0,std::nullptr_t>>::reset(
                                      v2,
                                      0LL);
                                    v38 = *v6;
                                    *v6 = 0LL;
                                    if ( v38 )
                                      operator delete(v38);
                                    return 2147500034LL;
                                  }
                                }
                                else
                                {
                                  wil::details::in1diag3::Return_Hr(
                                    retaddr,
                                    (void *)0x5A2,
                                    (__int64)"onecore\\base\\telemetry\\utc\\service\\analysis\\eventtranscriptmanager.cpp",
                                    (const char *)0x80004002LL);
                                  wil::details::unique_storage<wil::details::resource_policy<HINSTANCE__ *,int (*)(HINSTANCE__ *),&int FreeLibrary(HINSTANCE__ *),wistd::integral_constant<unsigned __int64,0>,HINSTANCE__ *,HINSTANCE__ *,0,std::nullptr_t>>::reset(
                                    v2,
                                    0LL);
                                  v36 = *v6;
                                  *v6 = 0LL;
                                  if ( v36 )
                                    operator delete(v36);
                                  return 2147500034LL;
                                }
                              }
                              else
                              {
                                wil::details::in1diag3::Return_Hr(
                                  retaddr,
                                  (void *)0x59F,
                                  (__int64)"onecore\\base\\telemetry\\utc\\service\\analysis\\eventtranscriptmanager.cpp",
                                  (const char *)0x80004002LL);
                                wil::details::unique_storage<wil::details::resource_policy<HINSTANCE__ *,int (*)(HINSTANCE__ *),&int FreeLibrary(HINSTANCE__ *),wistd::integral_constant<unsigned __int64,0>,HINSTANCE__ *,HINSTANCE__ *,0,std::nullptr_t>>::reset(
                                  v2,
                                  0LL);
                                v34 = *v6;
                                *v6 = 0LL;
                                if ( v34 )
                                  operator delete(v34);
                                return 2147500034LL;
                              }
                            }
                            else
                            {
                              wil::details::in1diag3::Return_Hr(
                                retaddr,
                                (void *)0x59C,
                                (__int64)"onecore\\base\\telemetry\\utc\\service\\analysis\\eventtranscriptmanager.cpp",
                                (const char *)0x80004002LL);
                              wil::details::unique_storage<wil::details::resource_policy<HINSTANCE__ *,int (*)(HINSTANCE__ *),&int FreeLibrary(HINSTANCE__ *),wistd::integral_constant<unsigned __int64,0>,HINSTANCE__ *,HINSTANCE__ *,0,std::nullptr_t>>::reset(
                                v2,
                                0LL);
                              v32 = *v6;
                              *v6 = 0LL;
                              if ( v32 )
                                operator delete(v32);
                              return 2147500034LL;
                            }
                          }
                          else
                          {
                            wil::details::in1diag3::Return_Hr(
                              retaddr,
                              (void *)0x599,
                              (__int64)"onecore\\base\\telemetry\\utc\\service\\analysis\\eventtranscriptmanager.cpp",
                              (const char *)0x80004002LL);
                            wil::details::unique_storage<wil::details::resource_policy<HINSTANCE__ *,int (*)(HINSTANCE__ *),&int FreeLibrary(HINSTANCE__ *),wistd::integral_constant<unsigned __int64,0>,HINSTANCE__ *,HINSTANCE__ *,0,std::nullptr_t>>::reset(
                              v2,
                              0LL);
                            v30 = *v6;
                            *v6 = 0LL;
                            if ( v30 )
                              operator delete(v30);
                            return 2147500034LL;
                          }
                        }
                        else
                        {
                          wil::details::in1diag3::Return_Hr(
                            retaddr,
                            (void *)0x596,
                            (__int64)"onecore\\base\\telemetry\\utc\\service\\analysis\\eventtranscriptmanager.cpp",
                            (const char *)0x80004002LL);
                          wil::details::unique_storage<wil::details::resource_policy<HINSTANCE__ *,int (*)(HINSTANCE__ *),&int FreeLibrary(HINSTANCE__ *),wistd::integral_constant<unsigned __int64,0>,HINSTANCE__ *,HINSTANCE__ *,0,std::nullptr_t>>::reset(
                            v2,
                            0LL);
                          v28 = *v6;
                          *v6 = 0LL;
                          if ( v28 )
                            operator delete(v28);
                          return 2147500034LL;
                        }
                      }
                      else
                      {
                        wil::details::in1diag3::Return_Hr(
                          retaddr,
                          (void *)0x593,
                          (__int64)"onecore\\base\\telemetry\\utc\\service\\analysis\\eventtranscriptmanager.cpp",
                          (const char *)0x80004002LL);
                        wil::details::unique_storage<wil::details::resource_policy<HINSTANCE__ *,int (*)(HINSTANCE__ *),&int FreeLibrary(HINSTANCE__ *),wistd::integral_constant<unsigned __int64,0>,HINSTANCE__ *,HINSTANCE__ *,0,std::nullptr_t>>::reset(
                          v2,
                          0LL);
                        v26 = *v6;
                        *v6 = 0LL;
                        if ( v26 )
                          operator delete(v26);
                        return 2147500034LL;
                      }
                    }
                    else
                    {
                      wil::details::in1diag3::Return_Hr(
                        retaddr,
                        (void *)0x590,
                        (__int64)"onecore\\base\\telemetry\\utc\\service\\analysis\\eventtranscriptmanager.cpp",
                        (const char *)0x80004002LL);
                      wil::details::unique_storage<wil::details::resource_policy<HINSTANCE__ *,int (*)(HINSTANCE__ *),&int FreeLibrary(HINSTANCE__ *),wistd::integral_constant<unsigned __int64,0>,HINSTANCE__ *,HINSTANCE__ *,0,std::nullptr_t>>::reset(
                        v2,
                        0LL);
                      v24 = *v6;
                      *v6 = 0LL;
                      if ( v24 )
                        operator delete(v24);
                      return 2147500034LL;
                    }
                  }
                  else
                  {
                    wil::details::in1diag3::Return_Hr(
                      retaddr,
                      (void *)0x58D,
                      (__int64)"onecore\\base\\telemetry\\utc\\service\\analysis\\eventtranscriptmanager.cpp",
                      (const char *)0x80004002LL);
                    wil::details::unique_storage<wil::details::resource_policy<HINSTANCE__ *,int (*)(HINSTANCE__ *),&int FreeLibrary(HINSTANCE__ *),wistd::integral_constant<unsigned __int64,0>,HINSTANCE__ *,HINSTANCE__ *,0,std::nullptr_t>>::reset(
                      v2,
                      0LL);
                    v22 = *v6;
                    *v6 = 0LL;
                    if ( v22 )
                      operator delete(v22);
                    return 2147500034LL;
                  }
                }
                else
                {
                  wil::details::in1diag3::Return_Hr(
                    retaddr,
                    (void *)0x58A,
                    (__int64)"onecore\\base\\telemetry\\utc\\service\\analysis\\eventtranscriptmanager.cpp",
                    (const char *)0x80004002LL);
                  wil::details::unique_storage<wil::details::resource_policy<HINSTANCE__ *,int (*)(HINSTANCE__ *),&int FreeLibrary(HINSTANCE__ *),wistd::integral_constant<unsigned __int64,0>,HINSTANCE__ *,HINSTANCE__ *,0,std::nullptr_t>>::reset(
                    v2,
                    0LL);
                  v20 = *v6;
                  *v6 = 0LL;
                  if ( v20 )
                    operator delete(v20);
                  return 2147500034LL;
                }
              }
              else
              {
                wil::details::in1diag3::Return_Hr(
                  retaddr,
                  (void *)0x587,
                  (__int64)"onecore\\base\\telemetry\\utc\\service\\analysis\\eventtranscriptmanager.cpp",
                  (const char *)0x80004002LL);
                wil::details::unique_storage<wil::details::resource_policy<HINSTANCE__ *,int (*)(HINSTANCE__ *),&int FreeLibrary(HINSTANCE__ *),wistd::integral_constant<unsigned __int64,0>,HINSTANCE__ *,HINSTANCE__ *,0,std::nullptr_t>>::reset(
                  v2,
                  0LL);
                v18 = *v6;
                *v6 = 0LL;
                if ( v18 )
                  operator delete(v18);
                return 2147500034LL;
              }
            }
            else
            {
              wil::details::in1diag3::Return_Hr(
                retaddr,
                (void *)0x584,
                (__int64)"onecore\\base\\telemetry\\utc\\service\\analysis\\eventtranscriptmanager.cpp",
                (const char *)0x80004002LL);
              wil::details::unique_storage<wil::details::resource_policy<HINSTANCE__ *,int (*)(HINSTANCE__ *),&int FreeLibrary(HINSTANCE__ *),wistd::integral_constant<unsigned __int64,0>,HINSTANCE__ *,HINSTANCE__ *,0,std::nullptr_t>>::reset(
                v2,
                0LL);
              v16 = *v6;
              *v6 = 0LL;
              if ( v16 )
                operator delete(v16);
              return 2147500034LL;
            }
          }
          else
          {
            wil::details::in1diag3::Return_Hr(
              retaddr,
              (void *)0x581,
              (__int64)"onecore\\base\\telemetry\\utc\\service\\analysis\\eventtranscriptmanager.cpp",
              (const char *)0x80004002LL);
            wil::details::unique_storage<wil::details::resource_policy<HINSTANCE__ *,int (*)(HINSTANCE__ *),&int FreeLibrary(HINSTANCE__ *),wistd::integral_constant<unsigned __int64,0>,HINSTANCE__ *,HINSTANCE__ *,0,std::nullptr_t>>::reset(
              v2,
              0LL);
            v14 = *v6;
            *v6 = 0LL;
            if ( v14 )
              operator delete(v14);
            return 2147500034LL;
          }
        }
        else
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0x57E,
            (__int64)"onecore\\base\\telemetry\\utc\\service\\analysis\\eventtranscriptmanager.cpp",
            (const char *)0x80004002LL);
          wil::details::unique_storage<wil::details::resource_policy<HINSTANCE__ *,int (*)(HINSTANCE__ *),&int FreeLibrary(HINSTANCE__ *),wistd::integral_constant<unsigned __int64,0>,HINSTANCE__ *,HINSTANCE__ *,0,std::nullptr_t>>::reset(
            v2,
            0LL);
          v12 = *v6;
          *v6 = 0LL;
          if ( v12 )
            operator delete(v12);
          return 2147500034LL;
        }
      }
      operator delete(v8);
      v7 = 0LL;
    }
    if ( v7 )
      operator delete(v5);
    goto LABEL_8;
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0x5B5,
                           (__int64)"onecore\\base\\telemetry\\utc\\service\\analysis\\eventtranscriptmanager.cpp",
                           v11);
  }
  return result;
}
