/*
 * XREFs of ?ChangedSetting@CDeviceSettingsProvider@@UEAAJPEAUISetting@@@Z @ 0x18034A660
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180011594 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18007F6C4 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     _guard_dispatch_icall_nop @ 0x1800C8490 (_guard_dispatch_icall_nop.c)
 *     ?UpdateDeviceConsent@CDeviceSettingsProvider@@AEAAJPEBG0W4DeviceAccessConsentValue@@@Z @ 0x18034B60C (-UpdateDeviceConsent@CDeviceSettingsProvider@@AEAAJPEBG0W4DeviceAccessConsentValue@@@Z.c)
 */

__int64 __fastcall CDeviceSettingsProvider::ChangedSetting(CDeviceSettingsProvider *this, struct ISetting *a2)
{
  int v4; // ebx
  int v5; // eax
  int v6; // r15d
  unsigned __int64 v7; // rsi
  __int64 v8; // r14
  const wchar_t *v9; // rcx
  __int64 v10; // rax
  __int64 v11; // r8
  __int64 v12; // rdx
  wchar_t *String2; // [rsp+20h] [rbp-20h] BYREF
  __int64 v15; // [rsp+28h] [rbp-18h]
  __int64 v16; // [rsp+30h] [rbp-10h]
  int v17; // [rsp+78h] [rbp+38h] BYREF
  __int64 v18; // [rsp+80h] [rbp+40h] BYREF

  v18 = 0LL;
  if ( a2 )
  {
    v5 = (**(__int64 (__fastcall ***)(struct ISetting *, GUID *, __int64 *))a2)(
           a2,
           &GUID_18d72473_cd4a_411d_a73e_6b212cec6ca8,
           &v18);
    v17 = 0;
    v4 = v5;
    if ( v5 >= 0 )
      v4 = (*(__int64 (__fastcall **)(__int64, int *))(*(_QWORD *)v18 + 96LL))(v18, &v17);
  }
  else
  {
    v17 = 0;
    v4 = -2147024809;
  }
  String2 = 0LL;
  v15 = 0LL;
  v16 = 0LL;
  if ( v4 >= 0 )
  {
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&String2);
    v15 = -1LL;
    v16 = -1LL;
    v4 = (*(__int64 (__fastcall **)(struct ISetting *, wchar_t **))(*(_QWORD *)a2 + 40LL))(a2, &String2);
    if ( v4 >= 0 )
    {
      v6 = -(v17 != 0);
      v7 = 0LL;
      if ( *((_QWORD *)this + 9) )
      {
        v8 = 0LL;
        do
        {
          v9 = *(const wchar_t **)(*((_QWORD *)this + 8) + 8 * v7);
          if ( v9 && !_wcsicmp(v9, String2) )
          {
            v10 = *((_QWORD *)this + 6);
            if ( *(_DWORD *)(v10 + v8 + 8) )
            {
              v11 = *(_QWORD *)(v10 + v8);
              v12 = 0LL;
            }
            else
            {
              v11 = 0LL;
              v12 = *(_QWORD *)(v10 + v8);
            }
            CDeviceSettingsProvider::UpdateDeviceConsent(this, v12, v11, (unsigned int)(v6 + 2));
          }
          ++v7;
          v8 += 32LL;
        }
        while ( v7 < *((_QWORD *)this + 9) );
      }
    }
  }
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&String2);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v18);
  return (unsigned int)v4;
}
