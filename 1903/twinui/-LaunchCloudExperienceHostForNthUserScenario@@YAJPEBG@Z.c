/*
 * XREFs of ?LaunchCloudExperienceHostForNthUserScenario@@YAJPEBG@Z @ 0x180449920
 * Callers:
 *     wistd::__function::__func__lambda_de6e162f447227a5a9d310ab22b83397__void___cdecl(unsigned_short_const___unsigned___int64)_::operator() @ 0x180307490 (wistd--__function--__func__lambda_de6e162f447227a5a9d310ab22b83397__void___cdecl(un_ea_180307490.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007CD4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800564AC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$MakeAndInitialize@VUserOobeHostAppManager@@UIHostAppManager@@AEAPEBG_N@Details@WRL@Microsoft@@YAJPEAPEAUIHostAppManager@@AEAPEBG$$QEA_N@Z @ 0x180447790 (--$MakeAndInitialize@VUserOobeHostAppManager@@UIHostAppManager@@AEAPEBG_N@Details@WRL@Microsoft@.c)
 *     ?_LaunchCloudExperienceHostModal@@YAJPEAUIHostAppManager@@PEBGK@Z @ 0x18044A7E8 (-_LaunchCloudExperienceHostModal@@YAJPEAUIHostAppManager@@PEBGK@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall LaunchCloudExperienceHostForNthUserScenario(wchar_t *uriArgument)
{
  HRESULT v1; // eax
  const wchar_t *v2; // rdx
  unsigned int v3; // r8d
  unsigned int v4; // ebx
  unsigned int v5; // edx
  void *retaddr; // [rsp+38h] [rbp+0h]
  wchar_t *v8; // [rsp+40h] [rbp+8h] BYREF
  bool v9; // [rsp+48h] [rbp+10h] BYREF
  Microsoft::WRL::ComPtr<IHostAppManager> hostAppManager; // [rsp+50h] [rbp+18h] BYREF

  v8 = uriArgument;
  hostAppManager.ptr_ = 0LL;
  v9 = 1;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&hostAppManager);
  v1 = Microsoft::WRL::Details::MakeAndInitialize<UserOobeHostAppManager,IHostAppManager,unsigned short const * &,bool>(
         &hostAppManager.ptr_,
         (const wchar_t **)&v8,
         &v9);
  v4 = v1;
  if ( v1 >= 0 )
  {
    v1 = _LaunchCloudExperienceHostModal(hostAppManager.ptr_, v2, v3);
    v4 = v1;
    if ( v1 >= 0 )
    {
      v4 = 0;
      goto LABEL_7;
    }
    v5 = 336;
  }
  else
  {
    v5 = 335;
  }
  wil::details::in1diag3::Return_Hr(retaddr, v5, "shell\\lib\\cloudexperiencehostappmanager\\appmanager.cpp", v1);
LABEL_7:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&hostAppManager);
  return v4;
}
