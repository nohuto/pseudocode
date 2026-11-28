/*
 * XREFs of ?InitializeMRTObjects@MRTHelperBase@ShellMRTHelper@@AEAAJXZ @ 0x18039C6E0
 * Callers:
 *     ?Resolve@MRTHelperBase@ShellMRTHelper@@AEAAJW4MRTResolutionType@12@PEBGPEAPEAG@Z @ 0x18039E0A4 (-Resolve@MRTHelperBase@ShellMRTHelper@@AEAAJW4MRTResolutionType@12@PEBGPEAPEAG@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180011594 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180041E90 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Free@?$NativeString@V?$LocalMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x180095F70 (-_Free@-$NativeString@V-$LocalMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     _guard_dispatch_icall_nop @ 0x1800C8490 (_guard_dispatch_icall_nop.c)
 *     ?_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x18010E638 (-_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 *     ?FailFast_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180112618 (-FailFast_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?ScaleFactorToResourceScale@Common@ShellMRTHelper@@YA?AW4RESOURCE_SCALE@@W4DEVICE_SCALE_FACTOR@@@Z @ 0x18039F7F4 (-ScaleFactorToResourceScale@Common@ShellMRTHelper@@YA-AW4RESOURCE_SCALE@@W4DEVICE_SCALE_FACTOR@@.c)
 */

