/*
 * XREFs of ?_InsertDurationValueCustom@CPowerDuration@DataModel@SystemSettings@@AEAAJI@Z @ 0x1801AB410
 * Callers:
 *     ?_GetPossibleValuesAndRecordCurrentValue@CPowerDuration@DataModel@SystemSettings@@AEAAJXZ @ 0x1801AB158 (-_GetPossibleValuesAndRecordCurrentValue@CPowerDuration@DataModel@SystemSettings@@AEAAJXZ.c)
 * Callees:
 *     floorf_0 @ 0x180081BC6 (floorf_0.c)
 *     ?GetResourceStringById@DataModel@SystemSettings@@YAJPEBGPEAPEAG@Z @ 0x1800BAA78 (-GetResourceStringById@DataModel@SystemSettings@@YAJPEBGPEAPEAG@Z.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x1800BE640 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?FormatResourceMessageArgAlloc@DataModel@SystemSettings@@YAJPEBGPEAPEAGZZ @ 0x1800D45B4 (-FormatResourceMessageArgAlloc@DataModel@SystemSettings@@YAJPEBGPEAPEAGZZ.c)
 *     ?_EnsureCapacity@?$CTSimpleArray@UPOSSIBLE_VALUE@CPowerDuration@DataModel@SystemSettings@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@UPOSSIBLE_VALUE@CPowerDuration@DataModel@SystemSettings@@@@V?$CSimpleArrayStandardCompareHelper@UPOSSIBLE_VALUE@CPowerDuration@DataModel@SystemSettings@@@@V?$CSimpleArrayStandardMergeHelper@UPOSSIBLE_VALUE@CPowerDuration@DataModel@SystemSettings@@@@@@QEAAJ_K0@Z @ 0x1801AAFB4 (-_EnsureCapacity@-$CTSimpleArray@UPOSSIBLE_VALUE@CPowerDuration@DataModel@SystemSettings@@$0PPPP.c)
 */

__int64 __fastcall SystemSettings::DataModel::CPowerDuration::_InsertDurationValueCustom(
        SystemSettings::DataModel::CPowerDuration *this,
        unsigned int a2)
{
  unsigned int v4; // esi
  float v5; // xmm0_4
  char *v6; // rcx
  unsigned int v7; // ebp
  unsigned __int16 **v8; // r8
  int ResourceStringById; // eax
  void *v10; // r8
  unsigned __int16 **v11; // r8
  wchar_t *v12; // rcx
  const wchar_t *v13; // rbx
  wchar_t *v14; // rcx
  __int64 v15; // r9
  int v16; // ebx
  __int64 v17; // rdx
  __int64 v18; // rdx

  v4 = (int)floorf_0((float)((float)(int)a2 / 60.0) / 60.0);
  v5 = floorf_0((float)(int)(a2 - 3600 * v4) / 60.0);
  v6 = (char *)this + 280;
  v7 = (int)v5;
  if ( a2 >= 0x3C )
  {
    if ( !v4 )
    {
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v6);
      v11 = (unsigned __int16 **)v7;
      v12 = L"SystemSettings_PowerAndSleep_Duration_Custom_Minutes";
LABEL_5:
      *((_QWORD *)this + 37) = -1LL;
      *((_QWORD *)this + 36) = -1LL;
      ResourceStringById = SystemSettings::DataModel::FormatResourceMessageArgAlloc(
                             (SystemSettings::DataModel *)v12,
                             (STRSAFE_LPWSTR *)this + 35,
                             v11);
      goto LABEL_17;
    }
    if ( !v7 )
    {
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v6);
      v11 = (unsigned __int16 **)v4;
      v12 = L"SystemSettings_PowerAndSleep_Duration_Custom_Hours";
      goto LABEL_5;
    }
    if ( v4 == 1 )
    {
      v13 = L"SystemSettings_PowerAndSleep_Duration_Custom_HourMinute";
      if ( v7 != 1 )
        v13 = L"SystemSettings_PowerAndSleep_Duration_Custom_HourMinutes";
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v6);
      v14 = (wchar_t *)v13;
    }
    else
    {
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v6);
      if ( v7 == 1 )
      {
        v15 = 1LL;
        v14 = L"SystemSettings_PowerAndSleep_Duration_Custom_HoursMinute";
LABEL_16:
        *((_QWORD *)this + 36) = -1LL;
        *((_QWORD *)this + 37) = -1LL;
        ResourceStringById = SystemSettings::DataModel::FormatResourceMessageArgAlloc(
                               (SystemSettings::DataModel *)v14,
                               (STRSAFE_LPWSTR *)this + 35,
                               (unsigned __int16 **)v4,
                               v15);
        goto LABEL_17;
      }
      v14 = L"SystemSettings_PowerAndSleep_Duration_Custom_HoursMinutes";
    }
    v15 = v7;
    goto LABEL_16;
  }
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v6);
  *((_QWORD *)this + 36) = -1LL;
  *((_QWORD *)this + 37) = -1LL;
  ResourceStringById = SystemSettings::DataModel::GetResourceStringById(
                         (SystemSettings::DataModel *)L"SystemSettings_PowerAndSleep_Duration_Custom_Seconds",
                         (STRSAFE_LPWSTR *)this + 35,
                         v8);
LABEL_17:
  v16 = ResourceStringById;
  if ( ResourceStringById < 0 )
    goto LABEL_23;
  v17 = *((_QWORD *)this + 31);
  v16 = 0;
  if ( v17 != *((_QWORD *)this + 33)
    || (v16 = CTSimpleArray<SystemSettings::DataModel::CPowerDuration::POSSIBLE_VALUE,4294967294,CTPolicyCoTaskMem<SystemSettings::DataModel::CPowerDuration::POSSIBLE_VALUE>,CSimpleArrayStandardCompareHelper<SystemSettings::DataModel::CPowerDuration::POSSIBLE_VALUE>,CSimpleArrayStandardMergeHelper<SystemSettings::DataModel::CPowerDuration::POSSIBLE_VALUE>>::_EnsureCapacity(
                (_QWORD *)this + 30,
                v17 + 1,
                v10),
        v16 >= 0) )
  {
    ++*((_QWORD *)this + 31);
    v18 = *((_QWORD *)this + 30) + 4 * (3LL * *((_QWORD *)this + 31) - 3);
    if ( v18 )
    {
      *(_QWORD *)v18 = a2 | 0x100000000LL;
      *(_DWORD *)(v18 + 8) = 0;
    }
  }
  if ( v16 < 0 )
LABEL_23:
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)this + 280);
  return (unsigned int)v16;
}
