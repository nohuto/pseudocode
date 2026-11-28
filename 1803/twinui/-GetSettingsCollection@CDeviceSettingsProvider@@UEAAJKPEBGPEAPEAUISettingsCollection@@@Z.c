/*
 * XREFs of ?GetSettingsCollection@CDeviceSettingsProvider@@UEAAJKPEBGPEAPEAUISettingsCollection@@@Z @ 0x1802F5AE0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18001BC58 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     _guard_dispatch_icall_nop @ 0x180065F90 (_guard_dispatch_icall_nop.c)
 *     ?CreateSettingForInterfaceClassCapability@CDeviceSettingsProvider@@AEAAJPEBG0W4DeviceAccessConsentValue@@PEAPEAUIBooleanSetting@@@Z @ 0x1802F540C (-CreateSettingForInterfaceClassCapability@CDeviceSettingsProvider@@AEAAJPEBG0W4DeviceAccessConse.c)
 *     ?CreateSettingForModelCapability@CDeviceSettingsProvider@@AEAAJPEBG0W4DeviceAccessConsentValue@@PEAPEAUIBooleanSetting@@@Z @ 0x1802F565C (-CreateSettingForModelCapability@CDeviceSettingsProvider@@AEAAJPEBG0W4DeviceAccessConsentValue@@.c)
 *     ?GetCapabilityNameFromInterfaceClassGuid@CDeviceSettingsProvider@@AEAAJPEBGPEAPEAG@Z @ 0x1802F5720 (-GetCapabilityNameFromInterfaceClassGuid@CDeviceSettingsProvider@@AEAAJPEBGPEAPEAG@Z.c)
 *     ?GetCapabilityNameFromModelID@CDeviceSettingsProvider@@CAJPEBGPEAPEAG@Z @ 0x1802F5878 (-GetCapabilityNameFromModelID@CDeviceSettingsProvider@@CAJPEBGPEAPEAG@Z.c)
 *     ?_EnsureCapacity@?$CTSimpleArray@PEAUIGestureClient@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@PEAUIGestureClient@@@@V?$CSimpleArrayStandardCompareHelper@PEAUIGestureClient@@@@V?$CSimpleArrayStandardMergeHelper@PEAUIGestureClient@@@@@@QEAAJ_K0@Z @ 0x1803C1650 (-_EnsureCapacity@-$CTSimpleArray@PEAUIGestureClient@@$0PPPPPPPO@V-$CTPolicyCoTaskMem@PEAUIGestur.c)
 */

__int64 __fastcall CDeviceSettingsProvider::GetSettingsCollection(
        CDeviceSettingsProvider *this,
        int a2,
        const unsigned __int16 *a3,
        struct ISettingsCollection **a4)
{
  HRESULT Instance; // ebx
  __int64 v7; // rsi
  _QWORD *v8; // r14
  __int64 v9; // r15
  __int64 v10; // r9
  __int64 v11; // rsi
  unsigned int v12; // eax
  int v13; // eax
  LPVOID v14; // rbx
  __int64 v15; // rax
  int v16; // ebx
  __int64 v17; // rcx
  __int64 v18; // r8
  __int64 v19; // rdx
  int v20; // r9d
  int v21; // eax
  struct ISettingsCollection *v22; // rax
  LPVOID ppv[2]; // [rsp+30h] [rbp-10h] BYREF
  __int64 v25; // [rsp+80h] [rbp+40h] BYREF

  if ( a3 && a4 && *((_BYTE *)this + 16) && *((_DWORD *)this + 8) == a2 )
  {
    *a4 = 0LL;
    ppv[0] = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)ppv);
    Instance = CoCreateInstance(&CLSID_SettingsCollection, 0LL, 1u, &GUID_62948522_8857_4c63_9b85_8fff20128f6a, ppv);
    if ( Instance >= 0 )
    {
      v7 = *((unsigned int *)this + 14);
      v8 = (_QWORD *)((char *)this + 64);
      Instance = CTSimpleArray<IGestureClient *,4294967294,CTPolicyCoTaskMem<IGestureClient *>,CSimpleArrayStandardCompareHelper<IGestureClient *>,CSimpleArrayStandardMergeHelper<IGestureClient *>>::_EnsureCapacity(
                   (char *)this + 64,
                   v7);
      if ( Instance >= 0 )
      {
        v9 = 0LL;
        for ( *((_QWORD *)this + 9) = v7; (unsigned int)v9 < *((_DWORD *)this + 14); v9 = (unsigned int)(v9 + 1) )
        {
          v10 = *((_QWORD *)this + 6);
          v11 = 32LL * (unsigned int)v9;
          v12 = *(_DWORD *)(v11 + v10 + 8);
          if ( v12 <= 1 )
          {
            v13 = v12
                ? CDeviceSettingsProvider::GetCapabilityNameFromModelID(
                    *(const OLECHAR **)(v11 + v10),
                    (unsigned __int16 **)(*v8 + 8 * v9))
                : CDeviceSettingsProvider::GetCapabilityNameFromInterfaceClassGuid(
                    (HSTRING *)this,
                    *(WCHAR **)(v10 + 32LL * (unsigned int)v9),
                    (unsigned __int16 **)(*v8 + 8 * v9));
            if ( v13 >= 0 )
            {
              v25 = 0LL;
              v14 = ppv[0];
              Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v25);
              LOBYTE(v14) = (*(int (__fastcall **)(LPVOID, _QWORD, __int64 *))(*(_QWORD *)v14 + 48LL))(
                              v14,
                              *(_QWORD *)(*v8 + 8 * v9),
                              &v25) >= 0;
              Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v25);
              if ( !(_BYTE)v14 )
              {
                v15 = *((_QWORD *)this + 6);
                v25 = 0LL;
                v16 = *(_DWORD *)(v11 + v15 + 8);
                Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v25);
                v18 = *((_QWORD *)this + 6);
                v19 = *(_QWORD *)(*v8 + 8 * v9);
                v20 = *(_DWORD *)(v11 + v18 + 24);
                if ( v16 )
                  v21 = CDeviceSettingsProvider::CreateSettingForModelCapability(v17, v19, v18, v20, &v25);
                else
                  v21 = CDeviceSettingsProvider::CreateSettingForInterfaceClassCapability(
                          v17,
                          v19,
                          *(const wchar_t **)(v11 + v18),
                          v20,
                          &v25);
                if ( v21 >= 0 )
                  (*(void (__fastcall **)(LPVOID, __int64))(*(_QWORD *)ppv[0] + 24LL))(ppv[0], v25);
                Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v25);
              }
            }
          }
        }
        LODWORD(v25) = 0;
        Instance = (*(__int64 (__fastcall **)(LPVOID, __int64 *))(*(_QWORD *)ppv[0] + 32LL))(ppv[0], &v25);
        if ( Instance >= 0 )
        {
          if ( (_DWORD)v25 )
          {
            v22 = (struct ISettingsCollection *)ppv[0];
            Instance = 0;
            ppv[0] = 0LL;
            *a4 = v22;
          }
          else
          {
            Instance = -2147467259;
          }
        }
      }
    }
  }
  else
  {
    ppv[0] = 0LL;
    Instance = -2147024809;
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)ppv);
  return (unsigned int)Instance;
}
