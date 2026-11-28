/*
 * XREFs of ?Initialize@SqliteEventStore@Diagnostics@Microsoft@@AEAAX_N@Z @ 0x180013DB8
 * Callers:
 *     ?ResetDatabase@SqliteEventStore@Diagnostics@Microsoft@@UEAAXJ_N@Z @ 0x180013230 (-ResetDatabase@SqliteEventStore@Diagnostics@Microsoft@@UEAAXJ_N@Z.c)
 *     ??0SqliteEventStore@Diagnostics@Microsoft@@QEAA@AEAVHeartBeat@12@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@KKKKAEBV?$vector@VStorageBufferType@Diagnostics@Microsoft@@V?$allocator@VStorageBufferType@Diagnostics@Microsoft@@@std@@@5@V?$unique_ptr@VIUsageChangedCallback@IEventStore@Diagnostics@Microsoft@@U?$default_delete@VIUsageChangedCallback@IEventStore@Diagnostics@Microsoft@@@std@@@5@@Z @ 0x180088C90 (--0SqliteEventStore@Diagnostics@Microsoft@@QEAA@AEAVHeartBeat@12@V-$basic_string_view@_WU-$char_.c)
 * Callees:
 *     ??0SqliteTable@Diagnostics@Microsoft@@QEAA@AEAVSqliteEventStore@12@AEAVSqlConnection@12@AEAVHeartBeat@12@KKKAEBV?$vector@VStorageBufferType@Diagnostics@Microsoft@@V?$allocator@VStorageBufferType@Diagnostics@Microsoft@@@std@@@std@@@Z @ 0x180013584 (--0SqliteTable@Diagnostics@Microsoft@@QEAA@AEAVSqliteEventStore@12@AEAVSqlConnection@12@AEAVHear.c)
 *     ??4?$unique_ptr@VSqlConnection@Diagnostics@Microsoft@@U?$default_delete@VSqlConnection@Diagnostics@Microsoft@@@std@@@std@@QEAAAEAV01@$$QEAV01@@Z @ 0x180013A1C (--4-$unique_ptr@VSqlConnection@Diagnostics@Microsoft@@U-$default_delete@VSqlConnection@Diagnosti.c)
 *     ??0SqlConnection@Diagnostics@Microsoft@@QEAA@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEBUOptions@012@@Z @ 0x180013A4C (--0SqlConnection@Diagnostics@Microsoft@@QEAA@V-$basic_string_view@_WU-$char_traits@_W@std@@@std@.c)
 *     ?SetWalMode@SqlConnection@Diagnostics@Microsoft@@QEAAXKK@Z @ 0x180014164 (-SetWalMode@SqlConnection@Diagnostics@Microsoft@@QEAAXKK@Z.c)
 *     ?IsTestHookEnabled@General@Utils@Diagnostics@Microsoft@@SA_NV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x180040340 (-IsTestHookEnabled@General@Utils@Diagnostics@Microsoft@@SA_NV-$basic_string_view@_WU-$char_trait.c)
 *     ??2@YAPEAX_K@Z @ 0x180163924 (--2@YAPEAX_K@Z.c)
 *     ??R?$default_delete@VSqlConnection@Diagnostics@Microsoft@@@std@@QEBAXPEAVSqlConnection@Diagnostics@Microsoft@@@Z @ 0x1801F2490 (--R-$default_delete@VSqlConnection@Diagnostics@Microsoft@@@std@@QEBAXPEAVSqlConnection@Diagnosti.c)
 *     ??_GSqliteTable@Diagnostics@Microsoft@@QEAAPEAXI@Z @ 0x1802661EC (--_GSqliteTable@Diagnostics@Microsoft@@QEAAPEAXI@Z.c)
 *     ?SetLockingModeExclusive@SqlConnection@Diagnostics@Microsoft@@QEAAJXZ @ 0x180266848 (-SetLockingModeExclusive@SqlConnection@Diagnostics@Microsoft@@QEAAJXZ.c)
 */

