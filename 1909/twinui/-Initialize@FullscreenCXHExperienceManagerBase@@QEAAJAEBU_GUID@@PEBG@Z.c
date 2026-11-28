/*
 * XREFs of ?Initialize@FullscreenCXHExperienceManagerBase@@QEAAJAEBU_GUID@@PEBG@Z @ 0x1800525B0
 * Callers:
 *     ?RuntimeClassInitialize@OOBEExperienceManager@@QEAAJXZ @ 0x180013EE4 (-RuntimeClassInitialize@OOBEExperienceManager@@QEAAJXZ.c)
 *     ??$MakeAndInitialize@VCredentialResetExperienceManager@@UIUnknown@@$$V@Details@WRL@Microsoft@@YAJPEAPEAUIUnknown@@@Z @ 0x1800858C4 (--$MakeAndInitialize@VCredentialResetExperienceManager@@UIUnknown@@$$V@Details@WRL@Microsoft@@YA.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18003C1A0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$Set@PEBG@HString@Wrappers@WRL@Microsoft@@QEAAJAEBQEBGUDummy@Details@23@@Z @ 0x180052518 (--$Set@PEBG@HString@Wrappers@WRL@Microsoft@@QEAAJAEBQEBGUDummy@Details@23@@Z.c)
 *     ?Close@?$HandleT@UEventTraits@HandleTraits@Wrappers@WRL@Microsoft@@@Wrappers@WRL@Microsoft@@QEAAXXZ @ 0x18005267C (-Close@-$HandleT@UEventTraits@HandleTraits@Wrappers@WRL@Microsoft@@@Wrappers@WRL@Microsoft@@QEAA.c)
 *     ?RegisterServiceInformation@CImmersiveShellComponent@@QEAAJPEBUISC_SERVICE@1@I@Z @ 0x1800533AC (-RegisterServiceInformation@CImmersiveShellComponent@@QEAAJPEBUISC_SERVICE@1@I@Z.c)
 *     __security_check_cookie @ 0x1800B0020 (__security_check_cookie.c)
 */

__int64 __fastcall FullscreenCXHExperienceManagerBase::Initialize(
        FullscreenCXHExperienceManagerBase *this,
        const struct _GUID *a2,
        const unsigned __int16 *a3)
{
  HANDLE EventW; // rsi
  int v6; // ebx
  __int128 v7; // xmm0
  __int64 v9; // rdx
  int v10[2]; // [rsp+20h] [rbp-58h] BYREF
  __int128 v11; // [rsp+30h] [rbp-48h] BYREF
  __int64 v12; // [rsp+40h] [rbp-38h]
  __int64 v13; // [rsp+48h] [rbp-30h]
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+0h]

  *(_QWORD *)v10 = a3;
  EventW = CreateEventW(0LL, 1, 0, 0LL);
  if ( EventW != *((HANDLE *)this + 32) )
  {
    Microsoft::WRL::Wrappers::HandleT<Microsoft::WRL::Wrappers::HandleTraits::EventTraits>::Close((char *)this + 248);
    *((_QWORD *)this + 32) = EventW;
  }
  v6 = Microsoft::WRL::Wrappers::HString::Set<unsigned short const *>(
         (FullscreenCXHExperienceManagerBase *)((char *)this + 264),
         (const unsigned __int16 **)v10);
  if ( v6 < 0 )
  {
    v9 = 19LL;
  }
  else
  {
    v7 = (__int128)*a2;
    v12 = 0LL;
    v11 = v7;
    v13 = 0LL;
    v6 = CImmersiveShellComponent::RegisterServiceInformation(
           (FullscreenCXHExperienceManagerBase *)((char *)this + 40),
           (const struct CImmersiveShellComponent::ISC_SERVICE *)&v11,
           1u);
    if ( v6 >= 0 )
      return 0LL;
    v9 = 20LL;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)v9,
    (__int64)"shell\\twinui\\oobeexperiencemanager\\lib\\fullscreencxhexperiencemanagerbase.cpp",
    (const char *)(unsigned int)v6);
  return (unsigned int)v6;
}
