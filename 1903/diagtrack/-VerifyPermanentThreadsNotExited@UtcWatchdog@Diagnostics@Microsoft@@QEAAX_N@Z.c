/*
 * XREFs of ?VerifyPermanentThreadsNotExited@UtcWatchdog@Diagnostics@Microsoft@@QEAAX_N@Z @ 0x1800B5CDC
 * Callers:
 *     ?UninitializeComponent@LifetimeManager@Diagnostics@Microsoft@@QEAAJXZ @ 0x18007DA1C (-UninitializeComponent@LifetimeManager@Diagnostics@Microsoft@@QEAAJXZ.c)
 *     ?OnTimerExpire@UtcWatchdog@Diagnostics@Microsoft@@AEAAXXZ @ 0x1800B5758 (-OnTimerExpire@UtcWatchdog@Diagnostics@Microsoft@@AEAAXXZ.c)
 * Callees:
 *     __security_check_cookie @ 0x18000B450 (__security_check_cookie.c)
 *     ??$?0V?$_String_iterator@V?$_String_val@U?$_Simple_types@D@std@@@std@@@std@@X@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@V?$_String_iterator@V?$_String_val@U?$_Simple_types@D@std@@@std@@@1@0AEBV?$allocator@_W@1@@Z @ 0x180023C3C (--$-0V-$_String_iterator@V-$_String_val@U-$_Simple_types@D@std@@@std@@@std@@X@-$basic_string@_WU.c)
 *     ?CrashUnexpectedThreadState@UtcWatchdog@Diagnostics@Microsoft@@AEAAXKV?$basic_string_view@DU?$char_traits@D@std@@@std@@K_NK@Z @ 0x18002A43C (-CrashUnexpectedThreadState@UtcWatchdog@Diagnostics@Microsoft@@AEAAXKV-$basic_string_view@DU-$ch.c)
 *     ?_Tidy_deallocate@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAAXXZ @ 0x180035080 (-_Tidy_deallocate@-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAAXXZ.c)
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAXXZ @ 0x1800350BC (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAXXZ.c)
 *     ??$MakeEnumSet@VPersistSyntheticOptions@Diagnostics@Microsoft@@@Enum@Utils@Diagnostics@Microsoft@@SA?AV?$bitset@$01@std@@V?$initializer_list@VPersistSyntheticOptions@Diagnostics@Microsoft@@@5@@Z @ 0x180036A0C (--$MakeEnumSet@VPersistSyntheticOptions@Diagnostics@Microsoft@@@Enum@Utils@Diagnostics@Microsoft.c)
 *     ??1AsimovSyntheticEvent@Diagnostics@Microsoft@@UEAA@XZ @ 0x180037BD0 (--1AsimovSyntheticEvent@Diagnostics@Microsoft@@UEAA@XZ.c)
 *     ?WaitOrTimeout@Os@Utils@Diagnostics@Microsoft@@SA_NPEAXK@Z @ 0x18003B538 (-WaitOrTimeout@Os@Utils@Diagnostics@Microsoft@@SA_NPEAXK@Z.c)
 *     ??$AddField@K@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEBK@Z @ 0x18003CAF8 (--$AddField@K@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V-$basic_s.c)
 *     ??$AddField@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@5@@Z @ 0x18003CCA0 (--$AddField@V-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@@AsimovSyntheticEve.c)
 *     ?PersistSyntheticEvent@AsimovEventSerializer@Diagnostics@Microsoft@@SAJAEAVAsimovSyntheticEvent@23@V?$bitset@$01@std@@@Z @ 0x180044750 (-PersistSyntheticEvent@AsimovEventSerializer@Diagnostics@Microsoft@@SAJAEAVAsimovSyntheticEvent@.c)
 *     ??$?0V?$basic_string_view@DU?$char_traits@D@std@@@std@@X@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAA@AEBV?$basic_string_view@DU?$char_traits@D@std@@@1@AEBV?$allocator@D@1@@Z @ 0x18006B074 (--$-0V-$basic_string_view@DU-$char_traits@D@std@@@std@@X@-$basic_string@DU-$char_traits@D@std@@V.c)
 *     ??0AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAA@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@UPrivacyDataType@@_KVTriggerPersistence@12@VTriggerLatency@12@_N@Z @ 0x1801ADCB4 (--0AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAA@V-$basic_string_view@_WU-$char_traits@_W@std.c)
 */

