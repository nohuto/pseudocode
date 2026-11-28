/*
 * XREFs of ?_BuildApnList@CAccessPointListSetting@DataModel@SystemSettings@@AEAAJQEBG@Z @ 0x1801068F0
 * Callers:
 *     ?_RefreshApnProperties@CAccessPointListSetting@DataModel@SystemSettings@@AEAAJXZ @ 0x18010804C (-_RefreshApnProperties@CAccessPointListSetting@DataModel@SystemSettings@@AEAAJXZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180013414 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18001D834 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800A0DF0 (_guard_dispatch_icall_nop.c)
 *     ?OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z @ 0x1800B0024 (-OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x1800DC5D0 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?Add@?$CAtlArray@PEAUACCESS_POINT_INFO@DataModel@SystemSettings@@V?$CElementTraits@PEAUACCESS_POINT_INFO@DataModel@SystemSettings@@@ATL@@@ATL@@QEAA_KAEBQEAUACCESS_POINT_INFO@DataModel@SystemSettings@@@Z @ 0x180102ED0 (-Add@-$CAtlArray@PEAUACCESS_POINT_INFO@DataModel@SystemSettings@@V-$CElementTraits@PEAUACCESS_PO.c)
 *     ?_AddCustomToApnList@CAccessPointListSetting@DataModel@SystemSettings@@AEAAJXZ @ 0x180106518 (-_AddCustomToApnList@CAccessPointListSetting@DataModel@SystemSettings@@AEAAJXZ.c)
 *     ?GetOperatorByInterfaceGuid@@YAJAEBU_GUID@@PEAPEAUIOperator@@@Z @ 0x180202C08 (-GetOperatorByInterfaceGuid@@YAJAEBU_GUID@@PEAPEAUIOperator@@@Z.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall SystemSettings::DataModel::CAccessPointListSetting::_BuildApnList(
        SystemSettings::DataModel::CAccessPointListSetting *this,
        wchar_t *String1)
{
  const wchar_t *v2; // rsi
  SystemSettings::DataModel::CAccessPointListSetting *v3; // r15
  void *v4; // rcx
  int OperatorByInterfaceGuid; // r12d
  unsigned __int64 i; // r13
  __int64 v7; // rbx
  _QWORD *v8; // rax
  __int64 v9; // rbx
  __int64 v10; // rdi
  __int64 v11; // rsi
  __int64 v12; // rsi
  unsigned int v13; // r8d
  int v15; // [rsp+20h] [rbp-78h] BYREF
  __int64 v16; // [rsp+28h] [rbp-70h] BYREF
  __int64 v17; // [rsp+30h] [rbp-68h] BYREF
  struct IOperator *v18; // [rsp+38h] [rbp-60h] BYREF
  __int64 v19; // [rsp+40h] [rbp-58h] BYREF
  unsigned __int64 v20; // [rsp+48h] [rbp-50h]
  __int64 v21; // [rsp+50h] [rbp-48h]
  char v24; // [rsp+B0h] [rbp+18h]

  v21 = -2LL;
  v2 = String1;
  v3 = this;
  v18 = 0LL;
  v24 = 0;
  *((_QWORD *)this + 32) = 0LL;
  v4 = (void *)*((_QWORD *)this + 107);
  if ( v4 )
  {
    free(v4);
    *((_QWORD *)v3 + 107) = 0LL;
  }
  *((_QWORD *)v3 + 108) = 0LL;
  *((_QWORD *)v3 + 109) = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v18);
  OperatorByInterfaceGuid = GetOperatorByInterfaceGuid((const struct _GUID *)v3 + 17, &v18);
  if ( OperatorByInterfaceGuid >= 0 )
  {
    v17 = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v17);
    OperatorByInterfaceGuid = (*(__int64 (__fastcall **)(struct IOperator *, __int64 *))(*(_QWORD *)v18 + 48LL))(
                                v18,
                                &v17);
    if ( OperatorByInterfaceGuid >= 0 )
    {
      for ( i = 0LL; ; ++i )
      {
        v20 = i;
        if ( i >= (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v17 + 24LL))(v17) )
          break;
        if ( OperatorByInterfaceGuid < 0 )
          goto LABEL_31;
        v16 = 0LL;
        v7 = v17;
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v16);
        if ( (*(int (__fastcall **)(__int64, unsigned __int64, __int64 *))(*(_QWORD *)v7 + 32LL))(v7, i, &v16) >= 0
          && !(*(unsigned __int8 (__fastcall **)(__int64))(*(_QWORD *)v16 + 56LL))(v16) )
        {
          v8 = operator new(0x68uLL, (const struct std::nothrow_t *)&std::nothrow);
          v9 = (__int64)v8;
          if ( v8 )
          {
            *v8 = 0LL;
            v8[1] = 0LL;
            v8[2] = 0LL;
            v8[3] = 0LL;
            v8[4] = 0LL;
            v8[5] = 0LL;
            v8[6] = 0LL;
            v8[7] = 0LL;
            v8[8] = 0LL;
            v8[9] = 0LL;
            v8[10] = 0LL;
            v8[11] = 0LL;
          }
          else
          {
            v9 = 0LL;
          }
          v19 = v9;
          if ( v9 )
          {
            OperatorByInterfaceGuid = 0;
            v10 = v16;
            Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(v9);
            *(_QWORD *)(v9 + 8) = -1LL;
            *(_QWORD *)(v9 + 16) = -1LL;
            if ( (*(int (__fastcall **)(__int64, __int64))(*(_QWORD *)v10 + 24LL))(v10, v9) >= 0 )
            {
              if ( v2 )
              {
                if ( !_wcsnicmp(v2, *(const wchar_t **)v9, 0x15uLL) )
                {
                  v24 = 1;
                  *((_QWORD *)v3 + 32) = i;
                  if ( (*(unsigned __int8 (__fastcall **)(__int64))(*(_QWORD *)v16 + 56LL))(v16) )
                    *((_BYTE *)v3 + 250) = 0;
                }
              }
              v11 = v16;
              Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(v9 + 24);
              *(_QWORD *)(v9 + 32) = -1LL;
              *(_QWORD *)(v9 + 40) = -1LL;
              (*(void (__fastcall **)(__int64, __int64))(*(_QWORD *)v11 + 32LL))(v11, v9 + 24);
              v12 = v16;
              Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(v9 + 72);
              *(_QWORD *)(v9 + 80) = -1LL;
              *(_QWORD *)(v9 + 88) = -1LL;
              (*(void (__fastcall **)(__int64, __int64))(*(_QWORD *)v12 + 48LL))(v12, v9 + 72);
              if ( (*(int (__fastcall **)(__int64, __int64))(*(_QWORD *)v16 + 88LL))(v16, v9 + 96) < 0 )
                *(_DWORD *)(v9 + 96) = 0;
              try
              {
                ATL::CAtlArray<SystemSettings::DataModel::ACCESS_POINT_INFO *,ATL::CElementTraits<SystemSettings::DataModel::ACCESS_POINT_INFO *>>::Add(
                  (_QWORD *)v3 + 107,
                  &v19);
                v9 = 0LL;
                v19 = 0LL;
              }
              catch ( ATL::CAtlException v15 )
              {
                v3 = this;
                OperatorByInterfaceGuid = v15;
                i = v20;
                v9 = v19;
              }
              v2 = String1;
            }
          }
          else
          {
            OperatorByInterfaceGuid = -2147024882;
          }
          if ( v9 )
          {
            Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(v9 + 72);
            Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(v9 + 48);
            Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(v9 + 24);
            Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(v9);
            operator delete((void *)v9);
          }
        }
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v16);
      }
      if ( OperatorByInterfaceGuid >= 0 )
      {
        OperatorByInterfaceGuid = SystemSettings::DataModel::CAccessPointListSetting::_AddCustomToApnList(v3);
        if ( OperatorByInterfaceGuid >= 0 && v2 && !v24 )
        {
          *((_QWORD *)v3 + 32) = *((_QWORD *)v3 + 108) - 1LL;
          *((_BYTE *)v3 + 249) = 1;
          SystemSettings::DataModel::CSettingBase::OnValueChanged(
            (SystemSettings::DataModel::CAccessPointListSetting *)((char *)v3 + 32),
            (const WCHAR *)&stru_180283F88,
            v13);
        }
      }
    }
LABEL_31:
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v17);
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v18);
  return (unsigned int)OperatorByInterfaceGuid;
}
