/*
 * XREFs of ??0ScenariosSqliteTable@Diagnostics@Microsoft@@QEAA@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@_N@Z @ 0x1801EFD54
 * Callers:
 *     ?InitializeHost@LifetimeManager@Diagnostics@Microsoft@@QEAAXXZ @ 0x18017EBD4 (-InitializeHost@LifetimeManager@Diagnostics@Microsoft@@QEAAXXZ.c)
 * Callees:
 *     ?IsTestHookEnabled@General@Utils@Diagnostics@Microsoft@@SA_NV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x180026E44 (-IsTestHookEnabled@General@Utils@Diagnostics@Microsoft@@SA_NV-$basic_string_view@_WU-$char_trait.c)
 *     ?ExpandEnvironmentStringsInString@String@Utils@Diagnostics@Microsoft@@SAXAEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@_NPEAX@Z @ 0x180028CF8 (-ExpandEnvironmentStringsInString@String@Utils@Diagnostics@Microsoft@@SAXAEAV-$basic_string@_WU-.c)
 *     ??$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z @ 0x18006D0B0 (--$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z.c)
 *     ??0?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@QEB_W_K@Z @ 0x1800BEC00 (--0-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@QEB_W_K@Z.c)
 *     ??0recursive_mutex@std@@QEAA@XZ @ 0x1800E4530 (--0recursive_mutex@std@@QEAA@XZ.c)
 *     ??0TpSerialWork@Diagnostics@Microsoft@@QEAA@XZ @ 0x18014E000 (--0TpSerialWork@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     __security_check_cookie @ 0x180154900 (__security_check_cookie.c)
 *     ?Initialize@ScenariosSqliteTable@Diagnostics@Microsoft@@AEAAX_N@Z @ 0x1801F116C (-Initialize@ScenariosSqliteTable@Diagnostics@Microsoft@@AEAAX_N@Z.c)
 *     ?ResetDatabase@ScenariosSqliteTable@Diagnostics@Microsoft@@AEAAXJVResetType@EnumDetails@23@@Z @ 0x1801F216C (-ResetDatabase@ScenariosSqliteTable@Diagnostics@Microsoft@@AEAAXJVResetType@EnumDetails@23@@Z.c)
 */

// Hidden C++ exception states: #wind=9
char **__fastcall Microsoft::Diagnostics::ScenariosSqliteTable::ScenariosSqliteTable(
        char **this,
        __int64 a2,
        char a3,
        __int64 a4)
{
  char **v5; // rsi
  _QWORD *v6; // rax
  __int64 v7; // r8
  wil *v8; // rcx
  int v10; // eax
  char **v11; // rbx
  unsigned int *v12; // rax
  int v13; // eax
  __int64 v14; // [rsp+0h] [rbp-4A8h] BYREF
  __m128i v15; // [rsp+40h] [rbp-468h] BYREF
  int v16; // [rsp+50h] [rbp-458h] BYREF
  char **v17; // [rsp+58h] [rbp-450h]
  __int128 v18; // [rsp+60h] [rbp-448h] BYREF
  char *v19[123]; // [rsp+70h] [rbp-438h] BYREF
  _OWORD v20[3]; // [rsp+448h] [rbp-60h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+4A8h] [rbp+0h]

  v5 = this;
  v17 = this;
  *this = (char *)&Microsoft::Diagnostics::ScenariosSqliteTable::`vftable';
  std::wstring::wstring(this + 1, *(void **)a2, *(_QWORD *)(a2 + 8), a4);
  v5[5] = 0LL;
  *((_DWORD *)v5 + 12) = 0;
  v5[7] = 0LL;
  v5[8] = 0LL;
  v5[9] = 0LL;
  Microsoft::Diagnostics::TpSerialWork::TpSerialWork((std::recursive_mutex *)(v5 + 10));
  std::recursive_mutex::recursive_mutex((std::recursive_mutex *)(v5 + 24));
  v5[34] = 0LL;
  v5[35] = 0LL;
  v6 = std::_Allocate<16,std::_Default_allocate_traits,0>(0x30uLL);
  *v6 = v6;
  v6[1] = v6;
  v6[2] = v6;
  *((_WORD *)v6 + 12) = 257;
  v5[34] = (char *)v6;
  v5[36] = 0LL;
  Microsoft::Diagnostics::Utils::String::ExpandEnvironmentStringsInString((WCHAR *)v5 + 4, 1);
  v15 = *(__m128i *)&off_1802DCA70;
  if ( Microsoft::Diagnostics::Utils::General::IsTestHookEnabled((__int128 *)v15.m128i_i8) || a3 )
  {
    LOBYTE(v7) = 2;
    Microsoft::Diagnostics::ScenariosSqliteTable::ResetDatabase(v5, 0LL, v7);
  }
  try
  {
    Microsoft::Diagnostics::ScenariosSqliteTable::Initialize((Microsoft::Diagnostics::ScenariosSqliteTable *)v5, 0);
  }
  catch ( ... )
  {
    v10 = wil::ResultFromCaughtException(v8);
    v16 = v10;
    if ( v10 >= 0 )
    {
      v11 = v17;
    }
    else
    {
      v15.m128i_i64[0] = (__int64)L"ScenariosSqliteEventStore_StorageCreationFailed";
      v15.m128i_i64[1] = 47LL;
      Microsoft::Diagnostics::AsimovSyntheticEvent::AsimovSyntheticEvent(
        (__int64)v19,
        (__int64)&v15,
        0x1000000LL,
        0x800000000000LL,
        1,
        0,
        0);
      v15.m128i_i64[0] = (__int64)L"Path";
      v15.m128i_i64[1] = 4LL;
      v11 = v17;
      Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<std::wstring>((unsigned int)&v14 + 112, v20, &v15, v17 + 1);
      v15.m128i_i64[0] = (__int64)L"ErrorCode";
      v15.m128i_i64[1] = 9LL;
      Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<long>((__int64)v19, v20, &v15, (char *)&v16);
      v18 = 0LL;
      v12 = Microsoft::Diagnostics::Utils::Enum::MakeEnumSet<Microsoft::Diagnostics::PersistSyntheticOptions>(
              &v15,
              (__int64)&v18);
      v13 = Microsoft::Diagnostics::AsimovEventSerializer::PersistSyntheticEvent(
              (struct Microsoft::Diagnostics::AsimovSyntheticEvent *)v19,
              *v12);
      if ( v13 < 0 )
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          (void *)0x39,
          (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\base\\scenariossqlitetable.cpp",
          (const char *)(unsigned int)v13);
      Microsoft::Diagnostics::AsimovSyntheticEvent::~AsimovSyntheticEvent(v19);
      v10 = v16;
    }
    Microsoft::Diagnostics::ScenariosSqliteTable::ResetDatabase(v11, (unsigned int)v10, 0LL);
    return v17;
  }
  return v5;
}
