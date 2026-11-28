/*
 * XREFs of ??0ScenariosSqliteTable@Diagnostics@Microsoft@@QEAA@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@_N@Z @ 0x180130D34
 * Callers:
 *     ?InitializeHost@LifetimeManager@Diagnostics@Microsoft@@QEAAXXZ @ 0x18008E598 (-InitializeHost@LifetimeManager@Diagnostics@Microsoft@@QEAAXXZ.c)
 * Callees:
 *     __security_check_cookie @ 0x18000B530 (__security_check_cookie.c)
 *     ?ExpandEnvironmentStringsInString@String@Utils@Diagnostics@Microsoft@@SAXAEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@_NPEAX@Z @ 0x180012804 (-ExpandEnvironmentStringsInString@String@Utils@Diagnostics@Microsoft@@SAXAEAV-$basic_string@_WU-.c)
 *     ?IsTestHookEnabled@General@Utils@Diagnostics@Microsoft@@SA_NV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x1800431EC (-IsTestHookEnabled@General@Utils@Diagnostics@Microsoft@@SA_NV-$basic_string_view@_WU-$char_trait.c)
 *     ?_Buyheadnode@?$_Tree_comp_alloc@V?$_Tmap_traits@U_GUID@@KULessGuid@@V?$allocator@U?$pair@$$CBU_GUID@@K@std@@@std@@$0A@@std@@@std@@QEAAPEAU?$_Tree_node@U?$pair@$$CBU_GUID@@K@std@@PEAX@2@XZ @ 0x180055428 (-_Buyheadnode@-$_Tree_comp_alloc@V-$_Tmap_traits@U_GUID@@KULessGuid@@V-$allocator@U-$pair@$$CBU_.c)
 *     ??0?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@QEB_W_K@Z @ 0x180072D48 (--0-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@QEB_W_K@Z.c)
 *     ??0TpSerialWork@Diagnostics@Microsoft@@QEAA@XZ @ 0x180088334 (--0TpSerialWork@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?Initialize@ScenariosSqliteTable@Diagnostics@Microsoft@@AEAAX_N@Z @ 0x180132EFC (-Initialize@ScenariosSqliteTable@Diagnostics@Microsoft@@AEAAX_N@Z.c)
 *     ?ResetDatabase@ScenariosSqliteTable@Diagnostics@Microsoft@@AEAAXJVResetType@EnumDetails@23@@Z @ 0x180134E6C (-ResetDatabase@ScenariosSqliteTable@Diagnostics@Microsoft@@AEAAXJVResetType@EnumDetails@23@@Z.c)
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
  __int64 v11; // r8
  const char *v12; // r9
  int v13; // eax
  __int64 v14; // [rsp+0h] [rbp-3F8h] BYREF
  __m128i v15; // [rsp+40h] [rbp-3B8h] BYREF
  int v16; // [rsp+50h] [rbp-3A8h] BYREF
  Microsoft::Diagnostics::ScenariosSqliteTable *v17; // [rsp+58h] [rbp-3A0h]
  __int64 v18; // [rsp+60h] [rbp-398h]
  __int128 v19; // [rsp+70h] [rbp-388h] BYREF
  _BYTE v20[784]; // [rsp+80h] [rbp-378h] BYREF
  __m128i v21[4]; // [rsp+390h] [rbp-68h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+3F8h] [rbp+0h]

  v18 = -2LL;
  v4 = this;
  v17 = this;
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
  v15 = *(__m128i *)&off_1802680B0;
  if ( Microsoft::Diagnostics::Utils::General::IsTestHookEnabled(&v15) || a3 )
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
    v16 = v8;
    if ( v8 >= 0 )
    {
      v9 = v17;
    }
    else
    {
      v15.m128i_i64[0] = (__int64)L"ScenariosSqliteEventStore_StorageCreationFailed";
      v15.m128i_i64[1] = 47LL;
      Microsoft::Diagnostics::AsimovSyntheticEvent::AsimovSyntheticEvent(
        (__int64)v20,
        (__int128 *)v15.m128i_i8,
        0x1000000LL,
        0x800000000000LL,
        1,
        0,
        0);
      v15.m128i_i64[0] = (__int64)L"Path";
      v15.m128i_i64[1] = 4LL;
      v9 = v17;
      Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<std::wstring>(
        (unsigned int)&v14 + 128,
        v21,
        &v15,
        (_QWORD *)v17 + 1);
      v15.m128i_i64[0] = (__int64)L"ErrorCode";
      v15.m128i_i64[1] = 9LL;
      Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<long>((__int64)v20, (__int64)v21, &v15, (__int64)&v16);
      v19 = 0LL;
      v10 = (_DWORD *)Microsoft::Diagnostics::Utils::Enum::MakeEnumSet<Microsoft::Diagnostics::PersistSyntheticOptions>(
                        (unsigned __int64)&v15,
                        (unsigned __int8 **)&v19);
      v13 = Microsoft::Diagnostics::AsimovEventSerializer::PersistSyntheticEvent(
              (Microsoft::Diagnostics::AsimovSyntheticEvent *)v20,
              *v10,
              v11,
              v12);
      if ( v13 < 0 )
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          57LL,
          (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\base\\scenariossqlitetable.cpp",
          (const char *)(unsigned int)v13);
      Microsoft::Diagnostics::AsimovSyntheticEvent::~AsimovSyntheticEvent((Microsoft::Diagnostics::AsimovSyntheticEvent *)v20);
      v8 = v16;
    }
    Microsoft::Diagnostics::ScenariosSqliteTable::ResetDatabase(v9, (unsigned int)v8, 0LL);
    return v17;
  }
  return v4;
}