// Hidden C++ exception states: #wind=2
void __fastcall Microsoft::Diagnostics::SqliteEventStore::Initialize(
        Microsoft::Diagnostics::SqliteEventStore *this,
        char a2)
{
  Microsoft::Diagnostics::SqliteTable *v3; // rax
  _QWORD *v4; // rdx
  Microsoft::Diagnostics::SqlConnection **v5; // r14
  __int64 v6; // rcx
  __int64 v7; // rbx
  Microsoft::Diagnostics::SqlConnection *v8; // rdi
  Microsoft::Diagnostics::SqliteTable *v9; // rax
  Microsoft::Diagnostics::SqliteTable *v10; // rbx
  Microsoft::Diagnostics::SqliteTable **v11; // rdx
  Microsoft::Diagnostics::SqliteTable *v12; // rcx
  unsigned __int128 v13; // [rsp+40h] [rbp-10h] BYREF
  Microsoft::Diagnostics::SqliteTable *v14; // [rsp+70h] [rbp+20h] BYREF
  char v15; // [rsp+78h] [rbp+28h] BYREF
  __int16 v16; // [rsp+79h] [rbp+29h]
  char v17; // [rsp+7Bh] [rbp+2Bh]

  v16 = 0;
  v17 = 0;
  v15 = a2;
  v3 = (Microsoft::Diagnostics::SqliteTable *)operator new(0x40uLL);
  v14 = v3;
  v4 = (_QWORD *)((char *)this + 112);
  if ( *((_QWORD *)this + 17) >= 8uLL )
    v4 = (_QWORD *)*v4;
  v13 = __PAIR128__(*((_QWORD *)this + 16), (unsigned __int64)v4);
  v14 = (Microsoft::Diagnostics::SqliteTable *)Microsoft::Diagnostics::SqlConnection::SqlConnection(
                                                 (__int64)v3,
                                                 (__int128 *)&v13,
                                                 &v15);
  v5 = (Microsoft::Diagnostics::SqlConnection **)((char *)this + 96);
  std::unique_ptr<Microsoft::Diagnostics::SqlConnection>::operator=((__int64 *)this + 12, (__int64 *)&v14);
  if ( v14 )
    std::default_delete<Microsoft::Diagnostics::SqlConnection>::operator()(v6, v14);
  v7 = *((_QWORD *)this + 11);
  v8 = *v5;
  v14 = (Microsoft::Diagnostics::SqliteTable *)operator new(0x80uLL);
  v9 = Microsoft::Diagnostics::SqliteTable::SqliteTable(
         v14,
         (__int64)this,
         (__int64)v8,
         v7,
         *((_DWORD *)this + 37),
         *((_DWORD *)this + 38),
         *((_DWORD *)this + 39),
         (__int64)this + 160);
  v10 = v9;
  v11 = (Microsoft::Diagnostics::SqliteTable **)((char *)this + 104);
  if ( (Microsoft::Diagnostics::SqliteTable **)((char *)this + 104) != &v14 )
  {
    v10 = 0LL;
    v12 = *v11;
    *v11 = v9;
    if ( !v12 )
      goto LABEL_10;
    Microsoft::Diagnostics::SqliteTable::`scalar deleting destructor'(v12, (unsigned int)v11);
    v9 = 0LL;
  }
  if ( v9 )
    Microsoft::Diagnostics::SqliteTable::`scalar deleting destructor'(v10, (unsigned int)v11);
LABEL_10:
  v13 = *(_OWORD *)&off_1802CC728;
  if ( !(unsigned __int8)Microsoft::Diagnostics::Utils::General::IsTestHookEnabled(&v13) )
    Microsoft::Diagnostics::SqlConnection::SetLockingModeExclusive(*v5);
  Microsoft::Diagnostics::SqlConnection::SetWalMode(*v5, 0x100000u, 0x100u);
  Microsoft::Diagnostics::SqliteEventStore::EnforceEventStoreMaxSize(this);
}
