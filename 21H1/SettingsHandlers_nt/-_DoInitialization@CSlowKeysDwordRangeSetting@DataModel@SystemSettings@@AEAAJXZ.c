/*
 * XREFs of ?_DoInitialization@CSlowKeysDwordRangeSetting@DataModel@SystemSettings@@AEAAJXZ @ 0x18006D768
 * Callers:
 *     ?GetValue@CSlowKeysDwordRangeSetting@DataModel@SystemSettings@@MEAAJPEAPEAUIInspectable@@@Z @ 0x18006D2C0 (-GetValue@CSlowKeysDwordRangeSetting@DataModel@SystemSettings@@MEAAJPEAPEAUIInspectable@@@Z.c)
 *     ?GetNamedValue@CSlowKeysDwordRangeSetting@DataModel@SystemSettings@@MEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z @ 0x18006D3C0 (-GetNamedValue@CSlowKeysDwordRangeSetting@DataModel@SystemSettings@@MEAAJPEAUHSTRING__@@PEAPEAUI.c)
 *     ?SetValue@CSlowKeysDwordRangeSetting@DataModel@SystemSettings@@MEAAJPEAUHSTRING__@@@Z @ 0x18006D510 (-SetValue@CSlowKeysDwordRangeSetting@DataModel@SystemSettings@@MEAAJPEAUHSTRING__@@@Z.c)
 * Callees:
 *     ?Add@?$CTSimpleArray@PEAVCCallback@?$CSingletonHelper@_N@DataModel@SystemSettings@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@PEAVCCallback@?$CSingletonHelper@_N@DataModel@SystemSettings@@@@V?$CSimpleArrayStandardCompareHelper@PEAVCCallback@?$CSingletonHelper@_N@DataModel@SystemSettings@@@@V?$CSimpleArrayStandardMergeHelper@PEAVCCallback@?$CSingletonHelper@_N@DataModel@SystemSettings@@@@@@QEAAJAEBQEAVCCallback@?$CSingletonHelper@_N@DataModel@SystemSettings@@PEA_K@Z @ 0x1800518BC (-Add@-$CTSimpleArray@PEAVCCallback@-$CSingletonHelper@_N@DataModel@SystemSettings@@$0PPPPPPPO@V-.c)
 *     ?GetResourceStringById@DataModel@SystemSettings@@YAJPEBGPEAPEAG@Z @ 0x18005B904 (-GetResourceStringById@DataModel@SystemSettings@@YAJPEBGPEAPEAG@Z.c)
 *     ?InitializeFormat@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJPEBGZZ @ 0x180060678 (-InitializeFormat@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJ.c)
 *     ?SetEnabledValues@CSlowKeysDwordRangeSetting@DataModel@SystemSettings@@AEAAX_N@Z @ 0x18006DA58 (-SetEnabledValues@CSlowKeysDwordRangeSetting@DataModel@SystemSettings@@AEAAX_N@Z.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x180239340 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall SystemSettings::DataModel::CSlowKeysDwordRangeSetting::_DoInitialization(
        SystemSettings::DataModel::CSlowKeysDwordRangeSetting *this)
{
  void *v2; // r14
  int *v3; // r13
  unsigned int v4; // esi
  int ResourceStringById; // edi
  __int64 v6; // rbx
  char v7; // dl
  unsigned int v8; // r12d
  _QWORD *v9; // rax
  unsigned __int16 **v10; // r8
  _QWORD *v11; // rbx
  void *v12; // r8
  void *v13; // rdi
  void *v15; // [rsp+38h] [rbp-40h] BYREF
  __int64 v16; // [rsp+40h] [rbp-38h]
  __int64 v17; // [rsp+48h] [rbp-30h]
  LPVOID pv[5]; // [rsp+50h] [rbp-28h] BYREF
  int v19; // [rsp+C0h] [rbp+48h]
  DWORD pcbData; // [rsp+C8h] [rbp+50h] BYREF
  int pvData; // [rsp+D0h] [rbp+58h] BYREF
  _QWORD *v22; // [rsp+D8h] [rbp+60h] BYREF

  v2 = 0LL;
  v3 = 0LL;
  v4 = 0;
  ResourceStringById = 0;
  v6 = *((_QWORD *)this + 11);
  switch ( *(_DWORD *)(v6 + 24) )
  {
    case 1:
      v4 = 10;
      v3 = (int *)&unk_1802B8F68;
      goto LABEL_8;
    case 2:
      v3 = (int *)&unk_1802B8F50;
      break;
    case 3:
      v3 = (int *)&unk_1802B8F50;
      break;
    default:
      goto LABEL_8;
  }
  v4 = 6;
LABEL_8:
  v19 = 0;
  pcbData = 4;
  if ( SHGetValueW(*(HKEY *)(v6 + 32), *(LPCWSTR *)(v6 + 40), *(LPCWSTR *)(v6 + 48), 0LL, &pvData, &pcbData) )
  {
    switch ( *(_DWORD *)(v6 + 24) )
    {
      case 1:
        v7 = byte_180399AB9;
        break;
      case 2:
        v7 = byte_180399ABA;
        break;
      case 3:
        v7 = byte_180399ABB;
        break;
      default:
        goto LABEL_17;
    }
    SystemSettings::DataModel::CSlowKeysDwordRangeSetting::SetEnabledValues(this, v7);
    goto LABEL_17;
  }
  v19 = pvData;
LABEL_17:
  v8 = 0;
  do
  {
    if ( v8 >= v4 )
      break;
    v9 = operator new(0x20uLL, (const struct std::nothrow_t *)&std::nothrow);
    v11 = v9;
    v22 = v9;
    if ( v9 )
    {
      *v9 = 0LL;
      v9[1] = 0LL;
      v9[2] = 0LL;
    }
    else
    {
      v11 = 0LL;
    }
    v22 = v11;
    if ( v11 )
    {
      pv[0] = 0LL;
      pv[1] = (LPVOID)-1LL;
      pv[2] = (LPVOID)-1LL;
      ResourceStringById = SystemSettings::DataModel::GetResourceStringById(
                             (SystemSettings::DataModel *)L"SystemSettings_Accessibility_FilterKeys_Seconds_Format",
                             (unsigned __int16 **)pv,
                             v10);
      if ( ResourceStringById >= 0 )
      {
        v15 = 0LL;
        v16 = 0LL;
        v17 = 0LL;
        ResourceStringById = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::InitializeFormat(
                               (__int64)&v15,
                               (__int64)pv[0],
                               (float)((float)v3[v8] / 1000.0));
        if ( ResourceStringById < 0 )
        {
          v2 = v15;
        }
        else
        {
          v13 = v15;
          v15 = 0LL;
          v17 = 0LL;
          v16 = 0LL;
          if ( *v11 )
            CoTaskMemFree((LPVOID)*v11);
          *v11 = v13;
          v11[2] = -1LL;
          v11[1] = -1LL;
          *((_DWORD *)v11 + 6) = v3[v8];
          ResourceStringById = CTSimpleArray<SystemSettings::DataModel::CSingletonHelper<bool>::CCallback *,4294967294,CTPolicyCoTaskMem<SystemSettings::DataModel::CSingletonHelper<bool>::CCallback *>,CSimpleArrayStandardCompareHelper<SystemSettings::DataModel::CSingletonHelper<bool>::CCallback *>,CSimpleArrayStandardMergeHelper<SystemSettings::DataModel::CSingletonHelper<bool>::CCallback *>>::Add(
                                 (__int64)this + 248,
                                 &v22,
                                 v12);
          if ( v19 == v3[v8] )
            *((_QWORD *)this + 30) = v11;
        }
        if ( v2 )
          CoTaskMemFree(v2);
        v2 = 0LL;
      }
      if ( pv[0] )
        CoTaskMemFree(pv[0]);
    }
    else
    {
      ResourceStringById = -2147024882;
    }
    ++v8;
  }
  while ( ResourceStringById >= 0 );
  return (unsigned int)ResourceStringById;
}
