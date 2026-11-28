/*
 * XREFs of ?RuntimeClassInitialize@UserOobeHostAppManager@@QEAAJPEBG_N@Z @ 0x1803E5184
 * Callers:
 *     ??$MakeAndInitialize@VUserOobeHostAppManager@@UIHostAppManager@@AEAPEBG_N@Details@WRL@Microsoft@@YAJPEAPEAUIHostAppManager@@AEAPEBG$$QEA_N@Z @ 0x1803E2C14 (--$MakeAndInitialize@VUserOobeHostAppManager@@UIHostAppManager@@AEAPEBG_N@Details@WRL@Microsoft@.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18001BC58 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180020E44 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x180057D0C (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??0?$RuntimeClass@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UILambda@@@WRL@Microsoft@@QEAA@XZ @ 0x1803E33D8 (--0-$RuntimeClass@U-$RuntimeClassFlags@$01@WRL@Microsoft@@UILambda@@@WRL@Microsoft@@QEAA@XZ.c)
 *     ?Initialize@CXHHostAppManagerBase@@QEAAJAEBU_GUID@@_NPEBG2@Z @ 0x1803E4790 (-Initialize@CXHHostAppManagerBase@@QEAAJAEBU_GUID@@_NPEBG2@Z.c)
 */

__int64 __fastcall UserOobeHostAppManager::RuntimeClassInitialize(
        UserOobeHostAppManager *this,
        const unsigned __int16 *a2,
        char a3)
{
  unsigned int v4; // ebx
  __int64 v5; // rdx
  _QWORD *v7; // rax
  _QWORD *v8; // rdi
  _QWORD *v9; // rbx
  _QWORD *v10; // rax
  _QWORD *v11; // rdi
  _QWORD *v12; // rbx
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]

  *((_BYTE *)this + 176) = a3;
  v4 = CXHHostAppManagerBase::Initialize(this, &stru_1804D2E50, a3, a2, L"Windows.Internal.ShellExperience.OOBE");
  if ( (v4 & 0x80000000) != 0 )
  {
    v5 = 528LL;
LABEL_3:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v5,
      (__int64)"shell\\lib\\cloudexperiencehostappmanager\\appmanager.cpp",
      (const char *)v4);
    return v4;
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 20);
  v7 = operator new(0x18uLL, (const struct std::nothrow_t *)&std::nothrow);
  v8 = 0LL;
  v9 = v7;
  if ( v7 )
  {
    Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,ILambda>::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,ILambda>((__int64)v7);
    v9[2] = this;
    *v9 = &off_180440C38;
    v8 = v9;
    v9 = 0LL;
  }
  if ( v9 )
    operator delete(v9);
  *((_QWORD *)this + 20) = v8;
  v4 = v8 == 0LL ? 0x8007000E : 0;
  if ( !v8 )
  {
    v5 = 538LL;
    goto LABEL_3;
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 21);
  v10 = operator new(0x18uLL, (const struct std::nothrow_t *)&std::nothrow);
  v11 = 0LL;
  v12 = v10;
  if ( v10 )
  {
    Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,ILambda>::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,ILambda>((__int64)v10);
    v12[2] = this;
    *v12 = &off_180440C60;
    v11 = v12;
    v12 = 0LL;
  }
  if ( v12 )
    operator delete(v12);
  *((_QWORD *)this + 21) = v11;
  v4 = v11 == 0LL ? 0x8007000E : 0;
  if ( !v11 )
  {
    v5 = 544LL;
    goto LABEL_3;
  }
  return 0LL;
}
