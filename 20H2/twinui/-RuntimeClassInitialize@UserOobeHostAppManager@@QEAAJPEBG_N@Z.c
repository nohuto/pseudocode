/*
 * XREFs of ?RuntimeClassInitialize@UserOobeHostAppManager@@QEAAJPEBG_N@Z @ 0x180415BA4
 * Callers:
 *     ??$MakeAndInitialize@VUserOobeHostAppManager@@UIHostAppManager@@AEAPEBG_N@Details@WRL@Microsoft@@YAJPEAPEAUIHostAppManager@@AEAPEBG$$QEA_N@Z @ 0x18041306C (--$MakeAndInitialize@VUserOobeHostAppManager@@UIHostAppManager@@AEAPEBG_N@Details@WRL@Microsoft@.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180011814 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180042920 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800B7028 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??0?$RuntimeClass@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UILambda@@@WRL@Microsoft@@QEAA@XZ @ 0x180413958 (--0-$RuntimeClass@U-$RuntimeClassFlags@$01@WRL@Microsoft@@UILambda@@@WRL@Microsoft@@QEAA@XZ.c)
 *     ?Initialize@CXHHostAppManagerBase@@QEAAJAEBU_GUID@@_NPEBG2@Z @ 0x180414FA4 (-Initialize@CXHHostAppManagerBase@@QEAAJAEBU_GUID@@_NPEBG2@Z.c)
 */

__int64 __fastcall UserOobeHostAppManager::RuntimeClassInitialize(
        UserOobeHostAppManager *this,
        const unsigned __int16 *a2,
        char a3)
{
  int v4; // ebx
  __int64 v5; // rdx
  _QWORD *v7; // rbx
  _QWORD *v8; // rax
  _QWORD *v9; // rbx
  _QWORD *v10; // rax
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]

  *((_BYTE *)this + 176) = a3;
  v4 = CXHHostAppManagerBase::Initialize(this, &stru_18050ECC8, a3, a2, L"Windows.Internal.ShellExperience.OOBE");
  if ( v4 < 0 )
  {
    v5 = 533LL;
LABEL_3:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v5,
      (__int64)"shell\\lib\\cloudexperiencehostappmanager\\appmanager.cpp",
      (const char *)(unsigned int)v4);
    return (unsigned int)v4;
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 20);
  v7 = operator new(0x18uLL, (const struct std::nothrow_t *)&std::nothrow);
  v8 = 0LL;
  if ( v7 )
  {
    Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,ILambda>::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,ILambda>((__int64)v7);
    v7[2] = this;
    *v7 = &off_180472E58;
    v8 = v7;
  }
  *((_QWORD *)this + 20) = v8;
  if ( !v8 )
  {
    v4 = -2147024882;
    v5 = 543LL;
    goto LABEL_3;
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 21);
  v9 = operator new(0x18uLL, (const struct std::nothrow_t *)&std::nothrow);
  v10 = 0LL;
  if ( v9 )
  {
    Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,ILambda>::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,ILambda>((__int64)v9);
    v9[2] = this;
    *v9 = &off_180472E30;
    v10 = v9;
  }
  *((_QWORD *)this + 21) = v10;
  if ( !v10 )
  {
    v4 = -2147024882;
    v5 = 549LL;
    goto LABEL_3;
  }
  return 0LL;
}
