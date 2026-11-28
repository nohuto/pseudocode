/*
 * XREFs of ??$MakeAndInitialize@VStubImmersiveApplication@@V1@AEAPEBG@Details@WRL@Microsoft@@YAJPEAPEAVStubImmersiveApplication@@AEAPEBG@Z @ 0x1802BE020
 * Callers:
 *     _anonymous_namespace_::TerminateStickyApplication @ 0x1802D8B88 (_anonymous_namespace_--TerminateStickyApplication.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180008AE8 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z @ 0x18001DE40 (-_Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180025178 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18009C8D8 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800B1CC0 (_guard_dispatch_icall_nop.c)
 *     ??0StubImmersiveApplication@@QEAA@XZ @ 0x1802BF9D0 (--0StubImmersiveApplication@@QEAA@XZ.c)
 */

__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<StubImmersiveApplication,StubImmersiveApplication,unsigned short const * &>(
        StubImmersiveApplication **a1,
        const unsigned __int16 **a2)
{
  StubImmersiveApplication *v4; // rax
  unsigned int v5; // ebx
  StubImmersiveApplication *v6; // rax
  const unsigned __int16 *v7; // rdx
  StubImmersiveApplication *v8; // rdi
  int v9; // eax
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  StubImmersiveApplication *v12; // [rsp+30h] [rbp+8h] BYREF

  *a1 = 0LL;
  v4 = (StubImmersiveApplication *)operator new(0x28uLL, (const struct std::nothrow_t *)&std::nothrow);
  if ( v4 )
  {
    v6 = StubImmersiveApplication::StubImmersiveApplication(v4);
    v7 = *a2;
    v8 = v6;
    v12 = v6;
    v9 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
           (__int64)v6 + 16,
           v7,
           0xFFFFFFFFFFFFFFFFuLL);
    v5 = v9;
    if ( v9 >= 0 )
    {
      if ( v8 )
        (*(void (__fastcall **)(StubImmersiveApplication *))(*(_QWORD *)v8 + 8LL))(v8);
      *a1 = v8;
      v5 = 0;
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0xE,
        (__int64)"shell\\inc\\stubimmersiveapplication.h",
        (const char *)(unsigned int)v9);
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v12);
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return v5;
}
