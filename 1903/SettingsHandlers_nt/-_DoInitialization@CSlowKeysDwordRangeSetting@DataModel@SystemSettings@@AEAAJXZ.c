/*
 * XREFs of ?_DoInitialization@CSlowKeysDwordRangeSetting@DataModel@SystemSettings@@AEAAJXZ @ 0x1800E358C
 * Callers:
 *     ?GetNamedValue@CSlowKeysDwordRangeSetting@DataModel@SystemSettings@@MEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z @ 0x1800E2AC0 (-GetNamedValue@CSlowKeysDwordRangeSetting@DataModel@SystemSettings@@MEAAJPEAUHSTRING__@@PEAPEAUI.c)
 *     ?GetValue@CSlowKeysDwordRangeSetting@DataModel@SystemSettings@@MEAAJPEAPEAUIInspectable@@@Z @ 0x1800E2D70 (-GetValue@CSlowKeysDwordRangeSetting@DataModel@SystemSettings@@MEAAJPEAPEAUIInspectable@@@Z.c)
 *     ?SetValue@CSlowKeysDwordRangeSetting@DataModel@SystemSettings@@MEAAJPEAUHSTRING__@@@Z @ 0x1800E33D0 (-SetValue@CSlowKeysDwordRangeSetting@DataModel@SystemSettings@@MEAAJPEAUHSTRING__@@@Z.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18001D834 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ?_EnsureCapacity@?$CTSimpleArray@PEAUSlowKeysDelayItem@CSlowKeysDwordRangeSetting@DataModel@SystemSettings@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@PEAUSlowKeysDelayItem@CSlowKeysDwordRangeSetting@DataModel@SystemSettings@@@@V?$CSimpleArrayStandardCompareHelper@PEAUSlowKeysDelayItem@CSlowKeysDwordRangeSetting@DataModel@SystemSettings@@@@V?$CSimpleArrayStandardMergeHelper@PEAUSlowKeysDelayItem@CSlowKeysDwordRangeSetting@DataModel@SystemSettings@@@@@@QEAAJ_K0@Z @ 0x180020830 (-_EnsureCapacity@-$CTSimpleArray@PEAUSlowKeysDelayItem@CSlowKeysDwordRangeSetting@DataModel@Syst.c)
 *     ?GetResourceStringById@DataModel@SystemSettings@@YAJPEBGPEAPEAG@Z @ 0x1800DA688 (-GetResourceStringById@DataModel@SystemSettings@@YAJPEBGPEAPEAG@Z.c)
 *     ?InitializeFormat@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJPEBGZZ @ 0x1800DAE00 (-InitializeFormat@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJ.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x1800DC5D0 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?SetEnabledValues@CSlowKeysDwordRangeSetting@DataModel@SystemSettings@@AEAAX_N@Z @ 0x1800E3070 (-SetEnabledValues@CSlowKeysDwordRangeSetting@DataModel@SystemSettings@@AEAAX_N@Z.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall SystemSettings::DataModel::CSlowKeysDwordRangeSetting::_DoInitialization(
        SystemSettings::DataModel::CSlowKeysDwordRangeSetting *this)
{
  int *v2; // r13
  unsigned int v3; // r14d
  int ResourceStringById; // edi
  __int64 v5; // rbx
  char v6; // dl
  unsigned int v7; // r12d
  _QWORD *v8; // rax
  _QWORD *v9; // rbx
  unsigned __int16 **v10; // r8
  void *v11; // r8
  __int64 v12; // rdi
  __int64 v13; // rdx
  _QWORD *v14; // rdx
  __int64 v16; // [rsp+38h] [rbp-40h] BYREF
  __int64 v17; // [rsp+40h] [rbp-38h]
  __int64 v18; // [rsp+48h] [rbp-30h]
  unsigned __int16 v19[4]; // [rsp+50h] [rbp-28h] BYREF
  __int64 v20; // [rsp+58h] [rbp-20h]
  __int64 v21; // [rsp+60h] [rbp-18h]
  int v22; // [rsp+C0h] [rbp+48h]
  DWORD pcbData; // [rsp+C8h] [rbp+50h] BYREF
  int pvData; // [rsp+D0h] [rbp+58h] BYREF
  _QWORD *v25; // [rsp+D8h] [rbp+60h]

  v2 = 0LL;
  v3 = 0;
  ResourceStringById = 0;
  v5 = *((_QWORD *)this + 11);
  switch ( *(_DWORD *)(v5 + 24) )
  {
    case 1:
      v3 = 10;
      v2 = (int *)&unk_18028CFF8;
      goto LABEL_8;
    case 2:
      v2 = (int *)&unk_18028CFE0;
      break;
    case 3:
      v2 = (int *)&unk_18028CFE0;
      break;
    default:
      goto LABEL_8;
  }
  v3 = 6;
LABEL_8:
  v22 = 0;
  pcbData = 4;
  if ( SHGetValueW(*(HKEY *)(v5 + 32), *(LPCWSTR *)(v5 + 40), *(LPCWSTR *)(v5 + 48), 0LL, &pvData, &pcbData) )
  {
    switch ( *(_DWORD *)(v5 + 24) )
    {
      case 1:
        v6 = byte_180366039;
        break;
      case 2:
        v6 = byte_18036603A;
        break;
      case 3:
        v6 = byte_18036603B;
        break;
      default:
        goto LABEL_17;
    }
    SystemSettings::DataModel::CSlowKeysDwordRangeSetting::SetEnabledValues(this, v6);
    goto LABEL_17;
  }
  v22 = pvData;
LABEL_17:
  v7 = 0;
  do
  {
    if ( v7 >= v3 )
      break;
    v8 = operator new(0x20uLL, (const struct std::nothrow_t *)&std::nothrow);
    v9 = v8;
    v25 = v8;
    if ( v8 )
    {
      *v8 = 0LL;
      v8[1] = 0LL;
      v8[2] = 0LL;
    }
    else
    {
      v9 = 0LL;
    }
    if ( v9 )
    {
      *(_QWORD *)v19 = 0LL;
      v20 = 0LL;
      v21 = 0LL;
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v19);
      v20 = -1LL;
      v21 = -1LL;
      ResourceStringById = SystemSettings::DataModel::GetResourceStringById(
                             (SystemSettings::DataModel *)L"SystemSettings_Accessibility_FilterKeys_Seconds_Format",
                             (STRSAFE_LPWSTR *)v19,
                             v10);
      if ( ResourceStringById >= 0 )
      {
        v16 = 0LL;
        v17 = 0LL;
        v18 = 0LL;
        ResourceStringById = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::InitializeFormat(
                               (__int64)&v16,
                               *(const unsigned __int16 **)v19,
                               (float)((float)v2[v7] / 1000.0));
        if ( ResourceStringById >= 0 )
        {
          v12 = v16;
          v16 = 0LL;
          v18 = 0LL;
          v17 = 0LL;
          if ( *v9 )
            CoTaskMemFree((LPVOID)*v9);
          *v9 = v12;
          v9[2] = -1LL;
          v9[1] = -1LL;
          *((_DWORD *)v9 + 6) = v2[v7];
          ResourceStringById = 0;
          v13 = *((_QWORD *)this + 32);
          if ( v13 != *((_QWORD *)this + 34)
            || (ResourceStringById = CTSimpleArray<SystemSettings::DataModel::CSlowKeysDwordRangeSetting::SlowKeysDelayItem *,4294967294,CTPolicyCoTaskMem<SystemSettings::DataModel::CSlowKeysDwordRangeSetting::SlowKeysDelayItem *>,CSimpleArrayStandardCompareHelper<SystemSettings::DataModel::CSlowKeysDwordRangeSetting::SlowKeysDelayItem *>,CSimpleArrayStandardMergeHelper<SystemSettings::DataModel::CSlowKeysDwordRangeSetting::SlowKeysDelayItem *>>::_EnsureCapacity(
                                       (_QWORD *)this + 31,
                                       v13 + 1,
                                       v11),
                ResourceStringById >= 0) )
          {
            v14 = (_QWORD *)(*((_QWORD *)this + 31) + 8 * (*((_QWORD *)this + 32))++);
            if ( v14 )
              *v14 = v9;
          }
          if ( v22 == v2[v7] )
            *((_QWORD *)this + 30) = v9;
        }
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v16);
      }
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v19);
    }
    else
    {
      ResourceStringById = -2147024882;
    }
    ++v7;
  }
  while ( ResourceStringById >= 0 );
  return (unsigned int)ResourceStringById;
}
