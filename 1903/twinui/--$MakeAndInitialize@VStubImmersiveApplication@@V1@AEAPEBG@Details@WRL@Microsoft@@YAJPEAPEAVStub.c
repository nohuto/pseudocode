/*
 * XREFs of ??$MakeAndInitialize@VStubImmersiveApplication@@V1@AEAPEBG@Details@WRL@Microsoft@@YAJPEAPEAVStubImmersiveApplication@@AEAPEBG@Z @ 0x1802DBDBC
 * Callers:
 *     _anonymous_namespace_::TerminateStickyApplication @ 0x1802F9018 (_anonymous_namespace_--TerminateStickyApplication.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007CD4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800564AC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z @ 0x18006E848 (-_Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800AE598 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 *     ??0StubImmersiveApplication@@QEAA@XZ @ 0x1802DD760 (--0StubImmersiveApplication@@QEAA@XZ.c)
 */

__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<StubImmersiveApplication,StubImmersiveApplication,unsigned short const * &>(
        StubImmersiveApplication **result,
        const wchar_t **<args_0>)
{
  StubImmersiveApplication *v4; // rax
  unsigned int v5; // ebx
  const wchar_t *v6; // rdx
  StubImmersiveApplication *v7; // rax
  StubImmersiveApplication *v8; // rdi
  HRESULT v9; // eax
  void *retaddr; // [rsp+28h] [rbp+0h]
  Microsoft::WRL::ComPtr<StubImmersiveApplication> object; // [rsp+30h] [rbp+8h] BYREF

  *result = 0LL;
  v4 = (StubImmersiveApplication *)operator new(0x28uLL, &std::nothrow);
  if ( v4 )
  {
    StubImmersiveApplication::StubImmersiveApplication(v4);
    v6 = *<args_0>;
    v8 = v7;
    object.ptr_ = v7;
    v9 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
           &v7->m_appId,
           v6,
           0xFFFFFFFFFFFFFFFFuLL);
    v5 = v9;
    if ( v9 >= 0 )
    {
      if ( v8 )
        v8->AddRef(v8);
      *result = v8;
      v5 = 0;
    }
    else
    {
      wil::details::in1diag3::Return_Hr(retaddr, 0xEu, "shell\\inc\\stubimmersiveapplication.h", v9);
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&object);
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return v5;
}