__int64 __fastcall ShellMRTHelper::MRTHelperBase::InitializeMRTObjects(
        ShellMRTHelper::MRTHelperBase *this,
        __int64 a2,
        __int64 a3,
        const char *a4)
{
  __int64 *v4; // r14
  HRESULT Instance; // ebx
  __int64 v7; // rdx
  __int64 result; // rax
  const WCHAR *v9; // rcx
  HRESULT v10; // eax
  int v11; // eax
  __int64 v12; // rbx
  __int64 **v13; // rsi
  __int64 v14; // rbx
  __int64 v15; // rdx
  __int64 v16; // r9
  unsigned int v17; // eax
  __int64 v18; // r9
  __int64 v19; // r8
  int v20; // ecx
  int v21; // ecx
  const wchar_t *v22; // r8
  int v23; // ecx
  int v24; // ecx
  const wchar_t *v25; // rdx
  PWSTR ppszPathOut; // [rsp+30h] [rbp-20h] BYREF
  __int64 v27; // [rsp+38h] [rbp-18h]
  __int64 v28; // [rsp+40h] [rbp-10h]
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+8h]

  v4 = (__int64 *)((char *)this + 8);
  if ( *((_QWORD *)this + 1) )
    return 0LL;
  if ( !*((_BYTE *)this + 45) && !*((_BYTE *)this + 46) )
  {
    wil::details::in1diag3::_FailFast_Unexpected(
      retaddr,
      (void *)0x8E,
      (__int64)"internal\\shellcommondesktopbase\\inc\\tiles\\ShellMRTHelper.h",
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
    v7 = 144LL;
LABEL_7:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v7,
      (__int64)"internal\\shellcommondesktopbase\\inc\\tiles\\ShellMRTHelper.h",
      (const char *)(unsigned int)Instance);
    return (unsigned int)Instance;
  }
  if ( !*((_BYTE *)this + 45) )
  {
    ppszPathOut = 0LL;
    v27 = 0LL;
    v28 = 0LL;
    Windows::Internal::NativeString<Windows::Internal::LocalMemPolicy<unsigned short>>::_Free((__int64)&ppszPathOut);
    v9 = (const WCHAR *)*((_QWORD *)this + 9);
    v27 = -1LL;
    v28 = -1LL;
    v10 = PathAllocCombine(v9, L"resources.pri", 0, &ppszPathOut);
    Instance = v10;
    if ( v10 >= 0 )
    {
      v11 = (*(__int64 (__fastcall **)(_QWORD, PWSTR))(**(_QWORD **)this + 48LL))(*(_QWORD *)this, ppszPathOut);
      if ( v11 >= 0 )
      {
        Windows::Internal::NativeString<Windows::Internal::LocalMemPolicy<unsigned short>>::_Free((__int64)&ppszPathOut);
        goto LABEL_18;
      }
      Instance = v11;
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x99,
        (__int64)"internal\\shellcommondesktopbase\\inc\\tiles\\ShellMRTHelper.h",
        (const char *)(unsigned int)v10);
    }
    Windows::Internal::NativeString<Windows::Internal::LocalMemPolicy<unsigned short>>::_Free((__int64)&ppszPathOut);
    return (unsigned int)Instance;
  }
  result = (*(__int64 (__fastcall **)(_QWORD, _QWORD))(**(_QWORD **)this + 40LL))(
             *(_QWORD *)this,
             *((_QWORD *)this + 6));
  if ( (int)result >= 0 )
  {
LABEL_18:
    v12 = *(_QWORD *)this;
    v13 = (__int64 **)((char *)this + 16);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 2);
    Instance = (*(__int64 (__fastcall **)(__int64, GUID *, char *))(*(_QWORD *)v12 + 72LL))(
                 v12,
                 &GUID_e3c22b30_8502_4b2f_9133_559674587e51,
                 (char *)this + 16);
    if ( Instance < 0 )
    {
      v7 = 156LL;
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
      v7 = 157LL;
      goto LABEL_7;
    }
    if ( *((_WORD *)this + 21) )
    {
      v16 = **v13;
      if ( *((_BYTE *)this + 43) )
      {
        Instance = (*(__int64 (__fastcall **)(__int64 *, _QWORD))(v16 + 112))(*v13, *((unsigned __int16 *)this + 20));
        if ( Instance < 0 )
        {
          v7 = 163LL;
          goto LABEL_7;
        }
      }
      else
      {
        v17 = ShellMRTHelper::Common::ScaleFactorToResourceScale(*((unsigned int *)this + 6), v15, *v13, v16);
        Instance = (*(__int64 (__fastcall **)(__int64, _QWORD))(v18 + 120))(v19, v17);
        if ( Instance < 0 )
        {
          v7 = 167LL;
          goto LABEL_7;
        }
      }
    }
    if ( *((_BYTE *)this + 44) )
    {
      Instance = (*(__int64 (__fastcall **)(__int64 *, _QWORD))(**v13 + 128))(*v13, *((unsigned int *)this + 7));
      if ( Instance < 0 )
      {
        v7 = 173LL;
        goto LABEL_7;
      }
    }
    v20 = *((_DWORD *)this + 8);
    if ( v20 )
    {
      v21 = v20 - 1;
      if ( v21 )
      {
        if ( v21 != 1 )
        {
          wil::details::in1diag3::FailFast_Hr(
            retaddr,
            (void *)0xBD,
            (__int64)"internal\\shellcommondesktopbase\\inc\\tiles\\ShellMRTHelper.h",
            (const char *)0x8000FFFFLL);
          __debugbreak();
        }
        v22 = L"light";
      }
      else
      {
        v22 = L"dark";
      }
      Instance = (*(__int64 (__fastcall **)(__int64 *, const wchar_t *, const wchar_t *))(**v13 + 144))(
                   *v13,
                   L"Theme",
                   v22);
      if ( Instance < 0 )
      {
        v7 = 194LL;
        goto LABEL_7;
      }
    }
    v23 = *((_DWORD *)this + 9);
    if ( v23 )
    {
      v24 = v23 - 1;
      if ( v24 )
      {
        if ( v24 != 1 )
        {
          wil::details::in1diag3::FailFast_Hr(
            retaddr,
            (void *)0xD3,
            (__int64)"internal\\shellcommondesktopbase\\inc\\tiles\\ShellMRTHelper.h",
            (const char *)0x8000FFFFLL);
          __debugbreak();
        }
        v25 = L"lightunplated";
      }
      else
      {
        v25 = L"unplated";
      }
      Instance = (*(__int64 (__fastcall **)(__int64 *, const wchar_t *))(**v13 + 136))(*v13, v25);
      if ( Instance < 0 )
      {
        v7 = 216LL;
        goto LABEL_7;
      }
    }
    return 0LL;
  }
  return result;
}
