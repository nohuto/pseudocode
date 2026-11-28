/*
 * XREFs of ?_GetPossibleValuesAndRecordCurrentValue@CPowerDuration@DataModel@SystemSettings@@AEAAJXZ @ 0x1801ACF38
 * Callers:
 *     ?GetNamedValue@CPowerDuration@DataModel@SystemSettings@@MEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z @ 0x1801ABD70 (-GetNamedValue@CPowerDuration@DataModel@SystemSettings@@MEAAJPEAUHSTRING__@@PEAPEAUIInspectable@.c)
 *     ?GetValue@CPowerDuration@DataModel@SystemSettings@@MEAAJPEAPEAUIInspectable@@@Z @ 0x1801AC2C0 (-GetValue@CPowerDuration@DataModel@SystemSettings@@MEAAJPEAPEAUIInspectable@@@Z.c)
 *     ?SetValue@CPowerDuration@DataModel@SystemSettings@@MEAAJPEAUHSTRING__@@@Z @ 0x1801AC770 (-SetValue@CPowerDuration@DataModel@SystemSettings@@MEAAJPEAUHSTRING__@@@Z.c)
 * Callees:
 *     ??1?$CCoSimpleArray@PEAVCCallback@?$CSingletonHelper@UMbnSimPinEventData@DataModel@SystemSettings@@@DataModel@SystemSettings@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@PEAVCCallback@?$CSingletonHelper@UMbnSimPinEventData@DataModel@SystemSettings@@@DataModel@SystemSettings@@@@@@QEAA@XZ @ 0x18002CBFC (--1-$CCoSimpleArray@PEAVCCallback@-$CSingletonHelper@UMbnSimPinEventData@DataModel@SystemSetting.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x1800B4AE0 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?_EnsureCapacity@?$CTSimpleArray@UPOSSIBLE_VALUE@CPowerDuration@DataModel@SystemSettings@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@UPOSSIBLE_VALUE@CPowerDuration@DataModel@SystemSettings@@@@V?$CSimpleArrayStandardCompareHelper@UPOSSIBLE_VALUE@CPowerDuration@DataModel@SystemSettings@@@@V?$CSimpleArrayStandardMergeHelper@UPOSSIBLE_VALUE@CPowerDuration@DataModel@SystemSettings@@@@@@QEAAJ_K0@Z @ 0x1801ACD80 (-_EnsureCapacity@-$CTSimpleArray@UPOSSIBLE_VALUE@CPowerDuration@DataModel@SystemSettings@@$0PPPP.c)
 *     ?_InsertDurationValueCustom@CPowerDuration@DataModel@SystemSettings@@AEAAJI@Z @ 0x1801AD1E8 (-_InsertDurationValueCustom@CPowerDuration@DataModel@SystemSettings@@AEAAJI@Z.c)
 *     ?g_GetPowerSetting@DataModel@SystemSettings@@YAJPEAU_GUID@@PEBU3@1_NPEAK@Z @ 0x1801AD3A8 (-g_GetPowerSetting@DataModel@SystemSettings@@YAJPEAU_GUID@@PEBU3@1_NPEAK@Z.c)
 */

