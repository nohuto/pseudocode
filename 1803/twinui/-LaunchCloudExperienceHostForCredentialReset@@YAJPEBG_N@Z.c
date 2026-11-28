/*
 * XREFs of ?LaunchCloudExperienceHostForCredentialReset@@YAJPEBG_N@Z @ 0x1803E4A38
 * Callers:
 *     ?s_LaunchPinReset@CredentialResetExperienceManager@@CAXXZ @ 0x18028166C (-s_LaunchPinReset@CredentialResetExperienceManager@@CAXXZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18001BC58 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180020E44 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$MakeAndInitialize@VCredentialResetHostAppManager@@UIHostAppManager@@AEAPEBG@Details@WRL@Microsoft@@YAJPEAPEAUIHostAppManager@@AEAPEBG@Z @ 0x1803E2B60 (--$MakeAndInitialize@VCredentialResetHostAppManager@@UIHostAppManager@@AEAPEBG@Details@WRL@Micro.c)
 *     ?_LaunchCloudExperienceHostModalForCredentialReset@@YAJPEAUIHostAppManager@@PEBGK_N@Z @ 0x1803E589C (-_LaunchCloudExperienceHostModalForCredentialReset@@YAJPEAUIHostAppManager@@PEBGK_N@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall LaunchCloudExperienceHostForCredentialReset(const unsigned __int16 *a1, bool a2)
{
  int v3; // eax
  const unsigned __int16 *v4; // rdx
  unsigned int v5; // r8d
  unsigned int v6; // ebx
  __int64 v7; // rdx
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]
  struct IHostAppManager *v10; // [rsp+40h] [rbp+8h] BYREF
  const unsigned __int16 *v11; // [rsp+50h] [rbp+18h] BYREF

  v10 = 0LL;
  if ( !a1 )
    a1 = L"ms-cxh://FRX";
  v11 = a1;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v10);
  v3 = Microsoft::WRL::Details::MakeAndInitialize<CredentialResetHostAppManager,IHostAppManager,unsigned short const * &>(
         &v10,
         &v11);
  v6 = v3;
  if ( v3 >= 0 )
  {
    v3 = _LaunchCloudExperienceHostModalForCredentialReset(v10, v4, v5, a2);
    v6 = v3;
    if ( v3 >= 0 )
    {
      v6 = 0;
      goto LABEL_9;
    }
    v7 = 352LL;
  }
  else
  {
    v7 = 351LL;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    v7,
    (__int64)"shell\\lib\\cloudexperiencehostappmanager\\appmanager.cpp",
    (const char *)(unsigned int)v3);
LABEL_9:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v10);
  return v6;
}
