/*
 * XREFs of ?VerifyPermanentThreadsNotExited@UtcWatchdog@Diagnostics@Microsoft@@QEAAX_N@Z @ 0x1800AA268
 * Callers:
 *     ?UninitializeComponent@LifetimeManager@Diagnostics@Microsoft@@QEAAJXZ @ 0x180079B28 (-UninitializeComponent@LifetimeManager@Diagnostics@Microsoft@@QEAAJXZ.c)
 *     ?OnTimerExpire@UtcWatchdog@Diagnostics@Microsoft@@AEAAXXZ @ 0x1800A9D5C (-OnTimerExpire@UtcWatchdog@Diagnostics@Microsoft@@AEAAXXZ.c)
 * Callees:
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAXXZ @ 0x180003EF0 (-_Tidy_deallocate@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAXXZ.c)
 *     ??0?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAA@QEBD@Z @ 0x1800059C0 (--0-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAA@QEBD@Z.c)
 *     __security_check_cookie @ 0x18000B150 (__security_check_cookie.c)
 *     ??$?0V?$_String_iterator@V?$_String_val@U?$_Simple_types@D@std@@@std@@@std@@X@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@V?$_String_iterator@V?$_String_val@U?$_Simple_types@D@std@@@std@@@1@0AEBV?$allocator@G@1@@Z @ 0x18001DAF0 (--$-0V-$_String_iterator@V-$_String_val@U-$_Simple_types@D@std@@@std@@@std@@X@-$basic_string@GU-.c)
 *     ?CrashUnexpectedThreadState@UtcWatchdog@Diagnostics@Microsoft@@AEAAXKPEBDK_NK@Z @ 0x180025818 (-CrashUnexpectedThreadState@UtcWatchdog@Diagnostics@Microsoft@@AEAAXKPEBDK_NK@Z.c)
 *     ?_Tidy_deallocate@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAAXXZ @ 0x18002D334 (-_Tidy_deallocate@-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAAXXZ.c)
 *     ?WaitOrTimeout@Os@Utils@Diagnostics@Microsoft@@SA_NPEAXK@Z @ 0x180037914 (-WaitOrTimeout@Os@Utils@Diagnostics@Microsoft@@SA_NPEAXK@Z.c)
 *     ??$AddField@K@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@AEBV?$basic_string_view@GU?$char_traits@G@utl@@@utl@@AEBK@Z @ 0x180039008 (--$AddField@K@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@AEBV-$basi.c)
 *     ??1AsimovSyntheticEvent@Diagnostics@Microsoft@@UEAA@XZ @ 0x18003961C (--1AsimovSyntheticEvent@Diagnostics@Microsoft@@UEAA@XZ.c)
 *     ??$AddField@PEBG@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@AEBV?$basic_string_view@GU?$char_traits@G@utl@@@utl@@AEBQEBG@Z @ 0x18003C4F0 (--$AddField@PEBG@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@AEBV-$b.c)
 *     ?PersistSyntheticEvent@AsimovEventSerializer@Diagnostics@Microsoft@@SAJAEAVAsimovSyntheticEvent@23@_N@Z @ 0x180042E98 (-PersistSyntheticEvent@AsimovEventSerializer@Diagnostics@Microsoft@@SAJAEAVAsimovSyntheticEvent@.c)
 *     ??0AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAA@PEBG_KVTriggerPersistence@12@VTriggerLatency@12@_N@Z @ 0x18015DBA4 (--0AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAA@PEBG_KVTriggerPersistence@12@VTriggerLatency.c)
 */