__int64 __fastcall SystemSettings::DataModel::CPowerDuration::_GetPossibleValuesAndRecordCurrentValue(
        SystemSettings::DataModel::CPowerDuration *this)
{
  _QWORD *v1; // rdi
  __int64 v3; // rax
  char v4; // r12
  __int64 v5; // rdx
  const struct _GUID *v6; // r9
  int PowerSetting; // ebx
  unsigned int v8; // r13d
  char v9; // dl
  _DWORD *v10; // rax
  unsigned int v11; // ecx
  unsigned int v12; // r14d
  unsigned int v13; // esi
  void *v14; // r8
  __int64 v15; // rdx
  __int64 v16; // rdx
  void *v17; // r8
  __int64 v18; // rdx
  __int64 v19; // rdx
  __int64 v20; // rdx
  __int64 v21; // rdx
  __int64 v22; // xmm0_8
  __int64 v23; // rdx
  unsigned __int64 v24; // rdx
  unsigned int v25; // ecx
  __int64 v26; // rax
  unsigned int *v28; // [rsp+28h] [rbp-48h]
  char v29; // [rsp+B0h] [rbp+40h]
  unsigned int v30; // [rsp+B8h] [rbp+48h] BYREF

  v1 = (_QWORD *)((char *)this + 240);
  CCoSimpleArray<SystemSettings::DataModel::CSingletonHelper<SystemSettings::DataModel::MbnSimPinEventData>::CCallback *,4294967294,CSimpleArrayStandardCompareHelper<SystemSettings::DataModel::CSingletonHelper<SystemSettings::DataModel::MbnSimPinEventData>::CCallback *>>::~CCoSimpleArray<SystemSettings::DataModel::CSingletonHelper<SystemSettings::DataModel::MbnSimPinEventData>::CCallback *,4294967294,CSimpleArrayStandardCompareHelper<SystemSettings::DataModel::CSingletonHelper<SystemSettings::DataModel::MbnSimPinEventData>::CCallback *>>((__int64)this + 240);
  v3 = *((_QWORD *)this + 11);
  v30 = 0;
  v4 = 0;
  v5 = *(_QWORD *)(v3 + 24);
  LOBYTE(v6) = *(_BYTE *)(v5 + 32);
  PowerSetting = SystemSettings::DataModel::g_GetPowerSetting(
                   0LL,
                   (struct _GUID *)v5,
                   (const struct _GUID *)(v5 + 16),
                   v6,
                   (bool)&v30,
                   v28);
  if ( PowerSetting < 0 )
    goto LABEL_42;
  v8 = v30;
  v9 = 0;
  v10 = &unk_1802BC988;
  v29 = 0;
  v11 = 0;
  while ( *v10 != v30 )
  {
    ++v11;
    v10 += 4;
    if ( v11 >= 0x10 )
      goto LABEL_7;
  }
  v9 = 1;
  v29 = 1;
LABEL_7:
  v12 = 0;
  while ( v12 < 0x10 )
  {
    v13 = *((_DWORD *)&unk_1802BC988 + 4 * v12);
    if ( v9 || v4 )
    {
      v23 = v1[1];
      PowerSetting = 0;
      if ( v23 == v1[3] )
      {
        PowerSetting = CTSimpleArray<SystemSettings::DataModel::CPowerDuration::POSSIBLE_VALUE,4294967294,CTPolicyCoTaskMem<SystemSettings::DataModel::CPowerDuration::POSSIBLE_VALUE>,CSimpleArrayStandardCompareHelper<SystemSettings::DataModel::CPowerDuration::POSSIBLE_VALUE>,CSimpleArrayStandardMergeHelper<SystemSettings::DataModel::CPowerDuration::POSSIBLE_VALUE>>::_EnsureCapacity(
                         v1,
                         v23 + 1,
                         &unk_1802BC988);
        if ( PowerSetting < 0 )
          goto LABEL_33;
      }
      ++v1[1];
      v21 = *v1 + 4 * (3LL * v1[1] - 3);
      if ( !v21 )
        goto LABEL_33;
      v22 = v13;
LABEL_32:
      *(_QWORD *)v21 = v22;
      *(_DWORD *)(v21 + 8) = v12;
      goto LABEL_33;
    }
    if ( v8 >= v13 )
    {
      if ( v12 != 15 || v8 <= v13 )
      {
        v20 = v1[1];
        PowerSetting = 0;
        if ( v20 == v1[3] )
        {
          PowerSetting = CTSimpleArray<SystemSettings::DataModel::CPowerDuration::POSSIBLE_VALUE,4294967294,CTPolicyCoTaskMem<SystemSettings::DataModel::CPowerDuration::POSSIBLE_VALUE>,CSimpleArrayStandardCompareHelper<SystemSettings::DataModel::CPowerDuration::POSSIBLE_VALUE>,CSimpleArrayStandardMergeHelper<SystemSettings::DataModel::CPowerDuration::POSSIBLE_VALUE>>::_EnsureCapacity(
                           v1,
                           v20 + 1,
                           &unk_1802BC988);
          if ( PowerSetting < 0 )
            goto LABEL_33;
        }
        ++v1[1];
        v21 = *v1 + 4 * (3LL * v1[1] - 3);
        if ( !v21 )
          goto LABEL_33;
        v22 = v13;
        goto LABEL_32;
      }
      SystemSettings::DataModel::CPowerDuration::_InsertDurationValueCustom(this, v8);
      v18 = v1[1];
      PowerSetting = 0;
      if ( v18 != v1[3]
        || (PowerSetting = CTSimpleArray<SystemSettings::DataModel::CPowerDuration::POSSIBLE_VALUE,4294967294,CTPolicyCoTaskMem<SystemSettings::DataModel::CPowerDuration::POSSIBLE_VALUE>,CSimpleArrayStandardCompareHelper<SystemSettings::DataModel::CPowerDuration::POSSIBLE_VALUE>,CSimpleArrayStandardMergeHelper<SystemSettings::DataModel::CPowerDuration::POSSIBLE_VALUE>>::_EnsureCapacity(
                             v1,
                             v18 + 1,
                             v17),
            PowerSetting >= 0) )
      {
        ++v1[1];
        v19 = *v1 + 4 * (3LL * v1[1] - 3);
        if ( v19 )
        {
          *(_QWORD *)v19 = v13;
          *(_DWORD *)(v19 + 8) = 15;
        }
      }
    }
    else
    {
      PowerSetting = SystemSettings::DataModel::CPowerDuration::_InsertDurationValueCustom(this, v8);
      if ( PowerSetting >= 0 )
      {
        v15 = v1[1];
        PowerSetting = 0;
        if ( v15 != v1[3]
          || (PowerSetting = CTSimpleArray<SystemSettings::DataModel::CPowerDuration::POSSIBLE_VALUE,4294967294,CTPolicyCoTaskMem<SystemSettings::DataModel::CPowerDuration::POSSIBLE_VALUE>,CSimpleArrayStandardCompareHelper<SystemSettings::DataModel::CPowerDuration::POSSIBLE_VALUE>,CSimpleArrayStandardMergeHelper<SystemSettings::DataModel::CPowerDuration::POSSIBLE_VALUE>>::_EnsureCapacity(
                               v1,
                               v15 + 1,
                               v14),
              PowerSetting >= 0) )
        {
          ++v1[1];
          v16 = *v1 + 4 * (3LL * v1[1] - 3);
          if ( v16 )
          {
            *(_QWORD *)v16 = v13;
            *(_DWORD *)(v16 + 8) = v12;
          }
        }
      }
    }
    v4 = 1;
LABEL_33:
    v9 = v29;
    ++v12;
    if ( PowerSetting < 0 )
      break;
  }
  if ( PowerSetting >= 0 )
  {
    v24 = *((_QWORD *)this + 31);
    v25 = 0;
    PowerSetting = -2147418113;
    if ( v24 )
    {
      v26 = 0LL;
      while ( *(_DWORD *)(*v1 + 12 * v26) != v8 )
      {
        v26 = ++v25;
        if ( v25 >= v24 )
          goto LABEL_41;
      }
      *((_DWORD *)this + 68) = v25;
      PowerSetting = 0;
    }
  }
LABEL_41:
  if ( !v4 )
LABEL_42:
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)this + 280);
  if ( PowerSetting < 0 )
    CCoSimpleArray<SystemSettings::DataModel::CSingletonHelper<SystemSettings::DataModel::MbnSimPinEventData>::CCallback *,4294967294,CSimpleArrayStandardCompareHelper<SystemSettings::DataModel::CSingletonHelper<SystemSettings::DataModel::MbnSimPinEventData>::CCallback *>>::~CCoSimpleArray<SystemSettings::DataModel::CSingletonHelper<SystemSettings::DataModel::MbnSimPinEventData>::CCallback *,4294967294,CSimpleArrayStandardCompareHelper<SystemSettings::DataModel::CSingletonHelper<SystemSettings::DataModel::MbnSimPinEventData>::CCallback *>>((__int64)v1);
  return (unsigned int)PowerSetting;
}
