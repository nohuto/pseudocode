/*
 * XREFs of ?_OnNotifyItemAdded@CTrayNotifyImpl@NotificationsDataModel@SystemSettings@@AEAAJPEAUtagNOTIFYITEM@@@Z @ 0x18011C2B4
 * Callers:
 *     ?Notify@CTrayNotifyImpl@NotificationsDataModel@SystemSettings@@MEAAJKPEAUtagNOTIFYITEM@@@Z @ 0x18011ADB0 (-Notify@CTrayNotifyImpl@NotificationsDataModel@SystemSettings@@MEAAJKPEAUtagNOTIFYITEM@@@Z.c)
 * Callees:
 *     ?_EnsureCapacity@?$CTSimpleArray@PEAUSlowKeysDelayItem@CSlowKeysDwordRangeSetting@DataModel@SystemSettings@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@PEAUSlowKeysDelayItem@CSlowKeysDwordRangeSetting@DataModel@SystemSettings@@@@V?$CSimpleArrayStandardCompareHelper@PEAUSlowKeysDelayItem@CSlowKeysDwordRangeSetting@DataModel@SystemSettings@@@@V?$CSimpleArrayStandardMergeHelper@PEAUSlowKeysDelayItem@CSlowKeysDwordRangeSetting@DataModel@SystemSettings@@@@@@QEAAJ_K0@Z @ 0x180020830 (-_EnsureCapacity@-$CTSimpleArray@PEAUSlowKeysDelayItem@CSlowKeysDwordRangeSetting@DataModel@Syst.c)
 *     _guard_dispatch_icall_nop @ 0x1800A0DF0 (_guard_dispatch_icall_nop.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800ACD68 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$Make@VCTrayAppInfo@NotificationsDataModel@SystemSettings@@$$V@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCTrayAppInfo@NotificationsDataModel@SystemSettings@@@12@XZ @ 0x180118DB0 (--$Make@VCTrayAppInfo@NotificationsDataModel@SystemSettings@@$$V@Details@WRL@Microsoft@@YA-AV-$C.c)
 *     SystemSettings::DataModel::CSingletonHelper_int_::_Notify__lambda_e398eed577395da8d81f0cd0fd7d36b5___ @ 0x180119438 (SystemSettings--DataModel--CSingletonHelper_int_--_Notify__lambda_e398eed577395da8d81f0cd0fd7d36.c)
 *     ?FindTrayItem@CTrayNotifyImpl@NotificationsDataModel@SystemSettings@@AEAA?AV?$ComPtr@VCTrayAppInfo@NotificationsDataModel@SystemSettings@@@WRL@Microsoft@@PEAUtagNOTIFYITEM@@@Z @ 0x18011A7A4 (-FindTrayItem@CTrayNotifyImpl@NotificationsDataModel@SystemSettings@@AEAA-AV-$ComPtr@VCTrayAppIn.c)
 *     ?Initialize@CTrayAppInfo@NotificationsDataModel@SystemSettings@@QEAAJPEBUtagNOTIFYITEM@@@Z @ 0x18011FFB0 (-Initialize@CTrayAppInfo@NotificationsDataModel@SystemSettings@@QEAAJPEBUtagNOTIFYITEM@@@Z.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall SystemSettings::NotificationsDataModel::CTrayNotifyImpl::_OnNotifyItemAdded(
        SystemSettings::NotificationsDataModel::CTrayNotifyImpl *this,
        struct tagNOTIFYITEM *a2)
{
  HWND v4; // rcx
  __int64 v5; // rdi
  SystemSettings::NotificationsDataModel::CTrayAppInfo *v6; // rbx
  int v7; // esi
  __int64 v8; // rdx
  int v9; // eax
  void *v10; // r8
  unsigned __int64 v11; // r9
  __int64 v12; // rdx
  SystemSettings::NotificationsDataModel::CTrayAppInfo **v13; // rdx
  unsigned int *v15[7]; // [rsp+20h] [rbp-38h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+0h]
  unsigned int v17; // [rsp+68h] [rbp+10h] BYREF
  __int64 v18; // [rsp+70h] [rbp+18h] BYREF
  SystemSettings::NotificationsDataModel::CTrayAppInfo *v19; // [rsp+78h] [rbp+20h] BYREF

  v15[1] = (unsigned int *)-2LL;
  v4 = (HWND)*((_QWORD *)a2 + 3);
  if ( v4 && !IsWindow(v4) )
    return 0LL;
  SystemSettings::NotificationsDataModel::CTrayNotifyImpl::FindTrayItem((__int64)this, &v18, a2);
  v5 = v18;
  if ( v18 )
  {
LABEL_19:
    if ( v5 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v5 + 16LL))(v5);
    return 0LL;
  }
  Microsoft::WRL::Details::Make<SystemSettings::NotificationsDataModel::CTrayAppInfo,>((__int64 *)&v19);
  v6 = v19;
  if ( !v19 )
  {
    v7 = -2147024882;
    v8 = 241LL;
LABEL_14:
    v11 = (unsigned int)v7;
    goto LABEL_15;
  }
  v9 = SystemSettings::NotificationsDataModel::CTrayAppInfo::Initialize(v19, a2);
  v7 = v9;
  if ( v9 >= 0 )
  {
    v12 = *((_QWORD *)this + 6);
    if ( v12 == *((_QWORD *)this + 8) )
    {
      v7 = CTSimpleArray<SystemSettings::DataModel::CSlowKeysDwordRangeSetting::SlowKeysDelayItem *,4294967294,CTPolicyCoTaskMem<SystemSettings::DataModel::CSlowKeysDwordRangeSetting::SlowKeysDelayItem *>,CSimpleArrayStandardCompareHelper<SystemSettings::DataModel::CSlowKeysDwordRangeSetting::SlowKeysDelayItem *>,CSimpleArrayStandardMergeHelper<SystemSettings::DataModel::CSlowKeysDwordRangeSetting::SlowKeysDelayItem *>>::_EnsureCapacity(
             (_QWORD *)this + 5,
             v12 + 1,
             v10);
      if ( v7 < 0 )
      {
        v8 = 243LL;
        goto LABEL_14;
      }
    }
    v13 = (SystemSettings::NotificationsDataModel::CTrayAppInfo **)(*((_QWORD *)this + 5) + 8
                                                                                          * (*((_QWORD *)this + 6))++);
    if ( v13 )
    {
      *v13 = v6;
      (*(void (__fastcall **)(SystemSettings::NotificationsDataModel::CTrayAppInfo *))(*(_QWORD *)v6 + 8LL))(v6);
    }
    v17 = *((_QWORD *)this + 6) - 1;
    v15[0] = &v17;
    SystemSettings::DataModel::CSingletonHelper_int_::_Notify__lambda_e398eed577395da8d81f0cd0fd7d36b5___(v17, v15);
    (*(void (__fastcall **)(SystemSettings::NotificationsDataModel::CTrayAppInfo *))(*(_QWORD *)v6 + 16LL))(v6);
    goto LABEL_19;
  }
  v11 = (unsigned int)v9;
  v8 = 242LL;
LABEL_15:
  wil::details::in1diag3::Return_Hr(
    retaddr,
    v8,
    (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\notifications\\taskbar.cpp",
    (const char *)v11);
  if ( v6 )
    (*(void (__fastcall **)(SystemSettings::NotificationsDataModel::CTrayAppInfo *))(*(_QWORD *)v6 + 16LL))(v6);
  return (unsigned int)v7;
}
