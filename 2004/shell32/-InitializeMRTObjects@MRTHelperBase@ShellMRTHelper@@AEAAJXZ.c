/*
 * XREFs of ?InitializeMRTObjects@MRTHelperBase@ShellMRTHelper@@AEAAJXZ @ 0x1804C4710
 * Callers:
 *     ?Resolve@MRTHelperBase@ShellMRTHelper@@AEAAJW4MRTResolutionType@12@PEBGPEAPEAG@Z @ 0x1804C5304 (-Resolve@MRTHelperBase@ShellMRTHelper@@AEAAJW4MRTResolutionType@12@PEBGPEAPEAG@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x18001CB9C (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800C6CBC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Free@?$NativeString@V?$LocalMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18010D364 (-_Free@-$NativeString@V-$LocalMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     __security_check_cookie @ 0x1801117C0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012BF50 (_guard_dispatch_icall_nop.c)
 *     ?_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x1801B904C (-_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 *     ?FailFast_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1804C3838 (-FailFast_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?ScaleFactorToResourceScale@Common@ShellMRTHelper@@YA?AW4RESOURCE_SCALE@@W4DEVICE_SCALE_FACTOR@@@Z @ 0x1804C5EA4 (-ScaleFactorToResourceScale@Common@ShellMRTHelper@@YA-AW4RESOURCE_SCALE@@W4DEVICE_SCALE_FACTOR@@.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall ShellMRTHelper::MRTHelperBase::InitializeMRTObjects(
        ShellMRTHelper::MRTHelperBase *this,
        __int64 a2,
        __int64 a3,
        const char *a4)
{
  __int64 *v5; // r14
  HRESULT Instance; // ebx
  __int64 v8; // rdx
  __int64 result; // rax
  HRESULT v10; // eax
  __int64 v11; // rdi
  __int64 (__fastcall *v12)(__int64, GUID *, char *); // rbx
  _QWORD *v13; // r15
  __int64 v14; // rdi
  __int64 (__fastcall *v15)(__int64, GUID *, __int64 *); // rbx
  __int64 v16; // rdx
  __int64 *v17; // r8
  __int64 v18; // r9
  unsigned int v19; // eax
  __int64 v20; // r9
  __int64 v21; // r8
  int v22; // ecx
  int v23; // ecx
  const wchar_t *v24; // r8
  int v25; // ecx
  int v26; // ecx
  const wchar_t *v27; // rdx
  PWSTR ppszPathOut; // [rsp+30h] [rbp-20h] BYREF
  __int64 v29; // [rsp+38h] [rbp-18h]
  __int64 v30; // [rsp+40h] [rbp-10h]
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+18h]

  v5 = (__int64 *)((char *)this + 8);
  if ( *((_QWORD *)this + 1) )
    return 0LL;
  if ( !*((_BYTE *)this + 45) && !*((_BYTE *)this + 46) )
  {
    wil::details::in1diag3::_FailFast_Unexpected(
      retaddr,
      142LL,
      (__int64)"internal\\shellcommondesktopbase\\inc\\tiles\\ShellMRTHelper.h",
      a4);
    __debugbreak();
  }
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)this);
  Instance = CoCreateInstance(
               &GUID_dbce7e40_7345_439d_b12c_114a11819a09,
               0LL,
               1u,
               &GUID_130a2f65_2be7_4309_9a58_a9052ff2b61c,
               (LPVOID *)this);
  if ( Instance < 0 )
  {
    v8 = 144LL;
LABEL_10:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v8,
      (__int64)"internal\\shellcommondesktopbase\\inc\\tiles\\ShellMRTHelper.h",
      (const char *)(unsigned int)Instance);
    return (unsigned int)Instance;
  }
  if ( !*((_BYTE *)this + 45) )
  {
    ppszPathOut = 0LL;
    v29 = 0LL;
    v30 = 0LL;
    Windows::Internal::NativeString<Windows::Internal::LocalMemPolicy<unsigned short>>::_Free((__int64)&ppszPathOut);
    v29 = -1LL;
    v30 = -1LL;
    v10 = PathAllocCombine(*((PCWSTR *)this + 9), L"resources.pri", 0, &ppszPathOut);
    Instance = v10;
    if ( v10 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x99,
        (__int64)"internal\\shellcommondesktopbase\\inc\\tiles\\ShellMRTHelper.h",
        (const char *)(unsigned int)v10);
      Windows::Internal::NativeString<Windows::Internal::LocalMemPolicy<unsigned short>>::_Free((__int64)&ppszPathOut);
      return (unsigned int)Instance;
    }
    Instance = (*(__int64 (__fastcall **)(_QWORD, PWSTR))(**(_QWORD **)this + 48LL))(*(_QWORD *)this, ppszPathOut);
    if ( Instance < 0 )
    {
      Windows::Internal::NativeString<Windows::Internal::LocalMemPolicy<unsigned short>>::_Free((__int64)&ppszPathOut);
      return (unsigned int)Instance;
    }
    Windows::Internal::NativeString<Windows::Internal::LocalMemPolicy<unsigned short>>::_Free((__int64)&ppszPathOut);
    goto LABEL_20;
  }
  result = (*(__int64 (__fastcall **)(_QWORD, _QWORD))(**(_QWORD **)this + 40LL))(
             *(_QWORD *)this,
             *((_QWORD *)this + 6));
  if ( (int)result >= 0 )
  {
LABEL_20:
    v11 = *(_QWORD *)this;
    v12 = *(__int64 (__fastcall **)(__int64, GUID *, char *))(**(_QWORD **)this + 72LL);
    v13 = (_QWORD *)((char *)this + 16);
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)this + 2);
    Instance = v12(v11, &GUID_e3c22b30_8502_4b2f_9133_559674587e51, (char *)this + 16);
    if ( Instance < 0 )
    {
      v8 = 156LL;
      goto LABEL_10;
    }
    v14 = *(_QWORD *)this;
    v15 = *(__int64 (__fastcall **)(__int64, GUID *, __int64 *))(**(_QWORD **)this + 56LL);
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(v5);
    Instance = v15(v14, &GUID_6e21e72b_b9b0_42ae_a686_983cf784edcd, v5);
    if ( Instance < 0 )
    {
      v8 = 157LL;
      goto LABEL_10;
    }
    if ( *((_WORD *)this + 21) )
    {
      v17 = (__int64 *)*((_QWORD *)this + 2);
      v18 = *v17;
      if ( *((_BYTE *)this + 43) )
      {
        Instance = (*(__int64 (__fastcall **)(_QWORD, _QWORD))(v18 + 112))(
                     *((_QWORD *)this + 2),
                     *((unsigned __int16 *)this + 20));
        if ( Instance < 0 )
        {
          v8 = 163LL;
          goto LABEL_10;
        }
      }
      else
      {
        v19 = ShellMRTHelper::Common::ScaleFactorToResourceScale(*((unsigned int *)this + 6), v16, v17, v18);
        Instance = (*(__int64 (__fastcall **)(__int64, _QWORD))(v20 + 120))(v21, v19);
        if ( Instance < 0 )
        {
          v8 = 167LL;
          goto LABEL_10;
        }
      }
    }
    if ( *((_BYTE *)this + 44) )
    {
      Instance = (*(__int64 (__fastcall **)(_QWORD, _QWORD))(*(_QWORD *)*v13 + 128LL))(
                   *v13,
                   *((unsigned int *)this + 7));
      if ( Instance < 0 )
      {
        v8 = 173LL;
        goto LABEL_10;
      }
    }
    v22 = *((_DWORD *)this + 8);
    if ( v22 )
    {
      v23 = v22 - 1;
      if ( v23 )
      {
        if ( v23 != 1 )
        {
          wil::details::in1diag3::FailFast_Hr(
            retaddr,
            189LL,
            (__int64)"internal\\shellcommondesktopbase\\inc\\tiles\\ShellMRTHelper.h",
            (const char *)0x8000FFFFLL);
          __debugbreak();
        }
        v24 = L"light";
      }
      else
      {
        v24 = L"dark";
      }
      Instance = (*(__int64 (__fastcall **)(_QWORD, const WCHAR *, const wchar_t *))(*(_QWORD *)*v13 + 144LL))(
                   *v13,
                   L"Theme",
                   v24);
      if ( Instance < 0 )
      {
        v8 = 194LL;
        goto LABEL_10;
      }
    }
    v25 = *((_DWORD *)this + 9);
    if ( v25 )
    {
      v26 = v25 - 1;
      if ( v26 )
      {
        if ( v26 != 1 )
        {
          wil::details::in1diag3::FailFast_Hr(
            retaddr,
            211LL,
            (__int64)"internal\\shellcommondesktopbase\\inc\\tiles\\ShellMRTHelper.h",
            (const char *)0x8000FFFFLL);
          __debugbreak();
        }
        v27 = L"lightunplated";
      }
      else
      {
        v27 = L"unplated";
      }
      Instance = (*(__int64 (__fastcall **)(_QWORD, const wchar_t *))(*(_QWORD *)*v13 + 136LL))(*v13, v27);
      if ( Instance < 0 )
      {
        v8 = 216LL;
        goto LABEL_10;
      }
    }
    return 0LL;
  }
  return result;
}
