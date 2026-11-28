/*
 * XREFs of ?VerifyPermanentThreadsNotExited@UtcWatchdog@Diagnostics@Microsoft@@QEAAX_N@Z @ 0x1800C9614
 * Callers:
 *     ?UninitializeComponent@LifetimeManager@Diagnostics@Microsoft@@QEAAJXZ @ 0x180092DAC (-UninitializeComponent@LifetimeManager@Diagnostics@Microsoft@@QEAAJXZ.c)
 *     ?OnTimerExpire@UtcWatchdog@Diagnostics@Microsoft@@AEAAXXZ @ 0x1800C9128 (-OnTimerExpire@UtcWatchdog@Diagnostics@Microsoft@@AEAAXXZ.c)
 * Callees:
 *     __security_check_cookie @ 0x18000B530 (__security_check_cookie.c)
 *     ??$MakeEnumSet@VPersistSyntheticOptions@Diagnostics@Microsoft@@@Enum@Utils@Diagnostics@Microsoft@@SA?AV?$bitset@$01@std@@V?$initializer_list@VPersistSyntheticOptions@Diagnostics@Microsoft@@@5@@Z @ 0x180012DD4 (--$MakeEnumSet@VPersistSyntheticOptions@Diagnostics@Microsoft@@@Enum@Utils@Diagnostics@Microsoft.c)
 *     ?PersistSyntheticEvent@AsimovEventSerializer@Diagnostics@Microsoft@@SAJAEAVAsimovSyntheticEvent@23@V?$bitset@$01@std@@@Z @ 0x1800136D4 (-PersistSyntheticEvent@AsimovEventSerializer@Diagnostics@Microsoft@@SAJAEAVAsimovSyntheticEvent@.c)
 *     ??0AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAA@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@UPrivacyDataType@@_KVTriggerPersistence@12@VTriggerLatency@12@_N@Z @ 0x180025A1C (--0AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAA@V-$basic_string_view@_WU-$char_traits@_W@std.c)
 *     ??$?0V?$_String_iterator@V?$_String_val@U?$_Simple_types@D@std@@@std@@@std@@X@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@V?$_String_iterator@V?$_String_val@U?$_Simple_types@D@std@@@std@@@1@0AEBV?$allocator@_W@1@@Z @ 0x18002C4C0 (--$-0V-$_String_iterator@V-$_String_val@U-$_Simple_types@D@std@@@std@@@std@@X@-$basic_string@_WU.c)
 *     ?CrashUnexpectedThreadState@UtcWatchdog@Diagnostics@Microsoft@@AEAAXKV?$basic_string_view@DU?$char_traits@D@std@@@std@@K_NK@Z @ 0x180033E74 (-CrashUnexpectedThreadState@UtcWatchdog@Diagnostics@Microsoft@@AEAAXKV-$basic_string_view@DU-$ch.c)
 *     ?_Tidy_deallocate@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAAXXZ @ 0x18003DDD0 (-_Tidy_deallocate@-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAAXXZ.c)
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAXXZ @ 0x18003DE0C (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAXXZ.c)
 *     ?assign@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAAAEAV12@QEBD_K@Z @ 0x18003DE64 (-assign@-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAAAEAV12@QEBD_K@Z.c)
 *     ?WaitOrTimeout@Os@Utils@Diagnostics@Microsoft@@SA_NPEAXK@Z @ 0x180044F64 (-WaitOrTimeout@Os@Utils@Diagnostics@Microsoft@@SA_NPEAXK@Z.c)
 *     ??$AddField@K@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEBK@Z @ 0x180046CF8 (--$AddField@K@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V-$basic_s.c)
 *     ??$AddField@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@5@@Z @ 0x180046EA0 (--$AddField@V-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@@AsimovSyntheticEve.c)
 *     ??1AsimovSyntheticEvent@Diagnostics@Microsoft@@UEAA@XZ @ 0x18004750C (--1AsimovSyntheticEvent@Diagnostics@Microsoft@@UEAA@XZ.c)
 */

