/*
 * XREFs of ?VerifyPermanentThreadsNotExited@UtcWatchdog@Diagnostics@Microsoft@@QEAAX_N@Z @ 0x180030F80
 * Callers:
 *     ?UninitializeComponent@LifetimeManager@Diagnostics@Microsoft@@QEAAJXZ @ 0x1800F5EF0 (-UninitializeComponent@LifetimeManager@Diagnostics@Microsoft@@QEAAJXZ.c)
 *     ?OnTimerExpire@UtcWatchdog@Diagnostics@Microsoft@@AEAAXXZ @ 0x1801A9614 (-OnTimerExpire@UtcWatchdog@Diagnostics@Microsoft@@AEAAXXZ.c)
 * Callees:
 *     ?WaitOrTimeout@Os@Utils@Diagnostics@Microsoft@@SA_NPEAXK@Z @ 0x18003121C (-WaitOrTimeout@Os@Utils@Diagnostics@Microsoft@@SA_NPEAXK@Z.c)
 *     ?_Tidy_deallocate@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@AEAAXXZ @ 0x18003C1C0 (-_Tidy_deallocate@-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@AEAAXXZ.c)
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAXXZ @ 0x18003C240 (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@AEAAXXZ.c)
 *     ??$AddField@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@5@@Z @ 0x180082944 (--$AddField@V-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@@AsimovSyntheticEve.c)
 *     ??$AddField@K@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEBK@Z @ 0x1800B1ABC (--$AddField@K@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V-$basic_s.c)
 *     ?PersistSyntheticEvent@AsimovEventSerializer@Diagnostics@Microsoft@@SAJAEAVAsimovSyntheticEvent@23@V?$bitset@$01@std@@@Z @ 0x1800B1C40 (-PersistSyntheticEvent@AsimovEventSerializer@Diagnostics@Microsoft@@SAJAEAVAsimovSyntheticEvent@.c)
 *     ??0AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAA@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@UPrivacyDataType@@_KVTriggerPersistence@12@VTriggerLatency@12@_N@Z @ 0x1800B22E8 (--0AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAA@V-$basic_string_view@_WU-$char_traits@_W@std.c)
 *     ??$?0V?$basic_string_view@DU?$char_traits@D@std@@@std@@X@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAA@AEBV?$basic_string_view@DU?$char_traits@D@std@@@1@AEBV?$allocator@D@1@@Z @ 0x1800F0D08 (--$-0V-$basic_string_view@DU-$char_traits@D@std@@@std@@X@-$basic_string@DU-$char_traits@D@std@@V.c)
 *     ??$MakeEnumSet@VPersistSyntheticOptions@Diagnostics@Microsoft@@@Enum@Utils@Diagnostics@Microsoft@@SA?AV?$bitset@$01@std@@V?$initializer_list@VPersistSyntheticOptions@Diagnostics@Microsoft@@@5@@Z @ 0x180134B2C (--$MakeEnumSet@VPersistSyntheticOptions@Diagnostics@Microsoft@@@Enum@Utils@Diagnostics@Microsoft.c)
 *     ??1AsimovSyntheticEvent@Diagnostics@Microsoft@@UEAA@XZ @ 0x18013563C (--1AsimovSyntheticEvent@Diagnostics@Microsoft@@UEAA@XZ.c)
 *     __security_check_cookie @ 0x180154900 (__security_check_cookie.c)
 *     ??$?0V?$_String_iterator@V?$_String_val@U?$_Simple_types@D@std@@@std@@@std@@X@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@V?$_String_iterator@V?$_String_val@U?$_Simple_types@D@std@@@std@@@1@0AEBV?$allocator@_W@1@@Z @ 0x1801A1400 (--$-0V-$_String_iterator@V-$_String_val@U-$_Simple_types@D@std@@@std@@@std@@X@-$basic_string@_WU.c)
 *     ?CrashUnexpectedThreadState@UtcWatchdog@Diagnostics@Microsoft@@AEAAXKV?$basic_string_view@DU?$char_traits@D@std@@@std@@K_NK@Z @ 0x1801A8618 (-CrashUnexpectedThreadState@UtcWatchdog@Diagnostics@Microsoft@@AEAAXKV-$basic_string_view@DU-$ch.c)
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
  int v10; // [rsp+28h] [rbp-E0h]
  int v11; // [rsp+30h] [rbp-D8h]
  _BYTE v12[4]; // [rsp+48h] [rbp-C0h] BYREF
  DWORD ExitCode; // [rsp+4Ch] [rbp-BCh] BYREF
  _QWORD v14[3]; // [rsp+50h] [rbp-B8h] BYREF
  DWORD v15; // [rsp+68h] [rbp-A0h] BYREF
  _BYTE v16[4]; // [rsp+6Ch] [rbp-9Ch] BYREF
  __int128 v17; // [rsp+78h] [rbp-90h]
  __int128 v18; // [rsp+88h] [rbp-80h]
  __int128 v19; // [rsp+98h] [rbp-70h]
  __int128 v20; // [rsp+A8h] [rbp-60h]
  _QWORD v21[3]; // [rsp+B8h] [rbp-50h] BYREF
  unsigned __int64 v22; // [rsp+D0h] [rbp-38h]
  _BYTE v23[32]; // [rsp+D8h] [rbp-30h] BYREF
  _BYTE v24[984]; // [rsp+F8h] [rbp-10h] BYREF
  _BYTE v25[56]; // [rsp+4D0h] [rbp+3C8h] BYREF

  v4 = (__int128 *)*((_QWORD *)this + 26);
  v5 = (__int128 *)*((_QWORD *)this + 27);
  while ( v4 != v5 )
  {
    if ( Microsoft::Diagnostics::Utils::Os::WaitOrTimeout(*((void **)v4 + 2), 0) )
    {
      v6 = *v4;
      *(_OWORD *)&v14[1] = *v4;
      ExitCode = 0;
      v7 = GetExitCodeThread(*((HANDLE *)v4 + 2), &ExitCode) ? 0 : GetLastError();
      v15 = v7;
      if ( ExitCode != -2147023781 )
      {
        if ( a2 )
        {
          *(_OWORD *)&v14[1] = v6;
          Microsoft::Diagnostics::UtcWatchdog::CrashUnexpectedThreadState(this, 566LL, &v14[1]);
          __debugbreak();
        }
        std::string::string(v21, &v14[1]);
        v8 = v21;
        if ( v22 >= 0x10 )
          v8 = (_QWORD *)v21[0];
        v9 = v21;
        if ( v22 >= 0x10 )
          v9 = (_QWORD *)v21[0];
        std::wstring::wstring(v23, v9, (char *)v8 + v21[2], v12);
        *(_QWORD *)&v17 = L"UtcWatchdog_PermanentThreadExitedUnexpectedly_0";
        *((_QWORD *)&v17 + 1) = 47LL;
        *(_OWORD *)&v14[1] = v17;
        LOBYTE(v11) = 0;
        LOBYTE(v10) = 0;
        Microsoft::Diagnostics::AsimovSyntheticEvent::AsimovSyntheticEvent(
          (unsigned int)v24,
          (unsigned int)&v14[1],
          0x1000000,
          0,
          v10,
          v11,
          0);
        *(_QWORD *)&v18 = L"ThreadName";
        *((_QWORD *)&v18 + 1) = 10LL;
        *(_OWORD *)&v14[1] = v18;
        Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<std::wstring>(v24, v25, &v14[1], v23);
        *(_QWORD *)&v19 = L"ThreadExitCode";
        *((_QWORD *)&v19 + 1) = 14LL;
        *(_OWORD *)&v14[1] = v19;
        Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<unsigned long>(v24, v25, &v14[1], &ExitCode);
        *(_QWORD *)&v20 = L"LastError";
        *((_QWORD *)&v20 + 1) = 9LL;
        *(_OWORD *)&v14[1] = v20;
        Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<unsigned long>(v24, v25, &v14[1], &v15);
        *(_OWORD *)&v14[1] = 0LL;
        Microsoft::Diagnostics::Utils::Enum::MakeEnumSet<Microsoft::Diagnostics::PersistSyntheticOptions>(v16, &v14[1]);
        Microsoft::Diagnostics::AsimovEventSerializer::PersistSyntheticEvent((struct Microsoft::Diagnostics::AsimovSyntheticEvent *)v24);
        Microsoft::Diagnostics::AsimovSyntheticEvent::~AsimovSyntheticEvent((Microsoft::Diagnostics::AsimovSyntheticEvent *)v24);
        std::wstring::_Tidy_deallocate(v23);
        std::string::_Tidy_deallocate(v21);
      }
    }
    v4 = (__int128 *)((char *)v4 + 24);
  }
}
