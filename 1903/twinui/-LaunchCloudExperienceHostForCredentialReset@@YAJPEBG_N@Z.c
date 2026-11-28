/*
 * XREFs of ?LaunchCloudExperienceHostForCredentialReset@@YAJPEBG_N@Z @ 0x180449880
 * Callers:
 *     ?s_LaunchPinReset@CredentialResetExperienceManager@@CAXXZ @ 0x180308438 (-s_LaunchPinReset@CredentialResetExperienceManager@@CAXXZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007CD4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800564AC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$MakeAndInitialize@VCredentialResetHostAppManager@@UIHostAppManager@@AEAPEBG@Details@WRL@Microsoft@@YAJPEAPEAUIHostAppManager@@AEAPEBG@Z @ 0x1804476D4 (--$MakeAndInitialize@VCredentialResetHostAppManager@@UIHostAppManager@@AEAPEBG@Details@WRL@Micro.c)
 *     ?_LaunchCloudExperienceHostModalForCredentialReset@@YAJPEAUIHostAppManager@@PEBGK_N@Z @ 0x18044A8DC (-_LaunchCloudExperienceHostModalForCredentialReset@@YAJPEAUIHostAppManager@@PEBGK_N@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall LaunchCloudExperienceHostForCredentialReset(wchar_t *uriArgument, bool perUserScenario)
{
  HRESULT v3; // eax
  const wchar_t *v4; // rdx
  unsigned int v5; // r8d
  unsigned int v6; // ebx
  unsigned int v7; // edx
  void *retaddr; // [rsp+38h] [rbp+0h]
  wchar_t *v10; // [rsp+40h] [rbp+8h] BYREF
  Microsoft::WRL::ComPtr<IHostAppManager> hostAppManager; // [rsp+50h] [rbp+18h] BYREF

  v10 = uriArgument;
  hostAppManager.ptr_ = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&hostAppManager);
  v3 = Microsoft::WRL::Details::MakeAndInitialize<CredentialResetHostAppManager,IHostAppManager,unsigned short const * &>(
         &hostAppManager.ptr_,
         (const wchar_t **)&v10);
  v6 = v3;
  if ( v3 >= 0 )
  {
    v3 = _LaunchCloudExperienceHostModalForCredentialReset(hostAppManager.ptr_, v4, v5, perUserScenario);
    v6 = v3;
    if ( v3 >= 0 )
    {
      v6 = 0;
      goto LABEL_7;
    }
    v7 = 346;
  }
  else
  {
    v7 = 345;
  }
  wil::details::in1diag3::Return_Hr(retaddr, v7, "shell\\lib\\cloudexperiencehostappmanager\\appmanager.cpp", v3);
LABEL_7:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&hostAppManager);
  return v6;
}