// Hidden C++ exception states: #wind=3
void __fastcall Microsoft::Diagnostics::UtcWatchdog::VerifyPermanentThreadsNotExited(
        Microsoft::Diagnostics::UtcWatchdog *this,
        char a2)
{
  __int64 v4; // rbx
  __int64 v5; // r14
  char *v6; // r15
  DWORD v7; // eax
  _QWORD *v8; // rcx
  _QWORD *v9; // rdx
  _QWORD *v10; // rax
  __int64 v11; // r8
  const char *v12; // r9
  bool v13[4]; // [rsp+28h] [rbp-E0h]
  unsigned int v14; // [rsp+30h] [rbp-D8h]
  int v15; // [rsp+38h] [rbp-D0h] BYREF
  DWORD ExitCode; // [rsp+3Ch] [rbp-CCh] BYREF
  __int64 v17; // [rsp+40h] [rbp-C8h] BYREF
  _QWORD *v18; // [rsp+48h] [rbp-C0h] BYREF
  __int128 v19; // [rsp+50h] [rbp-B8h] BYREF
  __int128 v20; // [rsp+60h] [rbp-A8h] BYREF
  __int128 v21; // [rsp+70h] [rbp-98h] BYREF
  __int64 v22; // [rsp+80h] [rbp-88h]
  _QWORD v23[3]; // [rsp+88h] [rbp-80h] BYREF
  unsigned __int64 v24; // [rsp+A0h] [rbp-68h]
  _QWORD v25[4]; // [rsp+A8h] [rbp-60h] BYREF
  _BYTE v26[672]; // [rsp+C8h] [rbp-40h] BYREF
  __int128 v27[4]; // [rsp+368h] [rbp+260h] BYREF

  v22 = -2LL;
  v4 = *((_QWORD *)this + 26);
  v5 = *((_QWORD *)this + 27);
  while ( v4 != v5 )
  {
    if ( Microsoft::Diagnostics::Utils::Os::WaitOrTimeout(*(void **)(v4 + 8), 0) )
    {
      v6 = *(char **)v4;
      ExitCode = 0;
      v7 = GetExitCodeThread(*(HANDLE *)(v4 + 8), &ExitCode) ? 0 : GetLastError();
      LODWORD(v17) = v7;
      if ( ExitCode != -2147023781 )
      {
        if ( a2 )
        {
          Microsoft::Diagnostics::UtcWatchdog::CrashUnexpectedThreadState(this, 0x236u, v6);
          __debugbreak();
        }
        std::string::string(v23, v6);
        v8 = v23;
        if ( v24 >= 0x10 )
          v8 = (_QWORD *)v23[0];
        v9 = v23;
        if ( v24 >= 0x10 )
          v9 = (_QWORD *)v23[0];
        std::wstring::wstring((__int64)v25, (__int64)v9, (__int64)v8 + v23[2], (__int64)&v15);
        LOBYTE(v14) = 0;
        v13[0] = 0;
        Microsoft::Diagnostics::AsimovSyntheticEvent::AsimovSyntheticEvent(
          v26,
          L"UtcWatchdog_PermanentThreadExitedUnexpectedly_0",
          0x400000000000LL,
          0LL,
          *(_DWORD *)v13,
          v14);
        v10 = v25;
        if ( v25[3] >= 8uLL )
          v10 = (_QWORD *)v25[0];
        v18 = v10;
        *(_QWORD *)&v19 = L"ThreadName";
        *((_QWORD *)&v19 + 1) = 10LL;
        Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<unsigned short const *>(
          (__int64)v26,
          (__int64)v27,
          &v19,
          (__int64 *)&v18);
        *(_QWORD *)&v20 = L"ThreadExitCode";
        *((_QWORD *)&v20 + 1) = 14LL;
        Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<unsigned long>((int)v26, v27, &v20, (__int64)&ExitCode);
        *(_QWORD *)&v21 = L"LastError";
        *((_QWORD *)&v21 + 1) = 9LL;
        Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<unsigned long>((int)v26, v27, &v21, (__int64)&v17);
        Microsoft::Diagnostics::AsimovEventSerializer::PersistSyntheticEvent(
          (struct Microsoft::Diagnostics::AsimovSyntheticEvent *)v26,
          1,
          v11,
          v12);
        Microsoft::Diagnostics::AsimovSyntheticEvent::~AsimovSyntheticEvent((Microsoft::Diagnostics::AsimovSyntheticEvent *)v26);
        std::wstring::_Tidy_deallocate((__int64)v25);
        std::string::_Tidy_deallocate((__int64)v23);
      }
    }
    v4 += 16LL;
  }
}
