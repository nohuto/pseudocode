/*
 * XREFs of ?InitializeSqliteApi@EventTranscriptManager@Diagnostics@Microsoft@@AEAAJXZ @ 0x1801AFA24
 * Callers:
 *     ?PersistEvent@EventTranscriptManager@Diagnostics@Microsoft@@QEAAXAEBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@AEBVIAsimovEvent@23@@Z @ 0x1801B09F0 (-PersistEvent@EventTranscriptManager@Diagnostics@Microsoft@@QEAAXAEBV-$basic_string@DU-$char_tra.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180005364 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??2@YAPEAX_K@Z @ 0x18000B328 (--2@YAPEAX_K@Z.c)
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x18000B828 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     memset_0 @ 0x18000C15C (memset_0.c)
 *     ?reset@?$unique_storage@U?$resource_policy@PEAUHINSTANCE__@@P6AHPEAU1@@Z$1?FreeLibrary@@YAH0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@$0A@$$T@details@wil@@@details@wil@@QEAAXPEAUHINSTANCE__@@@Z @ 0x18008915C (-reset@-$unique_storage@U-$resource_policy@PEAUHINSTANCE__@@P6AHPEAU1@@Z$1-FreeLibrary@@YAH0@ZU-.c)
 */

__int64 __fastcall Microsoft::Diagnostics::EventTranscriptManager::InitializeSqliteApi(
        Microsoft::Diagnostics::EventTranscriptManager *this)
{
  HMODULE *v2; // rsi
  HMODULE Library; // rax
  unsigned int v4; // ebx
  void *v5; // rbp
  char *v6; // rdi
  void *v7; // rbx
  void *v8; // rcx
  _QWORD *v9; // rbx
  _QWORD *v10; // rbx
  __int64 v11; // rdx
  _QWORD *v12; // rbx
  _QWORD *v13; // rbx
  _QWORD *v14; // rbx
  _QWORD *v15; // rbx
  _QWORD *v16; // rbx
  _QWORD *v17; // rbx
  _QWORD *v18; // rbx
  _QWORD *v19; // rbx
  _QWORD *v20; // rbx
  _QWORD *v21; // rbx
  _QWORD *v22; // rbx
  _QWORD *v23; // rbx
  _QWORD *v24; // rbx
  _QWORD *v25; // rbx
  _QWORD *v26; // rbx
  void *v27; // rcx
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]
  char v30; // [rsp+40h] [rbp+8h] BYREF

  v2 = (HMODULE *)((char *)this + 40);
  Library = LoadLibraryExW(L"winsqlite3.dll", 0LL, 0x800u);
  wil::details::unique_storage<wil::details::resource_policy<HINSTANCE__ *,int (*)(HINSTANCE__ *),&int FreeLibrary(HINSTANCE__ *),wistd::integral_constant<unsigned __int64,0>,HINSTANCE__ *,0,std::nullptr_t>>::reset(
    v2,
    Library);
  if ( !*v2 )
  {
    v4 = -2147024770;
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x3AD,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\analysis\\eventtranscriptmanager.cpp",
      (const char *)0x8007007ELL);
    return v4;
  }
  v5 = operator new(0x6F0uLL);
  memset_0(v5, 0, 0x6F0uLL);
  v6 = (char *)this + 48;
  v7 = v5;
  if ( v6 == &v30 )
    goto LABEL_6;
  v8 = *(void **)v6;
  v7 = 0LL;
  *(_QWORD *)v6 = v5;
  if ( v8 )
  {
    operator delete(v8);
    v5 = 0LL;
LABEL_6:
    if ( v5 )
      operator delete(v7);
  }
  memset_0(*(void **)v6, 0, 0x6F0uLL);
  v9 = *(_QWORD **)v6;
  v9[70] = GetProcAddress(*v2, "sqlite3_open");
  if ( *(_QWORD *)(*(_QWORD *)v6 + 560LL) )
  {
    v10 = *(_QWORD **)v6;
    v10[16] = GetProcAddress(*v2, "sqlite3_close");
    if ( *(_QWORD *)(*(_QWORD *)v6 + 128LL) )
    {
      v12 = *(_QWORD **)v6;
      v12[77] = GetProcAddress(*v2, "sqlite3_reset");
      if ( *(_QWORD *)(*(_QWORD *)v6 + 616LL) )
      {
        v13 = *(_QWORD **)v6;
        v13[57] = GetProcAddress(*v2, "sqlite3_finalize");
        if ( *(_QWORD *)(*(_QWORD *)v6 + 456LL) )
        {
          v14 = *(_QWORD **)v6;
          v14[58] = GetProcAddress(*v2, "sqlite3_free");
          if ( *(_QWORD *)(*(_QWORD *)v6 + 464LL) )
          {
            v15 = *(_QWORD **)v6;
            v15[53] = GetProcAddress(*v2, "sqlite3_errmsg");
            if ( *(_QWORD *)(*(_QWORD *)v6 + 424LL) )
            {
              v16 = *(_QWORD **)v6;
              v16[183] = GetProcAddress(*v2, "sqlite3_errstr");
              if ( *(_QWORD *)(*(_QWORD *)v6 + 1464LL) )
              {
                v17 = *(_QWORD **)v6;
                v17[116] = GetProcAddress(*v2, "sqlite3_prepare_v2");
                if ( *(_QWORD *)(*(_QWORD *)v6 + 928LL) )
                {
                  v18 = *(_QWORD **)v6;
                  v18[94] = GetProcAddress(*v2, "sqlite3_step");
                  if ( *(_QWORD *)(*(_QWORD *)v6 + 752LL) )
                  {
                    v19 = *(_QWORD **)v6;
                    v19[55] = GetProcAddress(*v2, "sqlite3_exec");
                    if ( *(_QWORD *)(*(_QWORD *)v6 + 440LL) )
                    {
                      v20 = *(_QWORD **)v6;
                      v20[10] = GetProcAddress(*v2, "sqlite3_bind_text");
                      if ( *(_QWORD *)(*(_QWORD *)v6 + 80LL) )
                      {
                        v21 = *(_QWORD **)v6;
                        v21[4] = GetProcAddress(*v2, "sqlite3_bind_int");
                        if ( *(_QWORD *)(*(_QWORD *)v6 + 32LL) )
                        {
                          v22 = *(_QWORD **)v6;
                          v22[5] = GetProcAddress(*v2, "sqlite3_bind_int64");
                          if ( *(_QWORD *)(*(_QWORD *)v6 + 40LL) )
                          {
                            v23 = *(_QWORD **)v6;
                            v23[28] = GetProcAddress(*v2, "sqlite3_column_int");
                            if ( *(_QWORD *)(*(_QWORD *)v6 + 224LL) )
                            {
                              v24 = *(_QWORD **)v6;
                              v24[29] = GetProcAddress(*v2, "sqlite3_column_int64");
                              if ( *(_QWORD *)(*(_QWORD *)v6 + 232LL) )
                              {
                                v25 = *(_QWORD **)v6;
                                v25[36] = GetProcAddress(*v2, "sqlite3_column_text");
                                if ( *(_QWORD *)(*(_QWORD *)v6 + 288LL) )
                                {
                                  v26 = *(_QWORD **)v6;
                                  v26[64] = GetProcAddress(*v2, "sqlite3_interrupt");
                                  if ( *(_QWORD *)(*(_QWORD *)v6 + 512LL) )
                                    return 0;
                                  v11 = 1001LL;
                                }
                                else
                                {
                                  v11 = 998LL;
                                }
                              }
                              else
                              {
                                v11 = 995LL;
                              }
                            }
                            else
                            {
                              v11 = 992LL;
                            }
                          }
                          else
                          {
                            v11 = 989LL;
                          }
                        }
                        else
                        {
                          v11 = 986LL;
                        }
                      }
                      else
                      {
                        v11 = 983LL;
                      }
                    }
                    else
                    {
                      v11 = 980LL;
                    }
                  }
                  else
                  {
                    v11 = 977LL;
                  }
                }
                else
                {
                  v11 = 974LL;
                }
              }
              else
              {
                v11 = 971LL;
              }
            }
            else
            {
              v11 = 968LL;
            }
          }
          else
          {
            v11 = 965LL;
          }
        }
        else
        {
          v11 = 962LL;
        }
      }
      else
      {
        v11 = 959LL;
      }
    }
    else
    {
      v11 = 956LL;
    }
  }
  else
  {
    v11 = 953LL;
  }
  v4 = -2147467262;
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)v11,
    (__int64)"onecore\\base\\telemetry\\utc\\service\\analysis\\eventtranscriptmanager.cpp",
    (const char *)0x80004002LL);
  wil::details::unique_storage<wil::details::resource_policy<HINSTANCE__ *,int (*)(HINSTANCE__ *),&int FreeLibrary(HINSTANCE__ *),wistd::integral_constant<unsigned __int64,0>,HINSTANCE__ *,0,std::nullptr_t>>::reset(
    v2,
    0LL);
  v27 = *(void **)v6;
  *(_QWORD *)v6 = 0LL;
  if ( v27 )
    operator delete(v27);
  return v4;
}
