/*
 * XREFs of ?_BuildApnList@CAccessPointListSetting@DataModel@SystemSettings@@AEAAJQEBG@Z @ 0x1800A1570
 * Callers:
 *     ?_RefreshApnProperties@CAccessPointListSetting@DataModel@SystemSettings@@AEAAJXZ @ 0x1800A1408 (-_RefreshApnProperties@CAccessPointListSetting@DataModel@SystemSettings@@AEAAJXZ.c)
 * Callees:
 *     ?AtlThrowImpl@ATL@@YAXJ@Z @ 0x1800119EC (-AtlThrowImpl@ATL@@YAXJ@Z.c)
 *     ?OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z @ 0x1800174DC (-OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z.c)
 *     ?_AddCustomToApnList@CAccessPointListSetting@DataModel@SystemSettings@@AEAAJXZ @ 0x1800A1A08 (-_AddCustomToApnList@CAccessPointListSetting@DataModel@SystemSettings@@AEAAJXZ.c)
 *     ??1?$CTSmartObj@PEAUACCESS_POINT_INFO@DataModel@SystemSettings@@V?$CTSmartPtr_PolicyComplete@VCTContainer_PolicyNewMem@@@@@@QEAA@XZ @ 0x1800A3D18 (--1-$CTSmartObj@PEAUACCESS_POINT_INFO@DataModel@SystemSettings@@V-$CTSmartPtr_PolicyComplete@VCT.c)
 *     ?GrowBuffer@?$CAtlArray@V?$CComQIPtr@UITrustedCertificate@@$1?_GUID_80d7decf_1d52_4505_a4fe_fdf9a16d0c08@@3U__s_GUID@@B@ATL@@V?$CComQIPtrElementTraits@UITrustedCertificate@@$1?_GUID_80d7decf_1d52_4505_a4fe_fdf9a16d0c08@@3U__s_GUID@@B@2@@ATL@@AEAA_N_K@Z @ 0x1800A5000 (-GrowBuffer@-$CAtlArray@V-$CComQIPtr@UITrustedCertificate@@$1-_GUID_80d7decf_1d52_4505_a4fe_fdf9.c)
 *     WPP_SF_ @ 0x1801CF0D4 (WPP_SF_.c)
 *     ?CreateInstance@COperator@@SAJAEBU_GUID@@PEAPEAUIOperator@@@Z @ 0x1801F1EF8 (-CreateInstance@COperator@@SAJAEBU_GUID@@PEAPEAUIOperator@@@Z.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x180239340 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x18023A190 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall SystemSettings::DataModel::CAccessPointListSetting::_BuildApnList(
        SystemSettings::DataModel::CAccessPointListSetting *this,
        wchar_t *String1)
{
  const wchar_t *v2; // r13
  SystemSettings::DataModel::CAccessPointListSetting *v3; // r14
  void *v4; // rcx
  __int64 v5; // rcx
  signed int v6; // r15d
  struct IOperator *v7; // rbx
  unsigned __int64 i; // r12
  _QWORD *v9; // rax
  _QWORD *v10; // rsi
  __int64 v11; // rcx
  __int64 v12; // rcx
  LPVOID *v13; // r13
  __int64 v14; // rcx
  LPVOID *v15; // r13
  unsigned __int64 v16; // rax
  __int64 v17; // rcx
  __int64 v18; // rcx
  signed int v20; // [rsp+20h] [rbp-78h] BYREF
  __int64 v21; // [rsp+28h] [rbp-70h] BYREF
  __int64 v22; // [rsp+30h] [rbp-68h] BYREF
  struct IOperator *v23; // [rsp+38h] [rbp-60h] BYREF
  _QWORD *v24; // [rsp+40h] [rbp-58h] BYREF
  unsigned __int64 v25; // [rsp+48h] [rbp-50h]
  __int64 v26; // [rsp+50h] [rbp-48h]
  char v29; // [rsp+B0h] [rbp+18h]
  __int64 v30; // [rsp+B8h] [rbp+20h]
  __int64 v31; // [rsp+B8h] [rbp+20h]
  __int64 v32; // [rsp+B8h] [rbp+20h]
  unsigned __int64 v33; // [rsp+B8h] [rbp+20h]

  v26 = -2LL;
  v2 = String1;
  v3 = this;
  v23 = 0LL;
  v29 = 0;
  *((_QWORD *)this + 32) = 0LL;
  v4 = (void *)*((_QWORD *)this + 107);
  if ( v4 )
  {
    free(v4);
    *((_QWORD *)v3 + 107) = 0LL;
  }
  *((_QWORD *)v3 + 108) = 0LL;
  *((_QWORD *)v3 + 109) = 0LL;
  v5 = WPP_GLOBAL_Control;
  if ( (_UNKNOWN *)WPP_GLOBAL_Control != &WPP_GLOBAL_Control )
  {
    if ( *(_BYTE *)(WPP_GLOBAL_Control + 25LL) >= 5u && (*(_DWORD *)(WPP_GLOBAL_Control + 28LL) & 0x20000) != 0 )
    {
      WPP_SF_(*(_QWORD *)(WPP_GLOBAL_Control + 16LL), 18LL, &WPP_d73731b7d4dd34ced1bb106f11bc2645_Traceguids);
      v5 = WPP_GLOBAL_Control;
    }
    if ( (_UNKNOWN *)v5 != &WPP_GLOBAL_Control && *(_BYTE *)(v5 + 25) >= 5u && (*(_DWORD *)(v5 + 28) & 0x20000) != 0 )
      WPP_SF_(*(_QWORD *)(v5 + 16), 19LL, &WPP_d73731b7d4dd34ced1bb106f11bc2645_Traceguids);
  }
  v6 = COperator::CreateInstance((const struct _GUID *)v3 + 17, &v23);
  if ( v6 < 0 )
  {
    v7 = v23;
  }
  else
  {
    v22 = 0LL;
    v7 = v23;
    v6 = (*(__int64 (__fastcall **)(struct IOperator *, __int64 *))(*(_QWORD *)v23 + 48LL))(v23, &v22);
    if ( v6 >= 0 )
    {
      for ( i = 0LL; ; ++i )
      {
        v25 = i;
        if ( i >= (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v22 + 24LL))(v22) )
          break;
        if ( v6 < 0 )
          goto LABEL_48;
        v21 = 0LL;
        if ( (*(int (__fastcall **)(__int64, unsigned __int64, __int64 *))(*(_QWORD *)v22 + 32LL))(v22, i, &v21) >= 0
          && !(*(unsigned __int8 (__fastcall **)(__int64))(*(_QWORD *)v21 + 56LL))(v21) )
        {
          v9 = operator new(0x68uLL, (const struct std::nothrow_t *)&std::nothrow);
          v10 = v9;
          if ( v9 )
          {
            *v9 = 0LL;
            v9[1] = 0LL;
            v9[2] = 0LL;
            v9[3] = 0LL;
            v9[4] = 0LL;
            v9[5] = 0LL;
            v9[6] = 0LL;
            v9[7] = 0LL;
            v9[8] = 0LL;
            v9[9] = 0LL;
            v9[10] = 0LL;
            v9[11] = 0LL;
          }
          else
          {
            v10 = 0LL;
          }
          v24 = v10;
          v6 = v10 == 0LL ? 0x8007000E : 0;
          if ( v10 )
          {
            v11 = v21;
            v30 = v21;
            if ( *v10 )
            {
              CoTaskMemFree((LPVOID)*v10);
              *v10 = 0LL;
              v11 = v30;
            }
            v10[1] = -1LL;
            v10[2] = -1LL;
            if ( (*(int (__fastcall **)(__int64, _QWORD *))(*(_QWORD *)v11 + 24LL))(v11, v10) >= 0 )
            {
              if ( v2 )
              {
                if ( !_wcsnicmp(v2, (const wchar_t *)*v10, 0x15uLL) )
                {
                  v29 = 1;
                  *((_QWORD *)v3 + 32) = i;
                  if ( (*(unsigned __int8 (__fastcall **)(__int64))(*(_QWORD *)v21 + 56LL))(v21) )
                    *((_BYTE *)v3 + 250) = 0;
                }
              }
              v12 = v21;
              v31 = v21;
              v13 = (LPVOID *)(v10 + 3);
              if ( v10[3] )
              {
                CoTaskMemFree(*v13);
                *v13 = 0LL;
                v12 = v31;
              }
              v10[4] = -1LL;
              v10[5] = -1LL;
              (*(void (__fastcall **)(__int64, _QWORD *))(*(_QWORD *)v12 + 32LL))(v12, v10 + 3);
              v14 = v21;
              v32 = v21;
              v15 = (LPVOID *)(v10 + 9);
              if ( v10[9] )
              {
                CoTaskMemFree(*v15);
                *v15 = 0LL;
                v14 = v32;
              }
              v10[10] = -1LL;
              v10[11] = -1LL;
              (*(void (__fastcall **)(__int64, _QWORD *))(*(_QWORD *)v14 + 48LL))(v14, v10 + 9);
              if ( (*(int (__fastcall **)(__int64, _QWORD *))(*(_QWORD *)v21 + 88LL))(v21, v10 + 12) < 0 )
                *((_DWORD *)v10 + 24) = 0;
              try
              {
                v16 = *((_QWORD *)v3 + 108);
                v33 = v16;
                if ( v16 >= *((_QWORD *)v3 + 109)
                  && !(unsigned __int8)ATL::CAtlArray<ATL::CComQIPtr<ITrustedCertificate,&__s_GUID const _GUID_80d7decf_1d52_4505_a4fe_fdf9a16d0c08>,ATL::CComQIPtrElementTraits<ITrustedCertificate,&__s_GUID const _GUID_80d7decf_1d52_4505_a4fe_fdf9a16d0c08>>::GrowBuffer(
                                         (char *)v3 + 856,
                                         v16 + 1) )
                {
                  ATL::AtlThrowImpl(-2147024882);
                }
                *(_QWORD *)(*((_QWORD *)v3 + 107) + 8 * v33) = v10;
                ++*((_QWORD *)v3 + 108);
                v24 = 0LL;
              }
              catch ( ATL::CAtlException v20 )
              {
                v3 = this;
                v7 = v23;
                v6 = v20;
                i = v25;
              }
              v2 = String1;
            }
          }
          CTSmartObj<SystemSettings::DataModel::ACCESS_POINT_INFO *,CTSmartPtr_PolicyComplete<CTContainer_PolicyNewMem>>::~CTSmartObj<SystemSettings::DataModel::ACCESS_POINT_INFO *,CTSmartPtr_PolicyComplete<CTContainer_PolicyNewMem>>(&v24);
        }
        v17 = v21;
        if ( v21 )
        {
          v21 = 0LL;
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v17 + 16LL))(v17);
        }
      }
      if ( v6 >= 0 )
      {
        v6 = SystemSettings::DataModel::CAccessPointListSetting::_AddCustomToApnList(v3);
        if ( v6 >= 0 && v2 && !v29 )
        {
          *((_QWORD *)v3 + 32) = *((_QWORD *)v3 + 108) - 1LL;
          *((_BYTE *)v3 + 249) = 1;
          SystemSettings::DataModel::CSettingBase::OnValueChanged(
            (SystemSettings::DataModel::CAccessPointListSetting *)((char *)v3 + 32),
            L"IsEnabled");
        }
      }
    }
LABEL_48:
    v18 = v22;
    if ( v22 )
    {
      v22 = 0LL;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v18 + 16LL))(v18);
    }
  }
  if ( v7 )
    (*(void (__fastcall **)(struct IOperator *))(*(_QWORD *)v7 + 16LL))(v7);
  return (unsigned int)v6;
}
