/*
 * XREFs of ??0ScenariosSqliteTable@Diagnostics@Microsoft@@QEAA@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@_N@Z @ 0x180131A38
 * Callers:
 *     ?InitializeHost@LifetimeManager@Diagnostics@Microsoft@@QEAAXXZ @ 0x180083A74 (-InitializeHost@LifetimeManager@Diagnostics@Microsoft@@QEAAXXZ.c)
 * Callees:
 *     __security_check_cookie @ 0x18000B650 (__security_check_cookie.c)
 *     ?ExpandEnvironmentStringsInString@String@Utils@Diagnostics@Microsoft@@SAXAEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@_NPEAX@Z @ 0x180012F04 (-ExpandEnvironmentStringsInString@String@Utils@Diagnostics@Microsoft@@SAXAEAV-$basic_string@_WU-.c)
 *     ?IsTestHookEnabled@General@Utils@Diagnostics@Microsoft@@SA_NV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x180043770 (-IsTestHookEnabled@General@Utils@Diagnostics@Microsoft@@SA_NV-$basic_string_view@_WU-$char_trait.c)
 *     ?_Buyheadnode@?$_Tree_comp_alloc@V?$_Tmap_traits@U_GUID@@KULessGuid@@V?$allocator@U?$pair@$$CBU_GUID@@K@std@@@std@@$0A@@std@@@std@@QEAAPEAU?$_Tree_node@U?$pair@$$CBU_GUID@@K@std@@PEAX@2@XZ @ 0x18004FF54 (-_Buyheadnode@-$_Tree_comp_alloc@V-$_Tmap_traits@U_GUID@@KULessGuid@@V-$allocator@U-$pair@$$CBU_.c)
 *     ??0?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@QEB_W_K@Z @ 0x1800684FC (--0-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@QEB_W_K@Z.c)
 *     ??0TpSerialWork@Diagnostics@Microsoft@@QEAA@XZ @ 0x18007CB88 (--0TpSerialWork@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?Initialize@ScenariosSqliteTable@Diagnostics@Microsoft@@AEAAX_N@Z @ 0x180134BA0 (-Initialize@ScenariosSqliteTable@Diagnostics@Microsoft@@AEAAX_N@Z.c)
 *     ?ResetDatabase@ScenariosSqliteTable@Diagnostics@Microsoft@@AEAAXJVResetType@EnumDetails@23@@Z @ 0x1801365BC (-ResetDatabase@ScenariosSqliteTable@Diagnostics@Microsoft@@AEAAXJVResetType@EnumDetails@23@@Z.c)
 */

