/*
 * XREFs of ?InitializeSqliteApi@EventTranscriptManager@Diagnostics@Microsoft@@AEAAJXZ @ 0x18020AAFC
 * Callers:
 *     ?OpenReadAdpiConnection@EventTranscriptManager@Diagnostics@Microsoft@@AEAAJXZ @ 0x18020B7A4 (-OpenReadAdpiConnection@EventTranscriptManager@Diagnostics@Microsoft@@AEAAJXZ.c)
 *     ?PersistEvent@EventTranscriptManager@Diagnostics@Microsoft@@QEAAXV?$basic_string_view@DU?$char_traits@D@std@@@std@@AEBVIAsimovEvent@23@@Z @ 0x18020BDD0 (-PersistEvent@EventTranscriptManager@Diagnostics@Microsoft@@QEAAXV-$basic_string_view@DU-$char_t.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180003B9C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??2@YAPEAX_K@Z @ 0x18000B854 (--2@YAPEAX_K@Z.c)
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x18000BDBC (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     memset_0 @ 0x18000C78E (memset_0.c)
 *     ?reset@?$unique_storage@U?$resource_policy@PEAUHINSTANCE__@@P6AHPEAU1@@Z$1?FreeLibrary@@YAH0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@$0A@$$T@details@wil@@@details@wil@@QEAAXPEAUHINSTANCE__@@@Z @ 0x1800A1CA0 (-reset@-$unique_storage@U-$resource_policy@PEAUHINSTANCE__@@P6AHPEAU1@@Z$1-FreeLibrary@@YAH0@ZU-.c)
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
  _QWORD *v27; // rbx
  void *v28; // rcx
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]
  char v31; // [rsp+40h] [rbp+8h] BYREF

  v2 = (HMODULE *)((char *)this + 48);
  Library = LoadLibraryExW(L"winsqlite3.dll", 0LL, 0x800u);
  wil::details::unique_storage<wil::details::resource_policy<HINSTANCE__ *,int (*)(HINSTANCE__ *),&int FreeLibrary(HINSTANCE__ *),wistd::integral_constant<unsigned __int64,0>,HINSTANCE__ *,0,std::nullptr_t>>::reset(
    v2,
    Library);
  if ( !*v2 )
  {
    v4 = -2147024770;
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x40E,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\analysis\\eventtranscriptmanager.cpp",
      (const char *)0x8007007ELL);
    return v4;
  }
  v5 = operator new(0x8A8uLL);
  memset_0(v5, 0, 0x8A8uLL);
  v6 = (char *)this + 56;
  v7 = v5;
  if ( v6 == &v31 )
    goto LABEL_6;
  v8 = *(void **)v6;
  v7 = 0LL;
  *(_QWORD *)v6 = v5;
  if ( v8 )
  {
    operator delete(v8, (const struct std::nothrow_t *)0x8A8);
    v5 = 0LL;
LABEL_6:
    if ( v5 )
      operator delete(v7, (const struct std::nothrow_t *)0x8A8);
  }
  memset_0(*(void **)v6, 0, 0x8A8uLL);
  v9 = *(_QWORD **)v6;
  v9[70] = GetProcAddress(*v2, "sqlite3_open");
  if ( *(_QWORD *)(*(_QWORD *)v6 + 560LL) )
  {
    v10 = *(_QWORD **)v6;
    v10[135] = GetProcAddress(*v2, "sqlite3_open_v2");
    if ( *(_QWORD *)(*(_QWORD *)v6 + 1080LL) )
    {
      v12 = *(_QWORD **)v6;
      v12[16] = GetProcAddress(*v2, "sqlite3_close");
      if ( *(_QWORD *)(*(_QWORD *)v6 + 128LL) )
      {
        v13 = *(_QWORD **)v6;
        v13[77] = GetProcAddress(*v2, "sqlite3_reset");
        if ( *(_QWORD *)(*(_QWORD *)v6 + 616LL) )
        {
          v14 = *(_QWORD **)v6;
          v14[57] = GetProcAddress(*v2, "sqlite3_finalize");
          if ( *(_QWORD *)(*(_QWORD *)v6 + 456LL) )
          {
            v15 = *(_QWORD **)v6;
            v15[58] = GetProcAddress(*v2, "sqlite3_free");
            if ( *(_QWORD *)(*(_QWORD *)v6 + 464LL) )
            {
              v16 = *(_QWORD **)v6;
              v16[53] = GetProcAddress(*v2, "sqlite3_errmsg");
              if ( *(_QWORD *)(*(_QWORD *)v6 + 424LL) )
              {
                v17 = *(_QWORD **)v6;
                v17[183] = GetProcAddress(*v2, "sqlite3_errstr");
                if ( *(_QWORD *)(*(_QWORD *)v6 + 1464LL) )
                {
                  v18 = *(_QWORD **)v6;
                  v18[116] = GetProcAddress(*v2, "sqlite3_prepare_v2");
                  if ( *(_QWORD *)(*(_QWORD *)v6 + 928LL) )
                  {
                    v19 = *(_QWORD **)v6;
                    v19[94] = GetProcAddress(*v2, "sqlite3_step");
                    if ( *(_QWORD *)(*(_QWORD *)v6 + 752LL) )
                    {
                      v20 = *(_QWORD **)v6;
                      v20[55] = GetProcAddress(*v2, "sqlite3_exec");
                      if ( *(_QWORD *)(*(_QWORD *)v6 + 440LL) )
                      {
                        v21 = *(_QWORD **)v6;
                        v21[10] = GetProcAddress(*v2, "sqlite3_bind_text");
                        if ( *(_QWORD *)(*(_QWORD *)v6 + 80LL) )
                        {
                          v22 = *(_QWORD **)v6;
                          v22[4] = GetProcAddress(*v2, "sqlite3_bind_int");
                          if ( *(_QWORD *)(*(_QWORD *)v6 + 32LL) )
                          {
                            v23 = *(_QWORD **)v6;
                            v23[5] = GetProcAddress(*v2, "sqlite3_bind_int64");
                            if ( *(_QWORD *)(*(_QWORD *)v6 + 40LL) )
                            {
                              v24 = *(_QWORD **)v6;
                              v24[28] = GetProcAddress(*v2, "sqlite3_column_int");
                              if ( *(_QWORD *)(*(_QWORD *)v6 + 224LL) )
                              {
                                v25 = *(_QWORD **)v6;
                                v25[29] = GetProcAddress(*v2, "sqlite3_column_int64");
                                if ( *(_QWORD *)(*(_QWORD *)v6 + 232LL) )
                                {
                                  v26 = *(_QWORD **)v6;
                                  v26[36] = GetProcAddress(*v2, "sqlite3_column_text");
                                  if ( *(_QWORD *)(*(_QWORD *)v6 + 288LL) )
                                  {
                                    v27 = *(_QWORD **)v6;
                                    v27[64] = GetProcAddress(*v2, "sqlite3_interrupt");
                                    if ( *(_QWORD *)(*(_QWORD *)v6 + 512LL) )
                                      return 0;
                                    v11 = 1101LL;
                                  }
                                  else
                                  {
                                    v11 = 1098LL;
                                  }
                                }
                                else
                                {
                                  v11 = 1095LL;
                                }
                              }
                              else
                              {
                                v11 = 1092LL;
                              }
                            }
                            else
                            {
                              v11 = 1089LL;
                            }
                          }
                          else
                          {
                            v11 = 1086LL;
                          }
                        }
                        else
                        {
                          v11 = 1083LL;
                        }
                      }
                      else
                      {
                        v11 = 1080LL;
                      }
                    }
                    else
                    {
                      v11 = 1077LL;
                    }
                  }
                  else
                  {
                    v11 = 1074LL;
                  }
                }
                else
                {
                  v11 = 1071LL;
                }
              }
              else
              {
                v11 = 1068LL;
              }
            }
            else
            {
              v11 = 1065LL;
            }
          }
          else
          {
            v11 = 1062LL;
          }
        }
        else
        {
          v11 = 1059LL;
        }
      }
      else
      {
        v11 = 1056LL;
      }
    }
    else
    {
      v11 = 1053LL;
    }
  }
  else
  {
    v11 = 1050LL;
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
  v28 = *(void **)v6;
  *(_QWORD *)v6 = 0LL;
  if ( v28 )
    operator delete(v28, (const struct std::nothrow_t *)0x8A8);
  return v4;
}
