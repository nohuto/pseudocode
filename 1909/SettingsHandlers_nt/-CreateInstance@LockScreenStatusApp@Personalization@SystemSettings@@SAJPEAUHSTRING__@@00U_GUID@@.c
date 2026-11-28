/*
 * XREFs of ?CreateInstance@LockScreenStatusApp@Personalization@SystemSettings@@SAJPEAUHSTRING__@@00U_GUID@@PEAUILockScreenSettingsTileData@lockframework@@PEAPEAV123@@Z @ 0x18015D474
 * Callers:
 *     ?AddTileToAllLockScreenStatusTiles@LockScreenStatusAppList@Personalization@SystemSettings@@AEAAJPEAUILockScreenSettingsTileData@lockframework@@@Z @ 0x18015D1AC (-AddTileToAllLockScreenStatusTiles@LockScreenStatusAppList@Personalization@SystemSettings@@AEAAJ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180013514 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18001D894 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??1?$ComPtr@VVoicePackageInstallEventListener@Speech@SystemSettings@@@WRL@Microsoft@@QEAA@XZ @ 0x18001F04C (--1-$ComPtr@VVoicePackageInstallEventListener@Speech@SystemSettings@@@WRL@Microsoft@@QEAA@XZ.c)
 *     _guard_dispatch_icall_nop @ 0x1800A1440 (_guard_dispatch_icall_nop.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800AD178 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Set@HString@Wrappers@WRL@Microsoft@@QEAAJAEBQEAUHSTRING__@@@Z @ 0x180125B38 (-Set@HString@Wrappers@WRL@Microsoft@@QEAAJAEBQEAUHSTRING__@@@Z.c)
 *     ??0LockScreenStatusApp@Personalization@SystemSettings@@QEAA@XZ @ 0x18015CB18 (--0LockScreenStatusApp@Personalization@SystemSettings@@QEAA@XZ.c)
 *     ?SubscribeToTileUpdatedEvent@LockScreenStatusApp@Personalization@SystemSettings@@AEAAJXZ @ 0x18015EC48 (-SubscribeToTileUpdatedEvent@LockScreenStatusApp@Personalization@SystemSettings@@AEAAJXZ.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall SystemSettings::Personalization::LockScreenStatusApp::CreateInstance(
        HSTRING a1,
        HSTRING a2,
        HSTRING a3,
        struct _GUID *a4,
        struct lockframework::ILockScreenSettingsTileData *a5,
        struct SystemSettings::Personalization::LockScreenStatusApp **a6)
{
  struct SystemSettings::Personalization::LockScreenStatusApp **v7; // r14
  SystemSettings::Personalization::LockScreenStatusApp *v8; // rbx
  SystemSettings::Personalization::LockScreenStatusApp *v9; // rax
  HSTRING *v10; // rdi
  unsigned int v11; // ebx
  __int64 v12; // r9
  __int64 v13; // rdx
  struct lockframework::ILockScreenSettingsTileData *v14; // rax
  struct lockframework::ILockScreenSettingsTileData *v15; // rsi
  int v16; // eax
  __int64 v18[2]; // [rsp+20h] [rbp-10h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+28h]
  HSTRING v20; // [rsp+60h] [rbp+30h] BYREF
  HSTRING v21; // [rsp+68h] [rbp+38h] BYREF
  HSTRING v22; // [rsp+70h] [rbp+40h] BYREF

  v22 = a3;
  v21 = a2;
  v20 = a1;
  v18[1] = -2LL;
  v7 = a6;
  *a6 = 0LL;
  v8 = 0LL;
  a6 = 0LL;
  v9 = (SystemSettings::Personalization::LockScreenStatusApp *)operator new(
                                                                 0x120uLL,
                                                                 (const struct std::nothrow_t *)&std::nothrow);
  v10 = 0LL;
  if ( v9 )
  {
    v8 = SystemSettings::Personalization::LockScreenStatusApp::LockScreenStatusApp(v9);
    a6 = (struct SystemSettings::Personalization::LockScreenStatusApp **)v8;
    v10 = (HSTRING *)v8;
  }
  if ( v10 )
  {
    Microsoft::WRL::Wrappers::HString::Set(v10 + 29, &v20);
    Microsoft::WRL::Wrappers::HString::Set(v10 + 30, &v21);
    Microsoft::WRL::Wrappers::HString::Set(v10 + 31, &v22);
    *((struct _GUID *)v8 + 16) = *a4;
    v14 = (struct lockframework::ILockScreenSettingsTileData *)*((_QWORD *)v8 + 34);
    v15 = a5;
    if ( v14 != a5 )
    {
      if ( a5 )
      {
        (*(void (__fastcall **)(struct lockframework::ILockScreenSettingsTileData *))(*(_QWORD *)a5 + 8LL))(a5);
        v14 = (struct lockframework::ILockScreenSettingsTileData *)*((_QWORD *)v8 + 34);
      }
      v18[0] = (__int64)v14;
      *((_QWORD *)v8 + 34) = v15;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(v18);
    }
    v16 = SystemSettings::Personalization::LockScreenStatusApp::SubscribeToTileUpdatedEvent(v8);
    v11 = v16;
    if ( v16 >= 0 )
    {
      a6 = 0LL;
      *v7 = (struct SystemSettings::Personalization::LockScreenStatusApp *)v10;
      v11 = 0;
      goto LABEL_13;
    }
    v12 = (unsigned int)v16;
    v13 = 74LL;
  }
  else
  {
    v11 = -2147024882;
    v12 = 2147942414LL;
    v13 = 66LL;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    v13,
    (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\lockscreenstatusitems.cpp",
    (const char *)v12);
LABEL_13:
  Microsoft::WRL::ComPtr<SystemSettings::Speech::VoicePackageInstallEventListener>::~ComPtr<SystemSettings::Speech::VoicePackageInstallEventListener>((__int64 *)&a6);
  return v11;
}
