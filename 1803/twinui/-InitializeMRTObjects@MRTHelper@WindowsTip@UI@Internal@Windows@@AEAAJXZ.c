/*
 * XREFs of ?InitializeMRTObjects@MRTHelper@WindowsTip@UI@Internal@Windows@@AEAAJXZ @ 0x18034C748
 * Callers:
 *     ?Resolve@MRTHelper@WindowsTip@UI@Internal@Windows@@AEAAJW4MRTResolutionType@12345@PEBGPEAPEAG@Z @ 0x18034DB60 (-Resolve@MRTHelper@WindowsTip@UI@Internal@Windows@@AEAAJW4MRTResolutionType@12345@PEBGPEAPEAG@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18001BC58 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180020E44 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180065F90 (_guard_dispatch_icall_nop.c)
 *     ?_Free@?$NativeString@V?$LocalMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x1800968A4 (-_Free@-$NativeString@V-$LocalMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x1800A8398 (-_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 *     ?ScaleFactorToResourceScale@MRTHelper@WindowsTip@UI@Internal@Windows@@AEBA?AW4RESOURCE_SCALE@@W4DEVICE_SCALE_FACTOR@@@Z @ 0x18034EE24 (-ScaleFactorToResourceScale@MRTHelper@WindowsTip@UI@Internal@Windows@@AEBA-AW4RESOURCE_SCALE@@W4.c)
 */

__int64 __fastcall Windows::Internal::UI::WindowsTip::MRTHelper::InitializeMRTObjects(
        Windows::Internal::UI::WindowsTip::MRTHelper *this,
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
  __int64 v11; // rdx
  __int64 v12; // rbx
  __int64 **v13; // r14
  __int64 v14; // rbx
  __int64 *v15; // rcx
  __int64 v16; // r8
  unsigned int v17; // eax
  __int64 v18; // r8
  __int64 v19; // rcx
  PWSTR ppszPathOut; // [rsp+30h] [rbp-28h] BYREF
  __int64 v21; // [rsp+38h] [rbp-20h]
  __int64 v22; // [rsp+40h] [rbp-18h]
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+0h]

  v4 = (__int64 *)((char *)this + 8);
  if ( !*((_QWORD *)this + 1) )
  {
    if ( !*((_BYTE *)this + 37) && !*((_BYTE *)this + 38) )
    {
      wil::details::in1diag3::_FailFast_Unexpected(
        retaddr,
        132LL,
        (__int64)"shell\\twinui\\softlanding\\lib\\mrthelper.h",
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
      v7 = 134LL;
LABEL_7:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        v7,
        (__int64)"shell\\twinui\\softlanding\\lib\\mrthelper.h",
        (const char *)(unsigned int)Instance);
      return (unsigned int)Instance;
    }
    if ( *((_BYTE *)this + 37) )
    {
      Instance = (*(__int64 (__fastcall **)(_QWORD, _QWORD))(**(_QWORD **)this + 40LL))(
                   *(_QWORD *)this,
                   *((_QWORD *)this + 5));
      result = 2147942405LL;
      if ( Instance == -2147024891 )
        return result;
      if ( Instance < 0 )
      {
        v7 = 139LL;
        goto LABEL_7;
      }
      goto LABEL_19;
    }
    ppszPathOut = 0LL;
    v21 = 0LL;
    v22 = 0LL;
    Windows::Internal::NativeString<Windows::Internal::LocalMemPolicy<unsigned short>>::_Free((__int64)&ppszPathOut);
    v9 = (const WCHAR *)*((_QWORD *)this + 8);
    v21 = -1LL;
    v22 = -1LL;
    v10 = PathAllocCombine(v9, L"resources.pri", 0, &ppszPathOut);
    Instance = v10;
    if ( v10 >= 0 )
    {
      v10 = (*(__int64 (__fastcall **)(_QWORD, PWSTR))(**(_QWORD **)this + 48LL))(*(_QWORD *)this, ppszPathOut);
      Instance = v10;
      if ( v10 >= 0 )
      {
        Windows::Internal::NativeString<Windows::Internal::LocalMemPolicy<unsigned short>>::_Free((__int64)&ppszPathOut);
LABEL_19:
        v12 = *(_QWORD *)this;
        v13 = (__int64 **)((char *)this + 16);
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 2);
        Instance = (*(__int64 (__fastcall **)(__int64, GUID *, char *))(*(_QWORD *)v12 + 72LL))(
                     v12,
                     &GUID_e3c22b30_8502_4b2f_9133_559674587e51,
                     (char *)this + 16);
        if ( Instance < 0 )
        {
          v7 = 147LL;
          goto LABEL_7;
        }
        v14 = *(_QWORD *)this;
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(v4);
        Instance = (*(__int64 (__fastcall **)(__int64, GUID *, __int64 *))(*(_QWORD *)v14 + 56LL))(
                     v14,
                     &GUID_6e21e72b_b9b0_42ae_a686_983cf784edcd,
                     v4);
        if ( Instance < 0 )
        {
          v7 = 148LL;
          goto LABEL_7;
        }
        if ( *((_WORD *)this + 17) )
        {
          v15 = *v13;
          v16 = **v13;
          if ( *((_BYTE *)this + 35) )
          {
            Instance = (*(__int64 (__fastcall **)(__int64 *, _QWORD))(v16 + 112))(v15, *((unsigned __int16 *)this + 16));
            if ( Instance < 0 )
            {
              v7 = 154LL;
              goto LABEL_7;
            }
          }
          else
          {
            v17 = Windows::Internal::UI::WindowsTip::MRTHelper::ScaleFactorToResourceScale(
                    v15,
                    *((unsigned int *)this + 6),
                    v16);
            Instance = (*(__int64 (__fastcall **)(__int64, _QWORD))(v18 + 120))(v19, v17);
            if ( Instance < 0 )
            {
              v7 = 158LL;
              goto LABEL_7;
            }
          }
        }
        if ( *((_BYTE *)this + 36) )
        {
          Instance = (*(__int64 (__fastcall **)(__int64 *, _QWORD))(**v13 + 128))(*v13, *((unsigned int *)this + 7));
          if ( Instance < 0 )
          {
            v7 = 164LL;
            goto LABEL_7;
          }
        }
        return 0LL;
      }
      v11 = 145LL;
    }
    else
    {
      v11 = 144LL;
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v11,
      (__int64)"shell\\twinui\\softlanding\\lib\\mrthelper.h",
      (const char *)(unsigned int)v10);
    Windows::Internal::NativeString<Windows::Internal::LocalMemPolicy<unsigned short>>::_Free((__int64)&ppszPathOut);
    return (unsigned int)Instance;
  }
  return 0LL;
}
