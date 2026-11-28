/*
 * XREFs of ?Initialize@FullscreenCXHExperienceManagerBase@@QEAAJAEBU_GUID@@PEBG@Z @ 0x180281C90
 * Callers:
 *     ?RuntimeClassInitialize@OOBEExperienceManager@@QEAAJXZ @ 0x1802806C4 (-RuntimeClassInitialize@OOBEExperienceManager@@QEAAJXZ.c)
 *     ?RuntimeClassInitialize@CredentialResetExperienceManager@@QEAAJXZ @ 0x180281564 (-RuntimeClassInitialize@CredentialResetExperienceManager@@QEAAJXZ.c)
 * Callees:
 *     ??$Set@PEBG@HString@Wrappers@WRL@Microsoft@@QEAAJAEBQEBGUDummy@Details@23@@Z @ 0x180010EB4 (--$Set@PEBG@HString@Wrappers@WRL@Microsoft@@QEAAJAEBQEBGUDummy@Details@23@@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180020E44 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x180057920 (__security_check_cookie.c)
 *     ?RegisterServiceInformation@CImmersiveShellComponent@@QEAAJPEBUISC_SERVICE@1@I@Z @ 0x18009CF50 (-RegisterServiceInformation@CImmersiveShellComponent@@QEAAJPEBUISC_SERVICE@1@I@Z.c)
 *     ?Close@?$HandleT@UHANDLENullTraits@HandleTraits@Wrappers@WRL@Microsoft@@@Wrappers@WRL@Microsoft@@QEAAXXZ @ 0x1803E382C (-Close@-$HandleT@UHANDLENullTraits@HandleTraits@Wrappers@WRL@Microsoft@@@Wrappers@WRL@Microsoft@.c)
 */

__int64 __fastcall FullscreenCXHExperienceManagerBase::Initialize(
        FullscreenCXHExperienceManagerBase *this,
        const struct _GUID *a2,
        const unsigned __int16 *a3)
{
  HANDLE EventW; // rsi
  int v6; // ebx
  __int64 v7; // rdx
  __int128 v9; // xmm0
  int v10[2]; // [rsp+20h] [rbp-58h] BYREF
  __int128 v11; // [rsp+30h] [rbp-48h] BYREF
  __int64 v12; // [rsp+40h] [rbp-38h]
  __int64 v13; // [rsp+48h] [rbp-30h]
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+0h]

  *(_QWORD *)v10 = a3;
  EventW = CreateEventW(0LL, 1, 0, 0LL);
  if ( EventW != *((HANDLE *)this + 32) )
  {
    Microsoft::WRL::Wrappers::HandleT<Microsoft::WRL::Wrappers::HandleTraits::HANDLENullTraits>::Close((char *)this + 248);
    *((_QWORD *)this + 32) = EventW;
  }
  v6 = Microsoft::WRL::Wrappers::HString::Set<unsigned short const *>((HSTRING *)this + 33, (const WCHAR **)v10);
  if ( v6 < 0 )
  {
    v7 = 19LL;
LABEL_5:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v7,
      (__int64)"shell\\twinui\\oobeexperiencemanager\\lib\\fullscreencxhexperiencemanagerbase.cpp",
      (const char *)(unsigned int)v6);
    return (unsigned int)v6;
  }
  v9 = (__int128)*a2;
  v12 = 0LL;
  v11 = v9;
  v13 = 0LL;
  v6 = CImmersiveShellComponent::RegisterServiceInformation(
         (FullscreenCXHExperienceManagerBase *)((char *)this + 40),
         (const struct CImmersiveShellComponent::ISC_SERVICE *)&v11,
         1LL);
  if ( v6 < 0 )
  {
    v7 = 20LL;
    goto LABEL_5;
  }
  return 0LL;
}
