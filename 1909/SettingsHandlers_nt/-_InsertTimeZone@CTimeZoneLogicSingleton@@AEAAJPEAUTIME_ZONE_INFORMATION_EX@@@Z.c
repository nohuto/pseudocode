/*
 * XREFs of ?_InsertTimeZone@CTimeZoneLogicSingleton@@AEAAJPEAUTIME_ZONE_INFORMATION_EX@@@Z @ 0x18013AF44
 * Callers:
 *     ?s_EnumCallBack@CTimeZoneLogicSingleton@@CAHPEBGPEAX@Z @ 0x18013C1D0 (-s_EnumCallBack@CTimeZoneLogicSingleton@@CAHPEBGPEAX@Z.c)
 * Callees:
 *     ?_EnsureCapacity@?$CTSimpleArray@PEAUSlowKeysDelayItem@CSlowKeysDwordRangeSetting@DataModel@SystemSettings@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@PEAUSlowKeysDelayItem@CSlowKeysDwordRangeSetting@DataModel@SystemSettings@@@@V?$CSimpleArrayStandardCompareHelper@PEAUSlowKeysDelayItem@CSlowKeysDwordRangeSetting@DataModel@SystemSettings@@@@V?$CSimpleArrayStandardMergeHelper@PEAUSlowKeysDelayItem@CSlowKeysDwordRangeSetting@DataModel@SystemSettings@@@@@@QEAAJ_K0@Z @ 0x180020940 (-_EnsureCapacity@-$CTSimpleArray@PEAUSlowKeysDelayItem@CSlowKeysDwordRangeSetting@DataModel@Syst.c)
 *     ??$_InsertAt@$$QEAV?$CAutoMemPtr@UTIME_ZONE_INFORMATION_EX@@@@@?$CTSimpleArray@V?$CAutoMemPtr@UTIME_ZONE_INFORMATION_EX@@@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@V?$CAutoMemPtr@UTIME_ZONE_INFORMATION_EX@@@@@@V?$CSimpleArrayStandardCompareHelper@V?$CAutoMemPtr@UTIME_ZONE_INFORMATION_EX@@@@@@V?$CSimpleArrayStandardMergeHelper@V?$CAutoMemPtr@UTIME_ZONE_INFORMATION_EX@@@@@@@@QEAAJ$$QEAV?$CAutoMemPtr@UTIME_ZONE_INFORMATION_EX@@@@_K@Z @ 0x180137094 (--$_InsertAt@$$QEAV-$CAutoMemPtr@UTIME_ZONE_INFORMATION_EX@@@@@-$CTSimpleArray@V-$CAutoMemPtr@UT.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CTimeZoneLogicSingleton::_InsertTimeZone(
        CTimeZoneLogicSingleton *this,
        struct TIME_ZONE_INFORMATION_EX *a2,
        void *a3)
{
  unsigned __int64 v4; // rdi
  unsigned __int64 v5; // rbx
  __int64 lpString2; // rdx
  int v7; // eax
  struct TIME_ZONE_INFORMATION_EX *v8; // rbx
  int inserted; // esi
  _QWORD *v10; // rcx
  struct TIME_ZONE_INFORMATION_EX *v11; // rcx
  CTimeZoneLogicSingleton *v13; // [rsp+50h] [rbp+8h] BYREF

  v13 = this;
  v4 = (unsigned __int64)*(&xmmword_180369800 + 1);
  v5 = 0LL;
  if ( !*(&xmmword_180369800 + 1) )
  {
LABEL_7:
    v8 = a2;
    v13 = a2;
    inserted = 0;
    if ( v4 == *((_QWORD *)&xmmword_180369810 + 1) )
    {
      inserted = CTSimpleArray<SystemSettings::DataModel::CSlowKeysDwordRangeSetting::SlowKeysDelayItem *,4294967294,CTPolicyCoTaskMem<SystemSettings::DataModel::CSlowKeysDwordRangeSetting::SlowKeysDelayItem *>,CSimpleArrayStandardCompareHelper<SystemSettings::DataModel::CSlowKeysDwordRangeSetting::SlowKeysDelayItem *>,CSimpleArrayStandardMergeHelper<SystemSettings::DataModel::CSlowKeysDwordRangeSetting::SlowKeysDelayItem *>>::_EnsureCapacity(
                   &xmmword_180369800,
                   v4 + 1,
                   a3);
      if ( inserted < 0 )
      {
LABEL_12:
        v11 = v8;
        goto LABEL_13;
      }
      v4 = (unsigned __int64)*(&xmmword_180369800 + 1);
    }
    *(&xmmword_180369800 + 1) = (CTimeZoneLogicSingleton *)(v4 + 1);
    v10 = (_QWORD *)((char *)xmmword_180369800 + 8 * v4);
    if ( v10 )
    {
      v8 = 0LL;
      *v10 = a2;
    }
    goto LABEL_12;
  }
  while ( 1 )
  {
    lpString2 = *((_QWORD *)xmmword_180369800 + v5);
    v7 = *((_DWORD *)a2 + 128);
    if ( v7 > *(_DWORD *)(lpString2 + 512)
      || v7 == *(_DWORD *)(lpString2 + 512) && CompareStringW(0x400u, 0, (PCNZWCH)a2, -1, (PCNZWCH)lpString2, -1) == 1 )
    {
      break;
    }
    if ( ++v5 >= v4 )
      goto LABEL_6;
  }
  if ( v5 >= v4 )
  {
LABEL_6:
    v4 = (unsigned __int64)*(&xmmword_180369800 + 1);
    goto LABEL_7;
  }
  v13 = a2;
  inserted = CTSimpleArray<CAutoMemPtr<TIME_ZONE_INFORMATION_EX>,4294967294,CTPolicyCoTaskMem<CAutoMemPtr<TIME_ZONE_INFORMATION_EX>>,CSimpleArrayStandardCompareHelper<CAutoMemPtr<TIME_ZONE_INFORMATION_EX>>,CSimpleArrayStandardMergeHelper<CAutoMemPtr<TIME_ZONE_INFORMATION_EX>>>::_InsertAt<CAutoMemPtr<TIME_ZONE_INFORMATION_EX> &&>(
               &xmmword_180369800,
               (__int64 *)&v13,
               v5);
  v11 = v13;
LABEL_13:
  operator delete(v11);
  return (unsigned int)inserted;
}