// Hidden C++ exception states: #wind=9
Microsoft::Diagnostics::ScenariosSqliteTable *__fastcall Microsoft::Diagnostics::ScenariosSqliteTable::ScenariosSqliteTable(
        Microsoft::Diagnostics::ScenariosSqliteTable *this,
        __int64 a2,
        char a3)
{
  Microsoft::Diagnostics::ScenariosSqliteTable *v4; // rsi
  __int64 v5; // r8
  wil *v6; // rcx
  int v8; // eax
  Microsoft::Diagnostics::ScenariosSqliteTable *v9; // rbx
  _DWORD *v10; // rax
  int v11; // eax
  int v12; // [rsp+20h] [rbp-498h]
  _BYTE v13[64]; // [rsp+0h] [rbp-4B8h] BYREF
  __m128i v14; // [rsp+40h] [rbp-478h] BYREF
  int v15; // [rsp+50h] [rbp-468h] BYREF
  Microsoft::Diagnostics::ScenariosSqliteTable *v16; // [rsp+58h] [rbp-460h]
  __int64 v17; // [rsp+60h] [rbp-458h]
  __int128 v18; // [rsp+70h] [rbp-448h] BYREF
  _BYTE v19[984]; // [rsp+80h] [rbp-438h] BYREF
  __m128i v20[3]; // [rsp+458h] [rbp-60h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+4B8h] [rbp+0h]

  v17 = -2LL;
  v4 = this;
  v16 = this;
  *(_QWORD *)this = &Microsoft::Diagnostics::ScenariosSqliteTable::`vftable';
  std::wstring::wstring((__int64)this + 8, *(const void **)a2, *(_QWORD *)(a2 + 8));
  *((_QWORD *)v4 + 5) = 0LL;
  *((_DWORD *)v4 + 12) = 0;
  *((_QWORD *)v4 + 7) = 0LL;
  *((_QWORD *)v4 + 8) = 0LL;
  *((_QWORD *)v4 + 9) = 0LL;
  Microsoft::Diagnostics::TpSerialWork::TpSerialWork((Microsoft::Diagnostics::ScenariosSqliteTable *)((char *)v4 + 80));
  _Mtx_init_in_situ((Microsoft::Diagnostics::ScenariosSqliteTable *)((char *)v4 + 192), 258);
  *((_QWORD *)v4 + 34) = 0LL;
  *((_QWORD *)v4 + 35) = 0LL;
  *((_QWORD *)v4 + 34) = std::_Tree_comp_alloc<std::_Tmap_traits<_GUID,unsigned long,LessGuid,std::allocator<std::pair<_GUID const,unsigned long>>,0>>::_Buyheadnode();
  *((_QWORD *)v4 + 36) = 0LL;
  Microsoft::Diagnostics::Utils::String::ExpandEnvironmentStringsInString((WCHAR *)v4 + 4, 1);
  v14 = *(__m128i *)&off_1802A0180;
  if ( Microsoft::Diagnostics::Utils::General::IsTestHookEnabled((__int128 *)v14.m128i_i8) || a3 )
  {
    LOBYTE(v5) = 2;
    Microsoft::Diagnostics::ScenariosSqliteTable::ResetDatabase(v4, 0LL, v5);
  }
  try
  {
    Microsoft::Diagnostics::ScenariosSqliteTable::Initialize(v4, 0);
  }
  catch ( ... )
  {
    v8 = wil::ResultFromCaughtException(v6);
    v15 = v8;
    if ( v8 >= 0 )
    {
      v9 = v16;
    }
    else
    {
      v14.m128i_i64[0] = (__int64)L"ScenariosSqliteEventStore_StorageCreationFailed";
      v14.m128i_i64[1] = 47LL;
      LOBYTE(v12) = 1;
      Microsoft::Diagnostics::AsimovSyntheticEvent::AsimovSyntheticEvent(
        (unsigned int)v13 + 128,
        (unsigned int)v13 + 64,
        0x1000000,
        0,
        v12,
        0,
        0);
      v14.m128i_i64[0] = (__int64)L"Path";
      v14.m128i_i64[1] = 4LL;
      v9 = v16;
      Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<std::wstring>(
        (unsigned int)v13 + 128,
        v20,
        &v14,
        (_QWORD *)v16 + 1);
      v14.m128i_i64[0] = (__int64)L"ErrorCode";
      v14.m128i_i64[1] = 9LL;
      Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<long>((__int64)v19, (__int64)v20, &v14, (__int64)&v15);
      v18 = 0LL;
      v10 = Microsoft::Diagnostics::Utils::Enum::MakeEnumSet<Microsoft::Diagnostics::PersistSyntheticOptions>(
              &v14,
              (__int64)&v18);
      v11 = Microsoft::Diagnostics::AsimovEventSerializer::PersistSyntheticEvent(
              (Microsoft::Diagnostics::AsimovSyntheticEvent *)v19,
              *v10);
      if ( v11 < 0 )
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          57LL,
          (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\base\\scenariossqlitetable.cpp",
          (const char *)(unsigned int)v11);
      Microsoft::Diagnostics::AsimovSyntheticEvent::~AsimovSyntheticEvent((Microsoft::Diagnostics::AsimovSyntheticEvent *)v19);
      v8 = v15;
    }
    Microsoft::Diagnostics::ScenariosSqliteTable::ResetDatabase(v9, (unsigned int)v8, 0LL);
    return v16;
  }
  return v4;
}
