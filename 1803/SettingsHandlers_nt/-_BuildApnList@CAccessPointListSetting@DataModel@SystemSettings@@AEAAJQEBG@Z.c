/*
 * XREFs of ?_BuildApnList@CAccessPointListSetting@DataModel@SystemSettings@@AEAAJQEBG@Z @ 0x1800DDEAC
 * Callers:
 *     ?_RefreshApnProperties@CAccessPointListSetting@DataModel@SystemSettings@@AEAAJXZ @ 0x1800DF594 (-_RefreshApnProperties@CAccessPointListSetting@DataModel@SystemSettings@@AEAAJXZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180006C80 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18001C494 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x18007DA10 (_guard_dispatch_icall_nop.c)
 *     ?OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z @ 0x180089B58 (-OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x1800B4AE0 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?Add@?$CAtlArray@PEAUACCESS_POINT_INFO@DataModel@SystemSettings@@V?$CElementTraits@PEAUACCESS_POINT_INFO@DataModel@SystemSettings@@@ATL@@@ATL@@QEAA_KAEBQEAUACCESS_POINT_INFO@DataModel@SystemSettings@@@Z @ 0x1800DA6EC (-Add@-$CAtlArray@PEAUACCESS_POINT_INFO@DataModel@SystemSettings@@V-$CElementTraits@PEAUACCESS_PO.c)
 *     ?_AddCustomToApnList@CAccessPointListSetting@DataModel@SystemSettings@@AEAAJXZ @ 0x1800DDAFC (-_AddCustomToApnList@CAccessPointListSetting@DataModel@SystemSettings@@AEAAJXZ.c)
 *     ?GetOperatorByInterfaceGuid@@YAJAEBU_GUID@@PEAPEAUIOperator@@@Z @ 0x180231B20 (-GetOperatorByInterfaceGuid@@YAJAEBU_GUID@@PEAPEAUIOperator@@@Z.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall SystemSettings::DataModel::CAccessPointListSetting::_BuildApnList(
        SystemSettings::DataModel::CAccessPointListSetting *this,
        const wchar_t *a2)
{
  SystemSettings::DataModel::CAccessPointListSetting *v2; // r15
  void *v3; // rcx
  signed int OperatorByInterfaceGuid; // edi
  unsigned __int64 i; // r12
  __int64 v6; // rbx
  _QWORD *v7; // rax
  __int64 v8; // r14
  void *v9; // rbx
  __int64 v10; // rbx
  int v11; // eax
  __int64 v12; // rdi
  __int64 v13; // rdi
  signed int v15; // [rsp+20h] [rbp-78h] BYREF
  __int64 v16; // [rsp+28h] [rbp-70h] BYREF
  __int64 v17; // [rsp+30h] [rbp-68h] BYREF
  struct IOperator *v18; // [rsp+38h] [rbp-60h] BYREF
  void *v19; // [rsp+40h] [rbp-58h]
  unsigned __int64 v20; // [rsp+48h] [rbp-50h]
  __int64 v21; // [rsp+50h] [rbp-48h]
  char v24; // [rsp+B0h] [rbp+18h]
  _QWORD *v25; // [rsp+B8h] [rbp+20h] BYREF

  v21 = -2LL;
  v2 = this;
  v18 = 0LL;
  v24 = 0;
  *((_QWORD *)this + 32) = 0LL;
  v3 = (void *)*((_QWORD *)this + 107);
  if ( v3 )
  {
    free(v3);
    *((_QWORD *)v2 + 107) = 0LL;
  }
  *((_QWORD *)v2 + 108) = 0LL;
  *((_QWORD *)v2 + 109) = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v18);
  OperatorByInterfaceGuid = GetOperatorByInterfaceGuid((const struct _GUID *)v2 + 17, &v18);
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
          goto LABEL_30;
        v16 = 0LL;
        v6 = v17;
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v16);
        if ( (*(int (__fastcall **)(__int64, unsigned __int64, __int64 *))(*(_QWORD *)v6 + 32LL))(v6, i, &v16) >= 0
          && !(*(unsigned __int8 (__fastcall **)(__int64))(*(_QWORD *)v16 + 56LL))(v16) )
        {
          v7 = operator new(0x68uLL, (const struct std::nothrow_t *)&std::nothrow);
          v8 = (__int64)v7;
          v25 = v7;
          if ( v7 )
          {
            *v7 = 0LL;
            v7[1] = 0LL;
            v7[2] = 0LL;
            v7[3] = 0LL;
            v7[4] = 0LL;
            v7[5] = 0LL;
            v7[6] = 0LL;
            v7[7] = 0LL;
            v7[8] = 0LL;
            v7[9] = 0LL;
            v7[10] = 0LL;
            v7[11] = 0LL;
          }
          else
          {
            v8 = 0LL;
          }
          v25 = (_QWORD *)v8;
          v9 = (void *)v8;
          OperatorByInterfaceGuid = v8 == 0 ? 0x8007000E : 0;
          if ( v8 )
          {
            v10 = v16;
            Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(v8);
            *(_QWORD *)(v8 + 8) = -1LL;
            *(_QWORD *)(v8 + 16) = -1LL;
            v11 = (*(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)v10 + 24LL))(v10, v8);
            v9 = (void *)v8;
            if ( v11 >= 0 )
            {
              if ( a2 )
              {
                if ( !_wcsnicmp(a2, *(const wchar_t **)v8, 0x15uLL) )
                {
                  v24 = 1;
                  *((_QWORD *)v2 + 32) = i;
                  if ( (*(unsigned __int8 (__fastcall **)(__int64))(*(_QWORD *)v16 + 56LL))(v16) )
                    *((_BYTE *)v2 + 250) = 0;
                }
              }
              v12 = v16;
              Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(v8 + 24);
              *(_QWORD *)(v8 + 32) = -1LL;
              *(_QWORD *)(v8 + 40) = -1LL;
              (*(void (__fastcall **)(__int64, __int64))(*(_QWORD *)v12 + 32LL))(v12, v8 + 24);
              v13 = v16;
              Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(v8 + 72);
              *(_QWORD *)(v8 + 80) = -1LL;
              *(_QWORD *)(v8 + 88) = -1LL;
              (*(void (__fastcall **)(__int64, __int64))(*(_QWORD *)v13 + 48LL))(v13, v8 + 72);
              if ( (*(int (__fastcall **)(__int64, __int64))(*(_QWORD *)v16 + 88LL))(v16, v8 + 96) < 0 )
                *(_DWORD *)(v8 + 96) = 0;
              try
              {
                ATL::CAtlArray<SystemSettings::DataModel::ACCESS_POINT_INFO *,ATL::CElementTraits<SystemSettings::DataModel::ACCESS_POINT_INFO *>>::Add(
                  (_QWORD *)v2 + 107,
                  &v25);
                v19 = 0LL;
              }
              catch ( ATL::CAtlException v15 )
              {
                LODWORD(v25) = v15;
                v9 = v19;
                v2 = this;
                OperatorByInterfaceGuid = v15;
                i = v20;
                goto LABEL_22;
              }
              v9 = 0LL;
              OperatorByInterfaceGuid = v8 == 0 ? 0x8007000E : 0;
            }
          }
LABEL_22:
          if ( v9 )
          {
            Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v9 + 72);
            Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v9 + 48);
            Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v9 + 24);
            Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v9);
            operator delete(v9);
          }
        }
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v16);
      }
      if ( OperatorByInterfaceGuid >= 0 )
      {
        OperatorByInterfaceGuid = SystemSettings::DataModel::CAccessPointListSetting::_AddCustomToApnList(v2);
        if ( OperatorByInterfaceGuid >= 0 && a2 && !v24 )
        {
          *((_QWORD *)v2 + 32) = *((_QWORD *)v2 + 108) - 1LL;
          *((_BYTE *)v2 + 249) = 1;
          SystemSettings::DataModel::CSettingBase::OnValueChanged((RTL_SRWLOCK *)v2 + 4, (const WCHAR *)&stru_1802E2108);
        }
      }
    }
LABEL_30:
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v17);
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v18);
  return (unsigned int)OperatorByInterfaceGuid;
}
