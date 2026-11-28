/*
 * XREFs of ?_InsertTimeZone@CTimeZoneLogicSingleton@@AEAAJPEAUTIME_ZONE_INFORMATION_EX@@@Z @ 0x180109790
 * Callers:
 *     ?s_EnumCallBack@CTimeZoneLogicSingleton@@CAHPEBGPEAX@Z @ 0x18010B140 (-s_EnumCallBack@CTimeZoneLogicSingleton@@CAHPEBGPEAX@Z.c)
 * Callees:
 *     ?_EnsureCapacity@?$CTSimpleArray@PEAUSlowKeysDelayItem@CSlowKeysDwordRangeSetting@DataModel@SystemSettings@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@PEAUSlowKeysDelayItem@CSlowKeysDwordRangeSetting@DataModel@SystemSettings@@@@V?$CSimpleArrayStandardCompareHelper@PEAUSlowKeysDelayItem@CSlowKeysDwordRangeSetting@DataModel@SystemSettings@@@@V?$CSimpleArrayStandardMergeHelper@PEAUSlowKeysDelayItem@CSlowKeysDwordRangeSetting@DataModel@SystemSettings@@@@@@QEAAJ_K0@Z @ 0x180037B98 (-_EnsureCapacity@-$CTSimpleArray@PEAUSlowKeysDelayItem@CSlowKeysDwordRangeSetting@DataModel@Syst.c)
 *     ??$_InsertAt@$$QEAV?$CAutoMemPtr@UTIME_ZONE_INFORMATION_EX@@@@@?$CTSimpleArray@V?$CAutoMemPtr@UTIME_ZONE_INFORMATION_EX@@@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@V?$CAutoMemPtr@UTIME_ZONE_INFORMATION_EX@@@@@@V?$CSimpleArrayStandardCompareHelper@V?$CAutoMemPtr@UTIME_ZONE_INFORMATION_EX@@@@@@V?$CSimpleArrayStandardMergeHelper@V?$CAutoMemPtr@UTIME_ZONE_INFORMATION_EX@@@@@@@@QEAAJ$$QEAV?$CAutoMemPtr@UTIME_ZONE_INFORMATION_EX@@@@_K@Z @ 0x180103D78 (--$_InsertAt@$$QEAV-$CAutoMemPtr@UTIME_ZONE_INFORMATION_EX@@@@@-$CTSimpleArray@V-$CAutoMemPtr@UT.c)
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
  int v8; // ecx
  struct TIME_ZONE_INFORMATION_EX *v9; // rbx
  int inserted; // esi
  _QWORD *v11; // rcx
  struct TIME_ZONE_INFORMATION_EX *v12; // rcx
  CTimeZoneLogicSingleton *v14; // [rsp+50h] [rbp+8h] BYREF

  v14 = this;
  v4 = (unsigned __int64)*(&xmmword_1804661E0 + 1);
  v5 = 0LL;
  if ( !*(&xmmword_1804661E0 + 1) )
  {
LABEL_7:
    v9 = a2;
    v14 = a2;
    inserted = 0;
    if ( v4 == *((_QWORD *)&xmmword_1804661F0 + 1) )
    {
      inserted = CTSimpleArray<SystemSettings::DataModel::CSlowKeysDwordRangeSetting::SlowKeysDelayItem *,4294967294,CTPolicyCoTaskMem<SystemSettings::DataModel::CSlowKeysDwordRangeSetting::SlowKeysDelayItem *>,CSimpleArrayStandardCompareHelper<SystemSettings::DataModel::CSlowKeysDwordRangeSetting::SlowKeysDelayItem *>,CSimpleArrayStandardMergeHelper<SystemSettings::DataModel::CSlowKeysDwordRangeSetting::SlowKeysDelayItem *>>::_EnsureCapacity(
                   &xmmword_1804661E0,
                   v4 + 1,
                   a3);
      if ( inserted < 0 )
      {
LABEL_12:
        v12 = v9;
        goto LABEL_13;
      }
      v4 = (unsigned __int64)*(&xmmword_1804661E0 + 1);
    }
    *(&xmmword_1804661E0 + 1) = (CTimeZoneLogicSingleton *)(v4 + 1);
    v11 = (_QWORD *)((char *)xmmword_1804661E0 + 8 * v4);
    if ( v11 )
    {
      v9 = 0LL;
      *v11 = a2;
    }
    goto LABEL_12;
  }
  while ( 1 )
  {
    lpString2 = *((_QWORD *)xmmword_1804661E0 + v5);
    v7 = *((_DWORD *)a2 + 128);
    v8 = *(_DWORD *)(lpString2 + 512);
    if ( v7 > v8 || v7 == v8 && CompareStringW(0x400u, 0, (PCNZWCH)a2, -1, (PCNZWCH)lpString2, -1) == 1 )
      break;
    if ( ++v5 >= v4 )
      goto LABEL_6;
  }
  if ( v5 >= v4 )
  {
LABEL_6:
    v4 = (unsigned __int64)*(&xmmword_1804661E0 + 1);
    goto LABEL_7;
  }
  v14 = a2;
  inserted = CTSimpleArray<CAutoMemPtr<TIME_ZONE_INFORMATION_EX>,4294967294,CTPolicyCoTaskMem<CAutoMemPtr<TIME_ZONE_INFORMATION_EX>>,CSimpleArrayStandardCompareHelper<CAutoMemPtr<TIME_ZONE_INFORMATION_EX>>,CSimpleArrayStandardMergeHelper<CAutoMemPtr<TIME_ZONE_INFORMATION_EX>>>::_InsertAt<CAutoMemPtr<TIME_ZONE_INFORMATION_EX> &&>(
               &xmmword_1804661E0,
               (__int64 *)&v14,
               v5);
  v12 = v14;
LABEL_13:
  operator delete(v12);
  return (unsigned int)inserted;
}
