/*
 * XREFs of ?PopBackActionResult@BackStack@@QEAAJPEAUIApplicationView@@PEAUITabletModePositioner@@PEAW4Action@@PEAPEAUIAppLayoutOperation@@@Z @ 0x180394988
 * Callers:
 *     ?InvokeSystemBack@BackTracker@@AEAAJXZ @ 0x1803929E4 (-InvokeSystemBack@BackTracker@@AEAAJXZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180008AE8 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180025178 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?SHIsSameObject@@YAHPEAUIUnknown@@0@Z @ 0x18002ED5C (-SHIsSameObject@@YAHPEAUIUnknown@@0@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800B1CC0 (_guard_dispatch_icall_nop.c)
 *     ??0StackEntry@@QEAA@AEBU0@@Z @ 0x1803939D8 (--0StackEntry@@QEAA@AEBU0@@Z.c)
 *     ?EvictMostRecentlyActivatedAppHelper@BackStack@@AEAAJPEAUITabletModePositioner@@PEAUIAppLayout@@PEAPEAUIAppLayoutOperation@@@Z @ 0x180393E94 (-EvictMostRecentlyActivatedAppHelper@BackStack@@AEAAJPEAUITabletModePositioner@@PEAUIAppLayout@@.c)
 *     ?GetApplicationViewsInActivationOrder@TabletModePositionerHelpers@@YAJPEAUIAppLayout@@PEAPEAUIApplicationView@@1@Z @ 0x180394428 (-GetApplicationViewsInActivationOrder@TabletModePositionerHelpers@@YAJPEAUIAppLayout@@PEAPEAUIAp.c)
 *     ?MakeAppFullScreenHelper@BackStack@@AEAAJPEAUITabletModePositioner@@PEAUIApplicationView@@W4BackOperationFlags@@PEAPEAUIAppLayoutOperation@@@Z @ 0x180394814 (-MakeAppFullScreenHelper@BackStack@@AEAAJPEAUITabletModePositioner@@PEAUIApplicationView@@W4Back.c)
 *     ?RemoveAt@?$CTSimpleArray@UStackEntry@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@UStackEntry@@@@V?$CSimpleArrayStandardCompareHelper@UStackEntry@@@@V?$CSimpleArrayStandardMergeHelper@UStackEntry@@@@@@QEAAJ_K@Z @ 0x180394D20 (-RemoveAt@-$CTSimpleArray@UStackEntry@@$0PPPPPPPO@V-$CTPolicyCoTaskMem@UStackEntry@@@@V-$CSimple.c)
 *     ?SwitchToCustomLayoutHelper@BackStack@@AEAAJPEAUITabletModePositioner@@PEAUIAppLayout@@W4SwitchToCustomLayoutFlags@@PEAPEAUIAppLayoutOperation@@@Z @ 0x180394DA4 (-SwitchToCustomLayoutHelper@BackStack@@AEAAJPEAUITabletModePositioner@@PEAUIAppLayout@@W4SwitchT.c)
 */

__int64 __fastcall BackStack::PopBackActionResult(
        BackStack *this,
        struct IUnknown *a2,
        struct ITabletModePositioner *a3,
        enum Action *a4,
        struct IAppLayoutOperation **a5)
{
  struct IAppLayoutOperation **v5; // r14
  __int64 v10; // rbx
  __int64 v12; // rbx
  const struct StackEntry *v13; // rdx
  unsigned int v14; // ebx
  __int64 v15; // rdx
  int v16; // eax
  __int64 v17; // rdx
  struct IAppLayout *v18; // rbx
  int v19; // eax
  BackStack *v20; // rcx
  struct IApplicationView **v21; // r9
  int ApplicationViewsInActivationOrder; // eax
  __int64 v23; // rcx
  __int64 v24; // r9
  __int64 v25; // rdx
  __int64 *v26; // rcx
  BackStack *v27; // rcx
  __int64 v28; // rax
  __int64 v29; // rbx
  int v30; // eax
  __int64 v31; // rcx
  __int64 v32; // r9
  __int64 v33; // rdx
  __int64 v34; // rax
  int v35; // eax
  struct IApplicationView **v36; // r9
  int AppFullScreenHelper; // eax
  __int64 v38; // rcx
  __int64 v39; // r9
  __int64 v40; // rdx
  struct IAppLayout *v41; // [rsp+30h] [rbp-30h] BYREF
  char v42; // [rsp+3Ch] [rbp-24h]
  struct IUnknown *v43; // [rsp+40h] [rbp-20h] BYREF
  __int64 v44; // [rsp+48h] [rbp-18h] BYREF
  int v45; // [rsp+50h] [rbp-10h]
  __int64 v46; // [rsp+58h] [rbp-8h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+88h] [rbp+28h]
  __int64 v48; // [rsp+90h] [rbp+30h] BYREF

