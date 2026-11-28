/*
 * XREFs of ?CreateInstance@LockScreenStatusApp@Personalization@SystemSettings@@SAJPEAUHSTRING__@@00U_GUID@@PEAUILockScreenSettingsTileData@lockframework@@PEAPEAV123@@Z @ 0x180118770
 * Callers:
 *     ?AddTileToAllLockScreenStatusTiles@LockScreenStatusAppList@Personalization@SystemSettings@@AEAAJPEAUILockScreenSettingsTileData@lockframework@@@Z @ 0x18011A6E8 (-AddTileToAllLockScreenStatusTiles@LockScreenStatusAppList@Personalization@SystemSettings@@AEAAJ.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18000E2F4 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??0LockScreenStatusApp@Personalization@SystemSettings@@QEAA@XZ @ 0x180118958 (--0LockScreenStatusApp@Personalization@SystemSettings@@QEAA@XZ.c)
 *     ?SubscribeToTileUpdatedEvent@LockScreenStatusApp@Personalization@SystemSettings@@AEAAJXZ @ 0x180119004 (-SubscribeToTileUpdatedEvent@LockScreenStatusApp@Personalization@SystemSettings@@AEAAJXZ.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18023ABC0 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x18023BA10 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall SystemSettings::Personalization::LockScreenStatusApp::CreateInstance(
        HSTRING string,
        HSTRING a2,
        HSTRING a3,
        struct _GUID *a4,
        struct lockframework::ILockScreenSettingsTileData *a5,
        struct SystemSettings::Personalization::LockScreenStatusApp **a6)
{
  __int64 v10; // rbx
  SystemSettings::Personalization::LockScreenStatusApp *v11; // rax
  __int64 v12; // rcx
  unsigned int v13; // edi
  __int64 v14; // r9
  __int64 v15; // rdx
  HSTRING *v16; // rdi
  HSTRING *v17; // rdi
  HSTRING *v18; // rdi
  struct lockframework::ILockScreenSettingsTileData *v19; // rcx
  int v20; // eax
  struct SystemSettings::Personalization::LockScreenStatusApp *v21; // rax
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]

  *a6 = 0LL;
  v10 = 0LL;
  v11 = (SystemSettings::Personalization::LockScreenStatusApp *)operator new(
                                                                  0x120uLL,
                                                                  (const struct std::nothrow_t *)&std::nothrow);
  v12 = 0LL;
  if ( v11 )
  {
    v10 = SystemSettings::Personalization::LockScreenStatusApp::LockScreenStatusApp(v11);
    v12 = v10;
  }
  if ( !v12 )
  {
    v13 = -2147024882;
    v14 = 2147942414LL;
    v15 = 66LL;
LABEL_21:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v15,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\lockscreenstatusitems.cpp",
      (const char *)v14);
    goto LABEL_23;
  }
  v16 = (HSTRING *)(v10 + 232);
  if ( !string || string != *v16 )
  {
    WindowsDeleteString(*v16);
    *v16 = 0LL;
    WindowsDuplicateString(string, (HSTRING *)(v10 + 232));
  }
  v17 = (HSTRING *)(v10 + 240);
  if ( !a2 || a2 != *v17 )
  {
    WindowsDeleteString(*v17);
    *v17 = 0LL;
    WindowsDuplicateString(a2, (HSTRING *)(v10 + 240));
  }
  v18 = (HSTRING *)(v10 + 248);
  if ( !a3 || a3 != *v18 )
  {
    WindowsDeleteString(*v18);
    *v18 = 0LL;
    WindowsDuplicateString(a3, (HSTRING *)(v10 + 248));
  }
  *(struct _GUID *)(v10 + 256) = *a4;
  v19 = *(struct lockframework::ILockScreenSettingsTileData **)(v10 + 272);
  if ( v19 != a5 )
  {
    if ( a5 )
    {
      (*(void (__fastcall **)(struct lockframework::ILockScreenSettingsTileData *))(*(_QWORD *)a5 + 8LL))(a5);
      v19 = *(struct lockframework::ILockScreenSettingsTileData **)(v10 + 272);
    }
    *(_QWORD *)(v10 + 272) = a5;
    if ( v19 )
      (*(void (__fastcall **)(struct lockframework::ILockScreenSettingsTileData *))(*(_QWORD *)v19 + 16LL))(v19);
  }
  v20 = SystemSettings::Personalization::LockScreenStatusApp::SubscribeToTileUpdatedEvent((SystemSettings::Personalization::LockScreenStatusApp *)v10);
  v13 = v20;
  if ( v20 < 0 )
  {
    v14 = (unsigned int)v20;
    v15 = 74LL;
    goto LABEL_21;
  }
  v21 = (struct SystemSettings::Personalization::LockScreenStatusApp *)v10;
  v10 = 0LL;
  *a6 = v21;
  v13 = 0;
LABEL_23:
  if ( v10 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v10 + 16LL))(v10);
  return v13;
}
