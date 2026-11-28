/*
 * XREFs of ?_OnNotifyItemAdded@CTrayNotifyImpl@NotificationsDataModel@SystemSettings@@AEAAJPEAUtagNOTIFYITEM@@@Z @ 0x1800B9564
 * Callers:
 *     ?Notify@CTrayNotifyImpl@NotificationsDataModel@SystemSettings@@MEAAJKPEAUtagNOTIFYITEM@@@Z @ 0x1800B9520 (-Notify@CTrayNotifyImpl@NotificationsDataModel@SystemSettings@@MEAAJKPEAUtagNOTIFYITEM@@@Z.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18000E2F4 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?FindTrayItem@CTrayNotifyImpl@NotificationsDataModel@SystemSettings@@AEAA?AV?$ComPtr@VCTrayAppInfo@NotificationsDataModel@SystemSettings@@@WRL@Microsoft@@PEAUtagNOTIFYITEM@@@Z @ 0x1800B9790 (-FindTrayItem@CTrayNotifyImpl@NotificationsDataModel@SystemSettings@@AEAA-AV-$ComPtr@VCTrayAppIn.c)
 *     ?Add@?$CTSimpleArray@V?$ComPtr@UIAppListItem@@@WRL@Microsoft@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@V?$ComPtr@UIAppListItem@@@WRL@Microsoft@@@@V?$CSimpleArrayStandardCompareHelper@V?$ComPtr@UIAppListItem@@@WRL@Microsoft@@@@V?$CSimpleArrayStandardMergeHelper@V?$ComPtr@UIAppListItem@@@WRL@Microsoft@@@@@@QEAAJAEBV?$ComPtr@UIAppListItem@@@WRL@Microsoft@@PEA_K@Z @ 0x1800BB95C (-Add@-$CTSimpleArray@V-$ComPtr@UIAppListItem@@@WRL@Microsoft@@$0PPPPPPPO@V-$CTPolicyCoTaskMem@V-.c)
 *     ??$Make@VCTrayAppInfo@NotificationsDataModel@SystemSettings@@$$V@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCTrayAppInfo@NotificationsDataModel@SystemSettings@@@12@XZ @ 0x1800BC390 (--$Make@VCTrayAppInfo@NotificationsDataModel@SystemSettings@@$$V@Details@WRL@Microsoft@@YA-AV-$C.c)
 *     ??$_Notify@V_lambda_e398eed577395da8d81f0cd0fd7d36b5_@@@?$CSingletonHelper@H@DataModel@SystemSettings@@AEAAXAEBV_lambda_e398eed577395da8d81f0cd0fd7d36b5_@@@Z @ 0x1800BC6C4 (--$_Notify@V_lambda_e398eed577395da8d81f0cd0fd7d36b5_@@@-$CSingletonHelper@H@DataModel@SystemSet.c)
 *     ?SetFriendlyName@CTrayAppInfo@NotificationsDataModel@SystemSettings@@QEAAJXZ @ 0x1800C138C (-SetFriendlyName@CTrayAppInfo@NotificationsDataModel@SystemSettings@@QEAAJXZ.c)
 *     ?CoAllocStringOpt@@YAJPEBGPEAPEAG@Z @ 0x1800C1BB0 (-CoAllocStringOpt@@YAJPEBGPEAPEAG@Z.c)
 *     _guard_dispatch_icall_nop @ 0x18023BA10 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall SystemSettings::NotificationsDataModel::CTrayNotifyImpl::_OnNotifyItemAdded(
        SystemSettings::NotificationsDataModel::CTrayNotifyImpl *this,
        struct tagNOTIFYITEM *a2)
{
  HWND v4; // rcx
  __int64 v5; // rdi
  SystemSettings::NotificationsDataModel::CTrayAppInfo *v6; // rbx
  unsigned int v7; // esi
  __int64 v8; // r9
  __int64 v9; // rdx
  const unsigned __int16 *v10; // rbp
  int v11; // eax
  __int64 v12; // rdx
  unsigned __int64 v13; // r9
  int v14; // eax
  const unsigned __int16 *v15; // rbp
  int v16; // eax
  int v17; // eax
  _QWORD v19[7]; // [rsp+20h] [rbp-38h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+0h]
  unsigned int v21; // [rsp+68h] [rbp+10h] BYREF
  SystemSettings::NotificationsDataModel::CTrayAppInfo *v22; // [rsp+70h] [rbp+18h] BYREF
  __int64 v23; // [rsp+78h] [rbp+20h] BYREF

  v19[1] = -2LL;
  v4 = (HWND)*((_QWORD *)a2 + 3);
  if ( v4 && !IsWindow(v4) )
    return 0LL;
  SystemSettings::NotificationsDataModel::CTrayNotifyImpl::FindTrayItem(this, &v23, a2);
  v5 = v23;
  if ( v23 )
  {
LABEL_23:
    if ( v5 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v5 + 16LL))(v5);
    return 0LL;
  }
  Microsoft::WRL::Details::Make<SystemSettings::NotificationsDataModel::CTrayAppInfo,>(&v22);
  v6 = v22;
  if ( v22 )
  {
    *((_QWORD *)v6 + 6) = CopyIcon(*((HICON *)a2 + 2));
    *((_QWORD *)v6 + 7) = *((_QWORD *)a2 + 3);
    *((_DWORD *)v6 + 16) = *((_DWORD *)a2 + 8);
    *((_DWORD *)v6 + 17) = *((_DWORD *)a2 + 9);
    *(_OWORD *)((char *)v6 + 72) = *(_OWORD *)((char *)a2 + 40);
    *((_DWORD *)v6 + 22) = *((_DWORD *)a2 + 14);
    v10 = *(const unsigned __int16 **)a2;
    CoTaskMemFree(*((LPVOID *)v6 + 4));
    v11 = CoAllocStringOpt(v10, (unsigned __int16 **)v6 + 4);
    v7 = v11;
    if ( v11 >= 0 )
    {
      v14 = SystemSettings::NotificationsDataModel::CTrayAppInfo::SetFriendlyName(v6);
      v7 = v14;
      if ( v14 < 0 )
      {
        v13 = (unsigned int)v14;
        v12 = 49LL;
        goto LABEL_9;
      }
      v15 = (const unsigned __int16 *)*((_QWORD *)a2 + 1);
      CoTaskMemFree(*((LPVOID *)v6 + 5));
      v16 = CoAllocStringOpt(v15, (unsigned __int16 **)v6 + 5);
      v7 = v16;
      if ( v16 >= 0 )
      {
        v7 = 0;
        goto LABEL_15;
      }
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x78,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\notifications\\trayappinfo.cpp",
        (const char *)(unsigned int)v16);
      v12 = 50LL;
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x7E,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\notifications\\trayappinfo.cpp",
        (const char *)(unsigned int)v11);
      v12 = 48LL;
    }
    v13 = v7;
LABEL_9:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v12,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\notifications\\trayappinfo.cpp",
      (const char *)v13);
LABEL_15:
    if ( (v7 & 0x80000000) != 0 )
    {
      v8 = v7;
      v9 = 242LL;
      goto LABEL_19;
    }
    v17 = CTSimpleArray<Microsoft::WRL::ComPtr<IAppListItem>,4294967294,CTPolicyCoTaskMem<Microsoft::WRL::ComPtr<IAppListItem>>,CSimpleArrayStandardCompareHelper<Microsoft::WRL::ComPtr<IAppListItem>>,CSimpleArrayStandardMergeHelper<Microsoft::WRL::ComPtr<IAppListItem>>>::Add(
            (char *)this + 40,
            &v22);
    v7 = v17;
    if ( v17 < 0 )
    {
      v8 = (unsigned int)v17;
      v9 = 243LL;
      goto LABEL_19;
    }
    v21 = *((_QWORD *)this + 6) - 1;
    v19[0] = &v21;
    SystemSettings::DataModel::CSingletonHelper<int>::_Notify<_lambda_e398eed577395da8d81f0cd0fd7d36b5_>(v21, v19);
    (*(void (__fastcall **)(SystemSettings::NotificationsDataModel::CTrayAppInfo *))(*(_QWORD *)v6 + 16LL))(v6);
    goto LABEL_23;
  }
  v7 = -2147024882;
  v8 = 2147942414LL;
  v9 = 241LL;
LABEL_19:
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)v9,
    (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\notifications\\taskbar.cpp",
    (const char *)v8);
  if ( v6 )
    (*(void (__fastcall **)(SystemSettings::NotificationsDataModel::CTrayAppInfo *))(*(_QWORD *)v6 + 16LL))(v6);
  return v7;
}
