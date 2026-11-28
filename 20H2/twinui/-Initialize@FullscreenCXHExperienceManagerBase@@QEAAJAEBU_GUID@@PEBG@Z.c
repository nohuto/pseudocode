/*
 * XREFs of ?Initialize@FullscreenCXHExperienceManagerBase@@QEAAJAEBU_GUID@@PEBG@Z @ 0x180027340
 * Callers:
 *     ??$MakeAndInitialize@VCredentialResetExperienceManager@@UIUnknown@@$$V@Details@WRL@Microsoft@@YAJPEAPEAUIUnknown@@@Z @ 0x180024C94 (--$MakeAndInitialize@VCredentialResetExperienceManager@@UIUnknown@@$$V@Details@WRL@Microsoft@@YA.c)
 *     ?RuntimeClassInitialize@OOBEExperienceManager@@QEAAJXZ @ 0x180094AF4 (-RuntimeClassInitialize@OOBEExperienceManager@@QEAAJXZ.c)
 * Callees:
 *     ??$Set@PEBG@HString@Wrappers@WRL@Microsoft@@QEAAJAEBQEBGUDummy@Details@23@@Z @ 0x180027248 (--$Set@PEBG@HString@Wrappers@WRL@Microsoft@@QEAAJAEBQEBGUDummy@Details@23@@Z.c)
 *     ?Close@?$HandleT@UEventTraits@HandleTraits@Wrappers@WRL@Microsoft@@@Wrappers@WRL@Microsoft@@QEAAXXZ @ 0x18002740C (-Close@-$HandleT@UEventTraits@HandleTraits@Wrappers@WRL@Microsoft@@@Wrappers@WRL@Microsoft@@QEAA.c)
 *     ?RegisterServiceInformation@CImmersiveShellComponent@@QEAAJPEBUISC_SERVICE@1@I@Z @ 0x1800283AC (-RegisterServiceInformation@CImmersiveShellComponent@@QEAAJPEBUISC_SERVICE@1@I@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180042920 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x1800B6D40 (__security_check_cookie.c)
 */

__int64 __fastcall FullscreenCXHExperienceManagerBase::Initialize(
        FullscreenCXHExperienceManagerBase *this,
        const struct _GUID *a2,
        const unsigned __int16 *a3)
{
  HANDLE EventW; // rsi
  int v6; // ebx
  __int64 v8; // rdx
  int v9[2]; // [rsp+20h] [rbp-58h] BYREF
  _OWORD v10[2]; // [rsp+30h] [rbp-48h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+0h]

  *(_QWORD *)v9 = a3;
  EventW = CreateEventW(0LL, 1, 0, 0LL);
  if ( EventW != *((HANDLE *)this + 32) )
  {
    Microsoft::WRL::Wrappers::HandleT<Microsoft::WRL::Wrappers::HandleTraits::EventTraits>::Close((char *)this + 248);
    *((_QWORD *)this + 32) = EventW;
  }
  v6 = Microsoft::WRL::Wrappers::HString::Set<unsigned short const *>(
         (FullscreenCXHExperienceManagerBase *)((char *)this + 264),
         (const unsigned __int16 **)v9);
  if ( v6 < 0 )
  {
    v8 = 19LL;
  }
  else
  {
    v10[0] = *a2;
    v10[1] = 0LL;
    v6 = CImmersiveShellComponent::RegisterServiceInformation(
           (FullscreenCXHExperienceManagerBase *)((char *)this + 40),
           (const struct CImmersiveShellComponent::ISC_SERVICE *)v10,
           1u);
    if ( v6 >= 0 )
      return 0LL;
    v8 = 20LL;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)v8,
    (unsigned int)"shell\\twinui\\oobeexperiencemanager\\lib\\fullscreencxhexperiencemanagerbase.cpp",
    (const char *)(unsigned int)v6,
    v9[0]);
  return (unsigned int)v6;
}
