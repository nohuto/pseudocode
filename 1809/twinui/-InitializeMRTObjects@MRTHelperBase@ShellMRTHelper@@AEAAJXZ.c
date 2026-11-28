/*
 * XREFs of ?InitializeMRTObjects@MRTHelperBase@ShellMRTHelper@@AEAAJXZ @ 0x1803B0BA8
 * Callers:
 *     ?Resolve@MRTHelperBase@ShellMRTHelper@@AEAAJW4MRTResolutionType@12@PEBGPEAPEAG@Z @ 0x1803B2188 (-Resolve@MRTHelperBase@ShellMRTHelper@@AEAAJW4MRTResolutionType@12@PEBGPEAPEAG@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180008AE8 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180025178 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Free@?$NativeString@V?$LocalMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18008B85C (-_Free@-$NativeString@V-$LocalMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     _guard_dispatch_icall_nop @ 0x1800B1CC0 (_guard_dispatch_icall_nop.c)
 *     ?_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x1800EEDB8 (-_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 *     ?ScaleFactorToResourceScale@Common@ShellMRTHelper@@YA?AW4RESOURCE_SCALE@@W4DEVICE_SCALE_FACTOR@@@Z @ 0x1803B3680 (-ScaleFactorToResourceScale@Common@ShellMRTHelper@@YA-AW4RESOURCE_SCALE@@W4DEVICE_SCALE_FACTOR@@.c)
 */

__int64 __fastcall ShellMRTHelper::MRTHelperBase::InitializeMRTObjects(
        ShellMRTHelper::MRTHelperBase *this,
        __int64 a2,
        __int64 a3,
        const char *a4)
{
  __int64 *v4; // rsi
  HRESULT Instance; // ebx
  __int64 v7; // rdx
  __int64 result; // rax
  const WCHAR *v9; // rcx
  HRESULT v10; // eax
  __int64 v11; // rbx
  __int64 **v12; // r14
  __int64 v13; // rbx
  __int64 v14; // rdx
  __int64 v15; // r9
  unsigned int v16; // eax
  __int64 v17; // r9
  __int64 v18; // r8
  PWSTR ppszPathOut; // [rsp+30h] [rbp-28h] BYREF
  __int64 v20; // [rsp+38h] [rbp-20h]
  __int64 v21; // [rsp+40h] [rbp-18h]
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+0h]

  v4 = (__int64 *)((char *)this + 8);
  if ( *((_QWORD *)this + 1) )
    return 0LL;
  if ( !*((_BYTE *)this + 37) && !*((_BYTE *)this + 38) )
  {
    wil::details::in1diag3::_FailFast_Unexpected(
      retaddr,
      95LL,
      (__int64)"internal\\onecoreuapshell\\inc\\shellmrthelper.h",
      a4);
    __debugbreak();
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this);
  Instance = CoCreateInstance(
               &GUID_dbce7e40_7345_439d_b12c_114a11819a09,
               0LL,
               1u,
               &GUID_130a2f65_2be7_4309_9a58_a9052ff2b61c,
               (LPVOID *)this);
  if ( Instance < 0 )
  {
    v7 = 97LL;
LABEL_7:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v7,
      (__int64)"internal\\onecoreuapshell\\inc\\shellmrthelper.h",
      (const char *)(unsigned int)Instance);
    return (unsigned int)Instance;
  }
  if ( !*((_BYTE *)this + 37) )
  {
    ppszPathOut = 0LL;
    v20 = 0LL;
    v21 = 0LL;
    Windows::Internal::NativeString<Windows::Internal::LocalMemPolicy<unsigned short>>::_Free((__int64)&ppszPathOut);
    v9 = (const WCHAR *)*((_QWORD *)this + 8);
    v20 = -1LL;
    v21 = -1LL;
    v10 = PathAllocCombine(v9, L"resources.pri", 0, &ppszPathOut);
    Instance = v10;
    if ( v10 >= 0 )
    {
      Instance = (*(__int64 (__fastcall **)(_QWORD, PWSTR))(**(_QWORD **)this + 48LL))(*(_QWORD *)this, ppszPathOut);
      if ( Instance >= 0 )
      {
        Windows::Internal::NativeString<Windows::Internal::LocalMemPolicy<unsigned short>>::_Free((__int64)&ppszPathOut);
        goto LABEL_17;
      }
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x6A,
        (__int64)"internal\\onecoreuapshell\\inc\\shellmrthelper.h",
        (const char *)(unsigned int)v10);
    }
    Windows::Internal::NativeString<Windows::Internal::LocalMemPolicy<unsigned short>>::_Free((__int64)&ppszPathOut);
    return (unsigned int)Instance;
  }
  result = (*(__int64 (__fastcall **)(_QWORD, _QWORD))(**(_QWORD **)this + 40LL))(
             *(_QWORD *)this,
             *((_QWORD *)this + 5));
  if ( (int)result >= 0 )
  {
LABEL_17:
    v11 = *(_QWORD *)this;
    v12 = (__int64 **)((char *)this + 16);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 2);
    Instance = (*(__int64 (__fastcall **)(__int64, GUID *, char *))(*(_QWORD *)v11 + 72LL))(
                 v11,
                 &GUID_e3c22b30_8502_4b2f_9133_559674587e51,
                 (char *)this + 16);
    if ( Instance < 0 )
    {
      v7 = 109LL;
      goto LABEL_7;
    }
    v13 = *(_QWORD *)this;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(v4);
    Instance = (*(__int64 (__fastcall **)(__int64, GUID *, __int64 *))(*(_QWORD *)v13 + 56LL))(
                 v13,
                 &GUID_6e21e72b_b9b0_42ae_a686_983cf784edcd,
                 v4);
    if ( Instance < 0 )
    {
      v7 = 110LL;
      goto LABEL_7;
    }
    if ( *((_WORD *)this + 17) )
    {
      v15 = **v12;
      if ( *((_BYTE *)this + 35) )
      {
        Instance = (*(__int64 (__fastcall **)(__int64 *, _QWORD))(v15 + 112))(*v12, *((unsigned __int16 *)this + 16));
        if ( Instance < 0 )
        {
          v7 = 116LL;
          goto LABEL_7;
        }
      }
      else
      {
        v16 = ShellMRTHelper::Common::ScaleFactorToResourceScale(*((unsigned int *)this + 6), v14, *v12, v15);
        Instance = (*(__int64 (__fastcall **)(__int64, _QWORD))(v17 + 120))(v18, v16);
        if ( Instance < 0 )
        {
          v7 = 120LL;
          goto LABEL_7;
        }
      }
    }
    if ( *((_BYTE *)this + 36) )
    {
      Instance = (*(__int64 (__fastcall **)(__int64 *, _QWORD))(**v12 + 128))(*v12, *((unsigned int *)this + 7));
      if ( Instance < 0 )
      {
        v7 = 126LL;
        goto LABEL_7;
      }
    }
    return 0LL;
  }
  return result;
}
