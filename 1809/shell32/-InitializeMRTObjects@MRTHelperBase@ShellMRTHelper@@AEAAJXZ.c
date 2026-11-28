/*
 * XREFs of ?InitializeMRTObjects@MRTHelperBase@ShellMRTHelper@@AEAAJXZ @ 0x18049BBD8
 * Callers:
 *     ?Resolve@MRTHelperBase@ShellMRTHelper@@AEAAJW4MRTResolutionType@12@PEBGPEAPEAG@Z @ 0x18049CD94 (-Resolve@MRTHelperBase@ShellMRTHelper@@AEAAJW4MRTResolutionType@12@PEBGPEAPEAG@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x1800162FC (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007F9D4 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Free@?$NativeString@V?$LocalMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x180109478 (-_Free@-$NativeString@V-$LocalMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     __security_check_cookie @ 0x18010DC90 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180122960 (_guard_dispatch_icall_nop.c)
 *     ?_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x1801983DC (-_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 *     ?ScaleFactorToResourceScale@Common@ShellMRTHelper@@YA?AW4RESOURCE_SCALE@@W4DEVICE_SCALE_FACTOR@@@Z @ 0x18049D670 (-ScaleFactorToResourceScale@Common@ShellMRTHelper@@YA-AW4RESOURCE_SCALE@@W4DEVICE_SCALE_FACTOR@@.c)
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
  __int64 v12; // rcx
  __int64 v13; // rbx
  __int64 v14; // rdx
  __int64 *v15; // r8
  __int64 v16; // r9
  unsigned int v17; // eax
  __int64 v18; // r9
  __int64 v19; // r8
  PWSTR ppszPathOut; // [rsp+30h] [rbp-28h] BYREF
  __int64 v21; // [rsp+38h] [rbp-20h]
  __int64 v22; // [rsp+40h] [rbp-18h]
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
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)this);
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
      v7,
      (__int64)"internal\\onecoreuapshell\\inc\\shellmrthelper.h",
      (const char *)(unsigned int)Instance);
    return (unsigned int)Instance;
  }
  if ( !*((_BYTE *)this + 37) )
  {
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
        106LL,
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
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)this + 2);
    Instance = (*(__int64 (__fastcall **)(__int64, GUID *, char *))(*(_QWORD *)v11 + 72LL))(
                 v11,
                 &GUID_e3c22b30_8502_4b2f_9133_559674587e51,
                 (char *)this + 16);
    if ( Instance < 0 )
    {
      v7 = 109LL;
      goto LABEL_7;
    }
    v12 = *v4;
    v13 = *(_QWORD *)this;
    if ( *v4 )
    {
      *v4 = 0LL;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v12 + 16LL))(v12);
    }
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
      v15 = (__int64 *)*((_QWORD *)this + 2);
      v16 = *v15;
      if ( *((_BYTE *)this + 35) )
      {
        Instance = (*(__int64 (__fastcall **)(_QWORD, _QWORD))(v16 + 112))(
                     *((_QWORD *)this + 2),
                     *((unsigned __int16 *)this + 16));
        if ( Instance < 0 )
        {
          v7 = 116LL;
          goto LABEL_7;
        }
      }
      else
      {
        v17 = ShellMRTHelper::Common::ScaleFactorToResourceScale(*((unsigned int *)this + 6), v14, v15, v16);
        Instance = (*(__int64 (__fastcall **)(__int64, _QWORD))(v18 + 120))(v19, v17);
        if ( Instance < 0 )
        {
          v7 = 120LL;
          goto LABEL_7;
        }
      }
    }
    if ( *((_BYTE *)this + 36) )
    {
      Instance = (*(__int64 (__fastcall **)(_QWORD, _QWORD))(**((_QWORD **)this + 2) + 128LL))(
                   *((_QWORD *)this + 2),
                   *((unsigned int *)this + 7));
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
