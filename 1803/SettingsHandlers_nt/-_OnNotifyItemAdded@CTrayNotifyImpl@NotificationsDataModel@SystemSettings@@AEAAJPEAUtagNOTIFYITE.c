/*
 * XREFs of ?_OnNotifyItemAdded@CTrayNotifyImpl@NotificationsDataModel@SystemSettings@@AEAAJPEAUtagNOTIFYITEM@@@Z @ 0x1800F32B0
 * Callers:
 *     ?Notify@CTrayNotifyImpl@NotificationsDataModel@SystemSettings@@MEAAJKPEAUtagNOTIFYITEM@@@Z @ 0x1800F1600 (-Notify@CTrayNotifyImpl@NotificationsDataModel@SystemSettings@@MEAAJKPEAUtagNOTIFYITEM@@@Z.c)
 * Callees:
 *     ?_EnsureCapacity@?$CTSimpleArray@PEAUSlowKeysDelayItem@CSlowKeysDwordRangeSetting@DataModel@SystemSettings@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@PEAUSlowKeysDelayItem@CSlowKeysDwordRangeSetting@DataModel@SystemSettings@@@@V?$CSimpleArrayStandardCompareHelper@PEAUSlowKeysDelayItem@CSlowKeysDwordRangeSetting@DataModel@SystemSettings@@@@V?$CSimpleArrayStandardMergeHelper@PEAUSlowKeysDelayItem@CSlowKeysDwordRangeSetting@DataModel@SystemSettings@@@@@@QEAAJ_K0@Z @ 0x180037B98 (-_EnsureCapacity@-$CTSimpleArray@PEAUSlowKeysDelayItem@CSlowKeysDwordRangeSetting@DataModel@Syst.c)
 *     _guard_dispatch_icall_nop @ 0x18007DA10 (_guard_dispatch_icall_nop.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18008DE14 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$Make@VCTrayAppInfo@NotificationsDataModel@SystemSettings@@$$V@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCTrayAppInfo@NotificationsDataModel@SystemSettings@@@12@XZ @ 0x1800EF6F0 (--$Make@VCTrayAppInfo@NotificationsDataModel@SystemSettings@@$$V@Details@WRL@Microsoft@@YA-AV-$C.c)
 *     SystemSettings::DataModel::CSingletonHelper_int_::_Notify__lambda_e398eed577395da8d81f0cd0fd7d36b5___ @ 0x1800EFBB8 (SystemSettings--DataModel--CSingletonHelper_int_--_Notify__lambda_e398eed577395da8d81f0cd0fd7d36.c)
 *     ?FindTrayItem@CTrayNotifyImpl@NotificationsDataModel@SystemSettings@@AEAA?AV?$ComPtr@VCTrayAppInfo@NotificationsDataModel@SystemSettings@@@WRL@Microsoft@@PEAUtagNOTIFYITEM@@@Z @ 0x1800F0FEC (-FindTrayItem@CTrayNotifyImpl@NotificationsDataModel@SystemSettings@@AEAA-AV-$ComPtr@VCTrayAppIn.c)
 *     ?Initialize@CTrayAppInfo@NotificationsDataModel@SystemSettings@@QEAAJPEBUtagNOTIFYITEM@@@Z @ 0x1800F7034 (-Initialize@CTrayAppInfo@NotificationsDataModel@SystemSettings@@QEAAJPEBUtagNOTIFYITEM@@@Z.c)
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
  RTL_SRWLOCK *v10; // rcx
  void *v11; // r8
  unsigned __int64 v12; // r9
  __int64 v13; // rdx
  SystemSettings::NotificationsDataModel::CTrayAppInfo **v14; // rdx
  unsigned int *v16[7]; // [rsp+20h] [rbp-38h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+0h]
  int v18; // [rsp+68h] [rbp+10h] BYREF
  __int64 v19; // [rsp+70h] [rbp+18h] BYREF
  SystemSettings::NotificationsDataModel::CTrayAppInfo *v20; // [rsp+78h] [rbp+20h] BYREF

  v16[1] = (unsigned int *)-2LL;
  v4 = (HWND)*((_QWORD *)a2 + 3);
  if ( v4 && !IsWindow(v4) )
    return 0LL;
  SystemSettings::NotificationsDataModel::CTrayNotifyImpl::FindTrayItem((__int64)this, &v19, a2);
  v5 = v19;
  if ( v19 )
  {
LABEL_19:
    if ( v5 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v5 + 16LL))(v5);
    return 0LL;
  }
  Microsoft::WRL::Details::Make<SystemSettings::NotificationsDataModel::CTrayAppInfo,>((__int64 *)&v20);
  v6 = v20;
  if ( !v20 )
  {
    v7 = -2147024882;
    v8 = 241LL;
LABEL_14:
    v12 = (unsigned int)v7;
    goto LABEL_15;
  }
  v9 = SystemSettings::NotificationsDataModel::CTrayAppInfo::Initialize(v20, a2);
  v7 = v9;
  if ( v9 >= 0 )
  {
    v13 = *((_QWORD *)this + 6);
    if ( v13 == *((_QWORD *)this + 8) )
    {
      v7 = CTSimpleArray<SystemSettings::DataModel::CSlowKeysDwordRangeSetting::SlowKeysDelayItem *,4294967294,CTPolicyCoTaskMem<SystemSettings::DataModel::CSlowKeysDwordRangeSetting::SlowKeysDelayItem *>,CSimpleArrayStandardCompareHelper<SystemSettings::DataModel::CSlowKeysDwordRangeSetting::SlowKeysDelayItem *>,CSimpleArrayStandardMergeHelper<SystemSettings::DataModel::CSlowKeysDwordRangeSetting::SlowKeysDelayItem *>>::_EnsureCapacity(
             (_QWORD *)this + 5,
             v13 + 1,
             v11);
      if ( v7 < 0 )
      {
        v8 = 243LL;
        goto LABEL_14;
      }
    }
    v14 = (SystemSettings::NotificationsDataModel::CTrayAppInfo **)(*((_QWORD *)this + 5) + 8
                                                                                          * (*((_QWORD *)this + 6))++);
    if ( v14 )
    {
      *v14 = v6;
      (*(void (__fastcall **)(SystemSettings::NotificationsDataModel::CTrayAppInfo *))(*(_QWORD *)v6 + 8LL))(v6);
    }
    v18 = *((_DWORD *)this + 12) - 1;
    v16[0] = (unsigned int *)&v18;
    SystemSettings::DataModel::CSingletonHelper_int_::_Notify__lambda_e398eed577395da8d81f0cd0fd7d36b5___(v10, v16);
    (*(void (__fastcall **)(SystemSettings::NotificationsDataModel::CTrayAppInfo *))(*(_QWORD *)v6 + 16LL))(v6);
    goto LABEL_19;
  }
  v12 = (unsigned int)v9;
  v8 = 242LL;
LABEL_15:
  wil::details::in1diag3::Return_Hr(
    retaddr,
    v8,
    (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\notifications\\taskbar.cpp",
    (const char *)v12);
  if ( v6 )
    (*(void (__fastcall **)(SystemSettings::NotificationsDataModel::CTrayAppInfo *))(*(_QWORD *)v6 + 16LL))(v6);
  return (unsigned int)v7;
}
