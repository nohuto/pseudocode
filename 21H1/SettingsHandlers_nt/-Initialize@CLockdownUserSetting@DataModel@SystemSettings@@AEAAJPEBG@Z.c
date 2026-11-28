/*
 * XREFs of ?Initialize@CLockdownUserSetting@DataModel@SystemSettings@@AEAAJPEBG@Z @ 0x180168800
 * Callers:
 *     ?GetProperty@CLockdownUserSetting@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z @ 0x1801683F0 (-GetProperty@CLockdownUserSetting@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspecta.c)
 * Callees:
 *     ?CreateString@PropValueHelper@DataModel@SystemSettings@@SAJPEBGPEAPEAUIInspectable@@@Z @ 0x180015318 (-CreateString@PropValueHelper@DataModel@SystemSettings@@SAJPEBGPEAPEAUIInspectable@@@Z.c)
 *     ??$IID_PPV_ARGS_Helper@V?$ComPtr@UIAsyncInfo@@@WRL@Microsoft@@@@YAPEAPEAXV?$ComPtrRef@V?$ComPtr@UIAsyncInfo@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z @ 0x1800169B8 (--$IID_PPV_ARGS_Helper@V-$ComPtr@UIAsyncInfo@@@WRL@Microsoft@@@@YAPEAPEAXV-$ComPtrRef@V-$ComPtr@.c)
 *     ?_EnsureCapacity@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJ_K@Z @ 0x18006174C (-_EnsureCapacity@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJ_.c)
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z @ 0x1800673A8 (-_Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_.c)
 *     ?StringCchCopyNW@@YAJPEAG_KPEBG1@Z @ 0x180067920 (-StringCchCopyNW@@YAJPEAG_KPEBG1@Z.c)
 *     ?DoesLockdownSidExist@@YAJPEBGAEAV?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@@Z @ 0x180164E34 (-DoesLockdownSidExist@@YAJPEBGAEAV-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Interna.c)
 *     ?_GetDefaultUserPicturePath@@YAJPEAGK@Z @ 0x1801C83EC (-_GetDefaultUserPicturePath@@YAJPEAGK@Z.c)
 *     _guard_dispatch_icall_nop @ 0x18023A190 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall SystemSettings::DataModel::CLockdownUserSetting::Initialize(
        SystemSettings::DataModel::CLockdownUserSetting *this,
        const WCHAR *a2)
{
  struct IInspectable **v4; // rsi
  __int64 v5; // rcx
  char **v6; // r12
  char **v7; // r15
  int String; // ebx
  __int64 v9; // rax
  void *v10; // rdi
  __int64 *ppv; // rax
  unsigned int v12; // edx
  struct IInspectable *v13; // rcx
  __int64 v14; // rcx
  LPVOID v16; // [rsp+38h] [rbp-18h] BYREF
  __int64 v17; // [rsp+40h] [rbp-10h]
  __int64 v18; // [rsp+48h] [rbp-8h]
  LPVOID pv; // [rsp+90h] [rbp+40h] BYREF
  __int64 v20; // [rsp+98h] [rbp+48h] BYREF

  v4 = (struct IInspectable **)((char *)this + 272);
  v5 = *((_QWORD *)this + 34);
  if ( v5 )
  {
    *v4 = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v5 + 16LL))(v5);
  }
  v6 = (char **)((char *)this + 280);
  if ( (int)Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_EnsureCapacity(
              (__int64)this + 280,
              0LL) >= 0 )
  {
    StringCchCopyNW(*v6, 1LL, (char *)&pszDefault, 0LL);
    *((_QWORD *)this + 36) = 0LL;
  }
  v7 = (char **)((char *)this + 248);
  if ( (int)Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_EnsureCapacity(
              (__int64)this + 248,
              0LL) >= 0 )
  {
    StringCchCopyNW(*v7, 1LL, (char *)&pszDefault, 0LL);
    *((_QWORD *)this + 32) = 0LL;
  }
  String = 0;
  if ( a2 )
  {
    v9 = -1LL;
    do
      ++v9;
    while ( a2[v9] );
    if ( v9 )
    {
      v16 = 0LL;
      v17 = 0LL;
      v18 = 0LL;
      String = DoesLockdownSidExist(a2, (__int64)&v16);
      v10 = v16;
      if ( String >= 0 && v16 && *(_WORD *)v16 )
      {
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
          (__int64)v6,
          (const unsigned __int16 *)v16,
          0xFFFFFFFFFFFFFFFFuLL);
        pv = 0LL;
        v20 = 0LL;
        ppv = IID_PPV_ARGS_Helper<Microsoft::WRL::ComPtr<IAsyncInfo>>(&v20);
        if ( CoCreateInstance(
               &GUID_09c5dd34_009d_40fa_bcb9_0165ad0c15d4,
               0LL,
               1u,
               &GUID_fb69bc98_66a0_47ba_8b1d_f79b9e842bbc,
               (LPVOID *)ppv) >= 0
          && (*(int (__fastcall **)(__int64, const WCHAR *, __int64, LPVOID *))(*(_QWORD *)v20 + 88LL))(
               v20,
               a2,
               40LL,
               &pv) >= 0
          || (pv = CoTaskMemAlloc(0x208uLL), String = _GetDefaultUserPicturePath((wchar_t *)pv, v12), String >= 0) )
        {
          v13 = *v4;
          if ( *v4 )
          {
            *v4 = 0LL;
            ((void (__fastcall *)(struct IInspectable *))v13->lpVtbl->Release)(v13);
          }
          String = SystemSettings::DataModel::PropValueHelper::CreateString((const WCHAR *)pv, v4);
        }
        CoTaskMemFree(pv);
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
          (__int64)v7,
          (const unsigned __int16 *)a2,
          0xFFFFFFFFFFFFFFFFuLL);
        v14 = v20;
        if ( v20 )
        {
          v20 = 0LL;
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v14 + 16LL))(v14);
        }
      }
      if ( v10 )
      {
        CoTaskMemFree(v10);
        v16 = 0LL;
      }
      v17 = 0LL;
      v18 = 0LL;
    }
  }
  return (unsigned int)String;
}