// Hidden C++ exception states: #wind=3
void __fastcall Microsoft::Diagnostics::UtcWatchdog::VerifyPermanentThreadsNotExited(
        Microsoft::Diagnostics::UtcWatchdog *this,
        char a2)
{
  __int128 *v4; // rbx
  __int128 *v5; // r14
  __int128 v6; // xmm6
  DWORD v7; // eax
  _QWORD *v8; // rcx
  _QWORD *v9; // rdx
  _DWORD *v10; // rax
  int v11; // [rsp+28h] [rbp-E0h]
  int v12; // [rsp+30h] [rbp-D8h]
  _BYTE v13[4]; // [rsp+48h] [rbp-C0h] BYREF
  DWORD ExitCode; // [rsp+4Ch] [rbp-BCh] BYREF
  _QWORD v15[3]; // [rsp+50h] [rbp-B8h] BYREF
  DWORD v16; // [rsp+68h] [rbp-A0h] BYREF
  int v17; // [rsp+6Ch] [rbp-9Ch] BYREF
  __int128 v18; // [rsp+78h] [rbp-90h]
  __int128 v19; // [rsp+88h] [rbp-80h]
  __int128 v20; // [rsp+98h] [rbp-70h]
  __int128 v21; // [rsp+A8h] [rbp-60h]
  __int64 v22; // [rsp+B8h] [rbp-50h]
  _QWORD v23[3]; // [rsp+C0h] [rbp-48h] BYREF
  unsigned __int64 v24; // [rsp+D8h] [rbp-30h]
  _QWORD v25[5]; // [rsp+E0h] [rbp-28h] BYREF
  int v26[246]; // [rsp+108h] [rbp+0h] BYREF
  __m128i v27[3]; // [rsp+4E0h] [rbp+3D8h] BYREF

  v22 = -2LL;
  v4 = (__int128 *)*((_QWORD *)this + 26);
  v5 = (__int128 *)*((_QWORD *)this + 27);
  while ( v4 != v5 )
  {
    if ( Microsoft::Diagnostics::Utils::Os::WaitOrTimeout(*((void **)v4 + 2), 0) )
    {
      v6 = *v4;
      *(_OWORD *)&v15[1] = *v4;
      ExitCode = 0;
      v7 = GetExitCodeThread(*((HANDLE *)v4 + 2), &ExitCode) ? 0 : GetLastError();
      v16 = v7;
      if ( ExitCode != -2147023781 )
      {
        if ( a2 )
        {
          *(_OWORD *)&v15[1] = v6;
          Microsoft::Diagnostics::UtcWatchdog::CrashUnexpectedThreadState(this, 0x236u);
          __debugbreak();
        }
        std::string::string((__int64)v23, (const void **)&v15[1]);
        v8 = v23;
        if ( v24 >= 0x10 )
          v8 = (_QWORD *)v23[0];
        v9 = v23;
        if ( v24 >= 0x10 )
          v9 = (_QWORD *)v23[0];
        std::wstring::wstring((__int64)v25, (__int64)v9, (__int64)v8 + v23[2], (__int64)v13);
        *(_QWORD *)&v18 = L"UtcWatchdog_PermanentThreadExitedUnexpectedly_0";
        *((_QWORD *)&v18 + 1) = 47LL;
        *(_OWORD *)&v15[1] = v18;
        LOBYTE(v12) = 0;
        LOBYTE(v11) = 0;
        Microsoft::Diagnostics::AsimovSyntheticEvent::AsimovSyntheticEvent(
          (unsigned int)v26,
          (unsigned int)&v15[1],
          0x1000000,
          0,
          v11,
          v12,
          0);
        *(_QWORD *)&v19 = L"ThreadName";
        *((_QWORD *)&v19 + 1) = 10LL;
        *(_OWORD *)&v15[1] = v19;
        Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<std::wstring>((int)v26, v27, (__m128i *)&v15[1], v25);
        *(_QWORD *)&v20 = L"ThreadExitCode";
        *((_QWORD *)&v20 + 1) = 14LL;
        *(_OWORD *)&v15[1] = v20;
        Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<unsigned long>(
          (int)v26,
          v27,
          (__m128i *)&v15[1],
          (__int64)&ExitCode);
        *(_QWORD *)&v21 = L"LastError";
        *((_QWORD *)&v21 + 1) = 9LL;
        *(_OWORD *)&v15[1] = v21;
        Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<unsigned long>(
          (int)v26,
          v27,
          (__m128i *)&v15[1],
          (__int64)&v16);
        *(_OWORD *)&v15[1] = 0LL;
        v10 = Microsoft::Diagnostics::Utils::Enum::MakeEnumSet<Microsoft::Diagnostics::PersistSyntheticOptions>(
                &v17,
                (__int64)&v15[1]);
        Microsoft::Diagnostics::AsimovEventSerializer::PersistSyntheticEvent(
          (Microsoft::Diagnostics::AsimovSyntheticEvent *)v26,
          *v10);
        Microsoft::Diagnostics::AsimovSyntheticEvent::~AsimovSyntheticEvent((Microsoft::Diagnostics::AsimovSyntheticEvent *)v26);
        std::wstring::_Tidy_deallocate((__int64)v25);
        std::string::_Tidy_deallocate((__int64)v23);
      }
    }
    v4 = (__int128 *)((char *)v4 + 24);
  }
}