// Hidden C++ exception states: #wind=4
void __fastcall Microsoft::Diagnostics::UtcWatchdog::VerifyPermanentThreadsNotExited(
        Microsoft::Diagnostics::UtcWatchdog *this,
        char a2)
{
  __int64 v4; // rbx
  __int64 v5; // r14
  __m128i v6; // xmm6
  DWORD v7; // eax
  void **v8; // rcx
  void **v9; // rdx
  _DWORD *v10; // rax
  __int64 v11; // r8
  const char *v12; // r9
  _BYTE v13[4]; // [rsp+48h] [rbp-C0h] BYREF
  DWORD ExitCode; // [rsp+4Ch] [rbp-BCh] BYREF
  __m128i v15; // [rsp+58h] [rbp-B0h] BYREF
  DWORD v16; // [rsp+68h] [rbp-A0h] BYREF
  __m128i v17; // [rsp+78h] [rbp-90h]
  _BYTE v18[16]; // [rsp+88h] [rbp-80h] BYREF
  __m128i v19; // [rsp+98h] [rbp-70h]
  __m128i v20; // [rsp+A8h] [rbp-60h]
  __m128i v21; // [rsp+B8h] [rbp-50h]
  __int64 v22; // [rsp+C8h] [rbp-40h]
  void *v23[2]; // [rsp+D0h] [rbp-38h] BYREF
  __int64 v24; // [rsp+E0h] [rbp-28h]
  unsigned __int64 v25; // [rsp+E8h] [rbp-20h]
  _QWORD v26[5]; // [rsp+F0h] [rbp-18h] BYREF
  _BYTE v27[784]; // [rsp+118h] [rbp+10h] BYREF
  __m128i v28[4]; // [rsp+428h] [rbp+320h] BYREF

  v22 = -2LL;
  v4 = *((_QWORD *)this + 26);
  v5 = *((_QWORD *)this + 27);
  while ( v4 != v5 )
  {
    if ( Microsoft::Diagnostics::Utils::Os::WaitOrTimeout(*(void **)(v4 + 16), 0) )
    {
      v6 = *(__m128i *)v4;
      v15 = *(__m128i *)v4;
      ExitCode = 0;
      v7 = GetExitCodeThread(*(HANDLE *)(v4 + 16), &ExitCode) ? 0 : GetLastError();
      v16 = v7;
      if ( ExitCode != -2147023781 )
      {
        if ( a2 )
        {
          v17 = v6;
          Microsoft::Diagnostics::UtcWatchdog::CrashUnexpectedThreadState(this, 0x236u);
          __debugbreak();
        }
        v24 = 0LL;
        v25 = 15LL;
        LOBYTE(v23[0]) = 0;
        std::string::assign(v23, (const void *)v15.m128i_i64[0], v15.m128i_u64[1]);
        v8 = v23;
        if ( v25 >= 0x10 )
          v8 = (void **)v23[0];
        v9 = v23;
        if ( v25 >= 0x10 )
          v9 = (void **)v23[0];
        std::wstring::wstring((__int64)v26, (__int64)v9, (__int64)v8 + v24, (__int64)v13);
        v19.m128i_i64[0] = (__int64)L"UtcWatchdog_PermanentThreadExitedUnexpectedly_0";
        v19.m128i_i64[1] = 47LL;
        v15 = v19;
        Microsoft::Diagnostics::AsimovSyntheticEvent::AsimovSyntheticEvent(
          (__int64)v27,
          (__int128 *)v15.m128i_i8,
          0x1000000LL,
          0x400000000000LL,
          0,
          0,
          0);
        v20.m128i_i64[0] = (__int64)L"ThreadName";
        v20.m128i_i64[1] = 10LL;
        v15 = v20;
        Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<std::wstring>((int)v27, v28, &v15, v26);
        v21.m128i_i64[0] = (__int64)L"ThreadExitCode";
        v21.m128i_i64[1] = 14LL;
        v15 = v21;
        Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<unsigned long>((int)v27, v28, &v15, (__int64)&ExitCode);
        v17.m128i_i64[0] = (__int64)L"LastError";
        v17.m128i_i64[1] = 9LL;
        v15 = v17;
        Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<unsigned long>((int)v27, v28, &v15, (__int64)&v16);
        v15 = 0LL;
        v10 = (_DWORD *)Microsoft::Diagnostics::Utils::Enum::MakeEnumSet<Microsoft::Diagnostics::PersistSyntheticOptions>(
                          (unsigned __int64)v18,
                          (unsigned __int8 **)&v15);
        Microsoft::Diagnostics::AsimovEventSerializer::PersistSyntheticEvent(
          (Microsoft::Diagnostics::AsimovSyntheticEvent *)v27,
          *v10,
          v11,
          v12);
        Microsoft::Diagnostics::AsimovSyntheticEvent::~AsimovSyntheticEvent((Microsoft::Diagnostics::AsimovSyntheticEvent *)v27);
        std::wstring::_Tidy_deallocate((__int64)v26);
        std::string::_Tidy_deallocate((__int64)v23);
      }
    }
    v4 += 24LL;
  }
}
