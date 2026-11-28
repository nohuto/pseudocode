/*
 * XREFs of ?Initialize@CLockdownUserSetting@DataModel@SystemSettings@@AEAAJPEBG@Z @ 0x1801A12C0
 * Callers:
 *     ?InitializeFromAAManager@CLockdownUserSetting@DataModel@SystemSettings@@AEAAJXZ @ 0x18006F43C (-InitializeFromAAManager@CLockdownUserSetting@DataModel@SystemSettings@@AEAAJXZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180013414 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     _guard_dispatch_icall_nop @ 0x1800A0DF0 (_guard_dispatch_icall_nop.c)
 *     ?CreateString@PropValueHelper@DataModel@SystemSettings@@SAJPEBGPEAPEAUIInspectable@@@Z @ 0x1800AF6A0 (-CreateString@PropValueHelper@DataModel@SystemSettings@@SAJPEBGPEAPEAUIInspectable@@@Z.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x1800DC5D0 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z @ 0x1800E0604 (-_Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_.c)
 *     ?DoesLockdownSidExist@@YAJPEBGAEAV?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@@Z @ 0x18019F90C (-DoesLockdownSidExist@@YAJPEBGAEAV-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Interna.c)
 *     ?_GetDefaultUserPicturePath@@YAJPEAGK@Z @ 0x1801DECA4 (-_GetDefaultUserPicturePath@@YAJPEAGK@Z.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall SystemSettings::DataModel::CLockdownUserSetting::Initialize(
        SystemSettings::DataModel::CLockdownUserSetting *this,
        WCHAR *a2)
{
  __int64 *v4; // rsi
  char *v5; // r15
  char *v6; // r14
  int String; // ebx
  __int64 v8; // rax
  unsigned int v9; // edx
  unsigned int v10; // r8d
  char *v12[3]; // [rsp+38h] [rbp-18h] BYREF
  LPVOID pv; // [rsp+90h] [rbp+40h] BYREF
  LPVOID ppv; // [rsp+98h] [rbp+48h] BYREF

  v4 = (__int64 *)((char *)this + 272);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 34);
  v5 = (char *)this + 280;
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
    (__int64)this + 280,
    (char *)&pszDefault,
    0xFFFFFFFFFFFFFFFFuLL);
  v6 = (char *)this + 248;
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
    (__int64)this + 248,
    (char *)&pszDefault,
    0xFFFFFFFFFFFFFFFFuLL);
  String = 0;
  if ( a2 )
  {
    v8 = -1LL;
    do
      ++v8;
    while ( a2[v8] );
    if ( v8 )
    {
      memset(v12, 0, sizeof(v12));
      String = DoesLockdownSidExist(a2, (__int64)v12);
      if ( String >= 0 && v12[0] && *(_WORD *)v12[0] )
      {
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
          (__int64)v5,
          v12[0],
          0xFFFFFFFFFFFFFFFFuLL);
        pv = 0LL;
        ppv = 0LL;
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppv);
        if ( CoCreateInstance(
               &GUID_09c5dd34_009d_40fa_bcb9_0165ad0c15d4,
               0LL,
               1u,
               &GUID_fb69bc98_66a0_47ba_8b1d_f79b9e842bbc,
               &ppv) >= 0
          && (*(int (__fastcall **)(LPVOID, WCHAR *, __int64, LPVOID *))(*(_QWORD *)ppv + 88LL))(ppv, a2, 40LL, &pv) >= 0
          || (pv = CoTaskMemAlloc(0x208uLL), String = _GetDefaultUserPicturePath((wchar_t *)pv, v9), String >= 0) )
        {
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(v4);
          String = SystemSettings::DataModel::PropValueHelper::CreateString(
                     (const WCHAR *)pv,
                     (struct IInspectable **)v4,
                     v10);
        }
        CoTaskMemFree(pv);
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
          (__int64)v6,
          (char *)a2,
          0xFFFFFFFFFFFFFFFFuLL);
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppv);
      }
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v12);
    }
  }
  return (unsigned int)String;
}
