/*
 * XREFs of ?_BuildApnList@CAccessPointListSetting@DataModel@SystemSettings@@AEAAJQEBG@Z @ 0x1800EA990
 * Callers:
 *     ?_RefreshApnProperties@CAccessPointListSetting@DataModel@SystemSettings@@AEAAJXZ @ 0x1800EC138 (-_RefreshApnProperties@CAccessPointListSetting@DataModel@SystemSettings@@AEAAJXZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x1800130D0 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18001D174 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180081C00 (_guard_dispatch_icall_nop.c)
 *     ?OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z @ 0x180096414 (-OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x1800BE640 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?Add@?$CAtlArray@PEAUACCESS_POINT_INFO@DataModel@SystemSettings@@V?$CElementTraits@PEAUACCESS_POINT_INFO@DataModel@SystemSettings@@@ATL@@@ATL@@QEAA_KAEBQEAUACCESS_POINT_INFO@DataModel@SystemSettings@@@Z @ 0x1800E6ED0 (-Add@-$CAtlArray@PEAUACCESS_POINT_INFO@DataModel@SystemSettings@@V-$CElementTraits@PEAUACCESS_PO.c)
 *     ?_AddCustomToApnList@CAccessPointListSetting@DataModel@SystemSettings@@AEAAJXZ @ 0x1800EA5B8 (-_AddCustomToApnList@CAccessPointListSetting@DataModel@SystemSettings@@AEAAJXZ.c)
 *     ?GetOperatorByInterfaceGuid@@YAJAEBU_GUID@@PEAPEAUIOperator@@@Z @ 0x180231178 (-GetOperatorByInterfaceGuid@@YAJAEBU_GUID@@PEAPEAUIOperator@@@Z.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall SystemSettings::DataModel::CAccessPointListSetting::_BuildApnList(
        SystemSettings::DataModel::CAccessPointListSetting *this,
        wchar_t *String1)
{
  const wchar_t *v2; // rsi
  SystemSettings::DataModel::CAccessPointListSetting *v3; // r15
  void *v4; // rcx
  signed int OperatorByInterfaceGuid; // edi
  unsigned __int64 i; // r12
  __int64 v7; // rbx
  _QWORD *v8; // rax
  __int64 v9; // rbx
  unsigned int v10; // r13d
  __int64 v11; // rdi
  int v12; // eax
  __int64 v13; // rsi
  __int64 v14; // rsi
  signed int v16; // [rsp+20h] [rbp-78h] BYREF
  __int64 v17; // [rsp+28h] [rbp-70h] BYREF
  __int64 v18; // [rsp+30h] [rbp-68h] BYREF
  struct IOperator *v19; // [rsp+38h] [rbp-60h] BYREF
  __int64 v20; // [rsp+40h] [rbp-58h] BYREF
  unsigned __int64 v21; // [rsp+48h] [rbp-50h]
  __int64 v22; // [rsp+50h] [rbp-48h]
  char v25; // [rsp+B0h] [rbp+18h]

  v22 = -2LL;
  v2 = String1;
  v3 = this;
  v19 = 0LL;
  v25 = 0;
  *((_QWORD *)this + 32) = 0LL;
  v4 = (void *)*((_QWORD *)this + 107);
  if ( v4 )
  {
    free(v4);
    *((_QWORD *)v3 + 107) = 0LL;
  }
  *((_QWORD *)v3 + 108) = 0LL;
  *((_QWORD *)v3 + 109) = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v19);
  OperatorByInterfaceGuid = GetOperatorByInterfaceGuid((const struct _GUID *)v3 + 17, &v19);
  if ( OperatorByInterfaceGuid >= 0 )
  {
    v18 = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v18);
    OperatorByInterfaceGuid = (*(__int64 (__fastcall **)(struct IOperator *, __int64 *))(*(_QWORD *)v19 + 48LL))(
                                v19,
                                &v18);
    if ( OperatorByInterfaceGuid >= 0 )
    {
      for ( i = 0LL; ; ++i )
      {
        v21 = i;
        if ( i >= (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v18 + 24LL))(v18) )
          break;
        if ( OperatorByInterfaceGuid < 0 )
          goto LABEL_31;
        v17 = 0LL;
        v7 = v18;
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v17);
        if ( (*(int (__fastcall **)(__int64, unsigned __int64, __int64 *))(*(_QWORD *)v7 + 32LL))(v7, i, &v17) >= 0
          && !(*(unsigned __int8 (__fastcall **)(__int64))(*(_QWORD *)v17 + 56LL))(v17) )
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
          v20 = v9;
          v10 = v9 == 0 ? 0x8007000E : 0;
          OperatorByInterfaceGuid = v10;
          if ( v9 )
          {
            v11 = v17;
            Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(v9);
            *(_QWORD *)(v9 + 8) = -1LL;
            *(_QWORD *)(v9 + 16) = -1LL;
            v12 = (*(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)v11 + 24LL))(v11, v9);
            OperatorByInterfaceGuid = v9 == 0 ? 0x8007000E : 0;
            if ( v12 >= 0 )
            {
              if ( v2 )
              {
                if ( !_wcsnicmp(v2, *(const wchar_t **)v9, 0x15uLL) )
                {
                  v25 = 1;
                  *((_QWORD *)v3 + 32) = i;
                  if ( (*(unsigned __int8 (__fastcall **)(__int64))(*(_QWORD *)v17 + 56LL))(v17) )
                    *((_BYTE *)v3 + 250) = 0;
                }
              }
              v13 = v17;
              Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(v9 + 24);
              *(_QWORD *)(v9 + 32) = -1LL;
              *(_QWORD *)(v9 + 40) = -1LL;
              (*(void (__fastcall **)(__int64, __int64))(*(_QWORD *)v13 + 32LL))(v13, v9 + 24);
              v14 = v17;
              Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(v9 + 72);
              *(_QWORD *)(v9 + 80) = -1LL;
              *(_QWORD *)(v9 + 88) = -1LL;
              (*(void (__fastcall **)(__int64, __int64))(*(_QWORD *)v14 + 48LL))(v14, v9 + 72);
              if ( (*(int (__fastcall **)(__int64, __int64))(*(_QWORD *)v17 + 88LL))(v17, v9 + 96) < 0 )
                *(_DWORD *)(v9 + 96) = 0;
              try
              {
                ATL::CAtlArray<SystemSettings::DataModel::ACCESS_POINT_INFO *,ATL::CElementTraits<SystemSettings::DataModel::ACCESS_POINT_INFO *>>::Add(
                  (_QWORD *)v3 + 107,
                  &v20);
                v9 = 0LL;
                v20 = 0LL;
              }
              catch ( ATL::CAtlException v16 )
              {
                v3 = this;
                OperatorByInterfaceGuid = v16;
                i = v21;
                v9 = v20;
                goto LABEL_22;
              }
              OperatorByInterfaceGuid = v10;
LABEL_22:
              v2 = String1;
            }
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
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v17);
      }
      if ( OperatorByInterfaceGuid >= 0 )
      {
        OperatorByInterfaceGuid = SystemSettings::DataModel::CAccessPointListSetting::_AddCustomToApnList(v3);
        if ( OperatorByInterfaceGuid >= 0 && v2 && !v25 )
        {
          *((_QWORD *)v3 + 32) = *((_QWORD *)v3 + 108) - 1LL;
          *((_BYTE *)v3 + 249) = 1;
          SystemSettings::DataModel::CSettingBase::OnValueChanged((RTL_SRWLOCK *)v3 + 4, (const WCHAR *)&stru_1802D5BA8);
        }
      }
    }
LABEL_31:
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v18);
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v19);
  return (unsigned int)OperatorByInterfaceGuid;
}