  v5 = a5;
  *(_DWORD *)a4 = 1;
  *v5 = 0LL;
  v10 = *((_QWORD *)this + 1);
  if ( !v10 )
    return 0LL;
  *(_DWORD *)a4 = 0;
  v12 = v10 - 1;
  v13 = (const struct StackEntry *)(*(_QWORD *)this + 24 * v12);
  if ( !*((_DWORD *)v13 + 2) )
  {
    v14 = CTSimpleArray<StackEntry,4294967294,CTPolicyCoTaskMem<StackEntry>,CSimpleArrayStandardCompareHelper<StackEntry>,CSimpleArrayStandardMergeHelper<StackEntry>>::RemoveAt(
            this,
            v12);
    if ( (v14 & 0x80000000) == 0 )
    {
      *(_DWORD *)a4 = 2;
      return 0LL;
    }
    v15 = 135LL;
    goto LABEL_52;
  }
  if ( *((_DWORD *)v13 + 2) != 1 )
  {
    v14 = -2147418113;
    v15 = 258LL;
LABEL_52:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v15,
      (__int64)"shell\\twinui\\shelltargetingtracker\\lib\\backstack.cpp",
      (const char *)v14);
    return v14;
  }
  StackEntry::StackEntry((StackEntry *)&v41, v13);
  v16 = CTSimpleArray<StackEntry,4294967294,CTPolicyCoTaskMem<StackEntry>,CSimpleArrayStandardCompareHelper<StackEntry>,CSimpleArrayStandardMergeHelper<StackEntry>>::RemoveAt(
          this,
          v12);
  v14 = v16;
  if ( v16 >= 0 )
  {
    v18 = v41;
    v19 = (*(__int64 (__fastcall **)(struct IAppLayout *, __int64))(*(_QWORD *)v41 + 80LL))(v41, 1LL);
    if ( v19 == 2 )
    {
      if ( (v42 & 1) != 0 && (unsigned int)SHIsSameObject(v43, a2) )
      {
        v48 = 0LL;
        a5 = 0LL;
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&a5);
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v48);
        ApplicationViewsInActivationOrder = TabletModePositionerHelpers::GetApplicationViewsInActivationOrder(
                                              v18,
                                              (struct IAppLayout *)&v48,
                                              (struct IApplicationView **)&a5,
                                              v21);
        v14 = ApplicationViewsInActivationOrder;
        if ( ApplicationViewsInActivationOrder < 0 )
        {
          v25 = 158LL;
LABEL_18:
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)v25,
            (__int64)"shell\\twinui\\shelltargetingtracker\\lib\\backstack.cpp",
            (const char *)(unsigned int)ApplicationViewsInActivationOrder);
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&a5);
          v26 = &v48;
LABEL_47:
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(v26);
          goto LABEL_50;
        }
        ApplicationViewsInActivationOrder = BackStack::MakeAppFullScreenHelper(v23, (__int64)a3, (__int64)a5, v24, v5);
        v14 = ApplicationViewsInActivationOrder;
        if ( ApplicationViewsInActivationOrder < 0 )
        {
          v25 = 160LL;
          goto LABEL_18;
        }
        *(_DWORD *)a4 = 3;
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&a5);
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v48);
      }
      else
      {
        *(_DWORD *)a4 = 3;
        v16 = BackStack::EvictMostRecentlyActivatedAppHelper(v20, a3, v18, v5);
        v14 = v16;
        if ( v16 < 0 )
        {
          v17 = 167LL;
          goto LABEL_10;
        }
      }
