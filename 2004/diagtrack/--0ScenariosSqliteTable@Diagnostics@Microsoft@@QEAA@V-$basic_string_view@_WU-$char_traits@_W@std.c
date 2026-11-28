/*
 * XREFs of ??0ScenariosSqliteTable@Diagnostics@Microsoft@@QEAA@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@_N@Z @ 0x1801F05B4
 * Callers:
 *     ?InitializeHost@LifetimeManager@Diagnostics@Microsoft@@QEAAXXZ @ 0x180186A74 (-InitializeHost@LifetimeManager@Diagnostics@Microsoft@@QEAAXXZ.c)
 * Callees:
 *     ??$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z @ 0x18002AAE0 (--$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z.c)
 *     ?IsTestHookEnabled@General@Utils@Diagnostics@Microsoft@@SA_NV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x180030C80 (-IsTestHookEnabled@General@Utils@Diagnostics@Microsoft@@SA_NV-$basic_string_view@_WU-$char_trait.c)
 *     ?ExpandEnvironmentStringsInString@String@Utils@Diagnostics@Microsoft@@SAXAEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@_NPEAX@Z @ 0x180031A28 (-ExpandEnvironmentStringsInString@String@Utils@Diagnostics@Microsoft@@SAXAEAV-$basic_string@_WU-.c)
 *     ??0recursive_mutex@std@@QEAA@XZ @ 0x180078314 (--0recursive_mutex@std@@QEAA@XZ.c)
 *     ??0?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@QEB_W_K@Z @ 0x1800B0610 (--0-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@QEB_W_K@Z.c)
 *     ??0TpSerialWork@Diagnostics@Microsoft@@QEAA@XZ @ 0x180153398 (--0TpSerialWork@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     __security_check_cookie @ 0x18015D200 (__security_check_cookie.c)
 *     ?Initialize@ScenariosSqliteTable@Diagnostics@Microsoft@@AEAAX_N@Z @ 0x1801F19DC (-Initialize@ScenariosSqliteTable@Diagnostics@Microsoft@@AEAAX_N@Z.c)
 *     ?ResetDatabase@ScenariosSqliteTable@Diagnostics@Microsoft@@AEAAXJVResetType@EnumDetails@23@@Z @ 0x1801F29DC (-ResetDatabase@ScenariosSqliteTable@Diagnostics@Microsoft@@AEAAXJVResetType@EnumDetails@23@@Z.c)
 */

// Hidden C++ exception states: #wind=9
char **__fastcall Microsoft::Diagnostics::ScenariosSqliteTable::ScenariosSqliteTable(char **this, __int64 a2, char a3)
{
  char **v4; // rsi
  _QWORD *v5; // rax
  __int64 v6; // r8
  wil *v7; // rcx
  int v9; // eax
  char **v10; // rbx
  int *v11; // rax
  int v12; // eax
  __int64 v13; // [rsp+0h] [rbp-4A8h] BYREF
  __m128i v14; // [rsp+40h] [rbp-468h] BYREF
  int v15; // [rsp+50h] [rbp-458h] BYREF
  char **v16; // [rsp+58h] [rbp-450h]
  __int128 v17; // [rsp+60h] [rbp-448h] BYREF
  _BYTE v18[984]; // [rsp+70h] [rbp-438h] BYREF
  _OWORD v19[3]; // [rsp+448h] [rbp-60h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+4A8h] [rbp+0h]

  v4 = this;
  v16 = this;
  *this = (char *)&Microsoft::Diagnostics::ScenariosSqliteTable::`vftable';
  std::wstring::wstring(this + 1, *(void **)a2, *(_QWORD *)(a2 + 8));
  v4[5] = 0LL;
  *((_DWORD *)v4 + 12) = 0;
  v4[7] = 0LL;
  v4[8] = 0LL;
  v4[9] = 0LL;
  Microsoft::Diagnostics::TpSerialWork::TpSerialWork((std::recursive_mutex *)(v4 + 10));
  std::recursive_mutex::recursive_mutex((std::recursive_mutex *)(v4 + 24));
  v4[34] = 0LL;
  v4[35] = 0LL;
  v5 = std::_Allocate<16,std::_Default_allocate_traits,0>(0x30uLL);
  *v5 = v5;
  v5[1] = v5;
  v5[2] = v5;
  *((_WORD *)v5 + 12) = 257;
  v4[34] = (char *)v5;
  v4[36] = 0LL;
  Microsoft::Diagnostics::Utils::String::ExpandEnvironmentStringsInString((WCHAR *)v4 + 4, 1);
  v14 = *(__m128i *)&off_1802DA7E0;
  if ( Microsoft::Diagnostics::Utils::General::IsTestHookEnabled((__int128 *)v14.m128i_i8) || a3 )
  {
    LOBYTE(v6) = 2;
    Microsoft::Diagnostics::ScenariosSqliteTable::ResetDatabase(v4, 0LL, v6);
  }
  try
  {
    Microsoft::Diagnostics::ScenariosSqliteTable::Initialize((Microsoft::Diagnostics::ScenariosSqliteTable *)v4, 0);
  }
  catch ( ... )
  {
    v9 = wil::ResultFromCaughtException(v7);
    v15 = v9;
    if ( v9 >= 0 )
    {
      v10 = v16;
    }
    else
    {
      v14.m128i_i64[0] = (__int64)L"ScenariosSqliteEventStore_StorageCreationFailed";
      v14.m128i_i64[1] = 47LL;
      Microsoft::Diagnostics::AsimovSyntheticEvent::AsimovSyntheticEvent(
        (__int64)v18,
        (__int64)&v14,
        0x1000000LL,
        0x800000000000LL,
        1,
        0,
        0);
      v14.m128i_i64[0] = (__int64)L"Path";
      v14.m128i_i64[1] = 4LL;
      v10 = v16;
      Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<std::wstring>((unsigned int)&v13 + 112, v19, &v14, v16 + 1);
      v14.m128i_i64[0] = (__int64)L"ErrorCode";
      v14.m128i_i64[1] = 9LL;
      Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<long>((__int64)v18, v19, &v14, (char *)&v15);
      v17 = 0LL;
      v11 = Microsoft::Diagnostics::Utils::Enum::MakeEnumSet<Microsoft::Diagnostics::PersistSyntheticOptions>(
              &v14,
              (__int64)&v17);
      v12 = Microsoft::Diagnostics::AsimovEventSerializer::PersistSyntheticEvent(
              (Microsoft::Diagnostics::IAsimovEvent *)v18,
              *v11);
      if ( v12 < 0 )
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          (void *)0x39,
          (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\base\\scenariossqlitetable.cpp",
          (const char *)(unsigned int)v12);
      Microsoft::Diagnostics::AsimovSyntheticEvent::~AsimovSyntheticEvent((Microsoft::Diagnostics::AsimovSyntheticEvent *)v18);
      v9 = v15;
    }
    Microsoft::Diagnostics::ScenariosSqliteTable::ResetDatabase(v10, (unsigned int)v9, 0LL);
    return v16;
  }
  return v4;
}