LABEL_49:
      v14 = 0;
      goto LABEL_50;
    }
    if ( v19 != 1 )
    {
      *(_DWORD *)a4 = 1;
      goto LABEL_49;
    }
    if ( (*(unsigned int (__fastcall **)(struct IAppLayout *))(*(_QWORD *)v18 + 48LL))(v18) )
    {
      v28 = *((_QWORD *)this + 1);
      if ( !v28 )
      {
        *(_DWORD *)a4 = 3;
        v16 = BackStack::EvictMostRecentlyActivatedAppHelper(v27, a3, v18, v5);
        v14 = v16;
        if ( v16 < 0 )
        {
          v17 = 184LL;
          goto LABEL_10;
        }
        goto LABEL_49;
      }
      v29 = v28 - 1;
      StackEntry::StackEntry((StackEntry *)&v44, (const struct StackEntry *)(*(_QWORD *)this + 24 * (v28 - 1)));
      v30 = CTSimpleArray<StackEntry,4294967294,CTPolicyCoTaskMem<StackEntry>,CSimpleArrayStandardCompareHelper<StackEntry>,CSimpleArrayStandardMergeHelper<StackEntry>>::RemoveAt(
              this,
              v29);
      v14 = v30;
      if ( v30 < 0 )
      {
        v32 = (unsigned int)v30;
        v33 = 199LL;
LABEL_38:
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)v33,
          (__int64)"shell\\twinui\\shelltargetingtracker\\lib\\backstack.cpp",
          (const char *)v32);
        goto LABEL_39;
      }
      if ( v45 )
      {
        if ( v45 != 1 )
        {
          v14 = -2147418113;
          v33 = 234LL;
          v32 = 2147549183LL;
          goto LABEL_38;
        }
        v35 = BackStack::SwitchToCustomLayoutHelper(v31, a3, v44, 0LL, v5);
        v14 = v35;
        if ( v35 < 0 )
        {
          v32 = (unsigned int)v35;
          v33 = 227LL;
          goto LABEL_38;
        }
        *(_DWORD *)a4 = 3;
      }
      else
      {
        v34 = *((_QWORD *)this + 1);
        *(_DWORD *)a4 = 1;
        if ( *(_DWORD *)(*(_QWORD *)this + 24 * v34 - 16) == 1 )
          *((_BYTE *)this + 32) = 1;
      }
      v14 = 0;
LABEL_39:
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v46);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v44);
      goto LABEL_50;
    }
    a5 = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&a5);
    AppFullScreenHelper = TabletModePositionerHelpers::GetApplicationViewsInActivationOrder(
                            v18,
                            (struct IAppLayout *)&a5,
                            0LL,
                            v36);
    v14 = AppFullScreenHelper;
    if ( AppFullScreenHelper >= 0 )
    {
      AppFullScreenHelper = BackStack::MakeAppFullScreenHelper(v38, (__int64)a3, (__int64)a5, v39, v5);
      v14 = AppFullScreenHelper;
      if ( AppFullScreenHelper >= 0 )
      {
        *(_DWORD *)a4 = 3;
        v14 = 0;
        goto LABEL_46;
      }
      v40 = 242LL;
    }
    else
    {
      v40 = 241LL;
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v40,
      (__int64)"shell\\twinui\\shelltargetingtracker\\lib\\backstack.cpp",
      (const char *)(unsigned int)AppFullScreenHelper);
LABEL_46:
    v26 = (__int64 *)&a5;
    goto LABEL_47;
  }
  v17 = 147LL;
LABEL_10:
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)v17,
    (__int64)"shell\\twinui\\shelltargetingtracker\\lib\\backstack.cpp",
    (const char *)(unsigned int)v16);
LABEL_50:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v43);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v41);
  return v14;
}
