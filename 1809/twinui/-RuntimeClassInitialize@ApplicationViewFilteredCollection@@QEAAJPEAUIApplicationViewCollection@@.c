/*
 * XREFs of ?RuntimeClassInitialize@ApplicationViewFilteredCollection@@QEAAJPEAUIApplicationViewCollection@@PEAUIApplicationViewVisibilityDebouncedNotificationService@@PEAUIObjectCollection@@@Z @ 0x1803A2F90
 * Callers:
 *     ??$MakeAndInitialize@VApplicationViewFilteredCollection@@V1@AEAPEAUIApplicationViewCollection@@AEAPEAUIApplicationViewVisibilityDebouncedNotificationService@@AEAPEAUIObjectCollection@@@Details@WRL@Microsoft@@YAJPEAPEAVApplicationViewFilteredCollection@@AEAPEAUIApplicationViewCollection@@AEAPEAUIApplicationViewVisibilityDebouncedNotificationService@@AEAPEAUIObjectCollection@@@Z @ 0x1803A21B4 (--$MakeAndInitialize@VApplicationViewFilteredCollection@@V1@AEAPEAUIApplicationViewCollection@@A.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180008AE8 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ??4?$ComPtr@UIServiceProvider@@@WRL@Microsoft@@QEAAAEAV012@PEAUIServiceProvider@@@Z @ 0x1800207EC (--4-$ComPtr@UIServiceProvider@@@WRL@Microsoft@@QEAAAEAV012@PEAUIServiceProvider@@@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180025178 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?InternalAddRef@?$ComPtr@UIApplicationView@@@WRL@Microsoft@@IEBAXXZ @ 0x180092E7C (-InternalAddRef@-$ComPtr@UIApplicationView@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?_EnsureCapacity@?$CTSimpleArray@PEAUIGestureClient@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@PEAUIGestureClient@@@@V?$CSimpleArrayStandardCompareHelper@PEAUIGestureClient@@@@V?$CSimpleArrayStandardMergeHelper@PEAUIGestureClient@@@@@@QEAAJ_K0@Z @ 0x1800F9D58 (-_EnsureCapacity@-$CTSimpleArray@PEAUIGestureClient@@$0PPPPPPPO@V-$CTPolicyCoTaskMem@PEAUIGestur.c)
 *     ??1?$ComPtr@UIObjectArray@@@WRL@Microsoft@@QEAA@XZ @ 0x180108C14 (--1-$ComPtr@UIObjectArray@@@WRL@Microsoft@@QEAA@XZ.c)
 *     ??1?$pair@KV?$ComPtr@UIHostedApplication@@@WRL@Microsoft@@@std@@QEAA@XZ @ 0x180111310 (--1-$pair@KV-$ComPtr@UIHostedApplication@@@WRL@Microsoft@@@std@@QEAA@XZ.c)
 *     ??0?$ObjectArrayAdapterImpl@UIApplicationView@@V?$ComPtr@UIApplicationView@@@WRL@Microsoft@@@details@@QEAA@PEAUIObjectArray@@@Z @ 0x180179F8C (--0-$ObjectArrayAdapterImpl@UIApplicationView@@V-$ComPtr@UIApplicationView@@@WRL@Microsoft@@@det.c)
 *     ??DIterator@?$ObjectArrayAdapterImpl@UIApplicationView@@V?$ComPtr@UIApplicationView@@@WRL@Microsoft@@@details@@QEAA?AV?$ComPtr@UIApplicationView@@@WRL@Microsoft@@XZ @ 0x18017A4B4 (--DIterator@-$ObjectArrayAdapterImpl@UIApplicationView@@V-$ComPtr@UIApplicationView@@@WRL@Micros.c)
 *     ?GetCurrentObject@Iterator@?$ObjectArrayAdapterImpl@UIApplicationView@@V?$ComPtr@UIApplicationView@@@WRL@Microsoft@@@details@@AEAAXXZ @ 0x18017BBB0 (-GetCurrentObject@Iterator@-$ObjectArrayAdapterImpl@UIApplicationView@@V-$ComPtr@UIApplicationVi.c)
 *     ?begin@?$ObjectArrayAdapterImpl@UIApplicationView@@V?$ComPtr@UIApplicationView@@@WRL@Microsoft@@@details@@QEAA?AVIterator@12@XZ @ 0x18017EB0C (-begin@-$ObjectArrayAdapterImpl@UIApplicationView@@V-$ComPtr@UIApplicationView@@@WRL@Microsoft@@.c)
 *     ?end@?$ObjectArrayAdapterImpl@UIApplicationView@@V?$ComPtr@UIApplicationView@@@WRL@Microsoft@@@details@@QEAA?AVIterator@12@XZ @ 0x18017EBF4 (-end@-$ObjectArrayAdapterImpl@UIApplicationView@@V-$ComPtr@UIApplicationView@@@WRL@Microsoft@@@d.c)
 *     ?Register@?$EventListener@UIApplicationViewVisibilityDebouncedNotificationService@@UIApplicationViewChangeListener@@VApplicationViewCollectionRegistration@@@EventRegistrationHelpers@@QEAAJPEAUIApplicationViewVisibilityDebouncedNotificationService@@@Z @ 0x1803A2D84 (-Register@-$EventListener@UIApplicationViewVisibilityDebouncedNotificationService@@UIApplication.c)
 */

__int64 __fastcall ApplicationViewFilteredCollection::RuntimeClassInitialize(
        ApplicationViewFilteredCollection *this,
        struct IApplicationViewCollection *a2,
        struct IApplicationViewVisibilityDebouncedNotificationService *a3,
        struct IObjectCollection *a4)
{
  void *v7; // r8
  __int64 v8; // rdx
  int v9; // edi
  __int64 *v10; // rcx
  int v11; // eax
  unsigned int v12; // ebx
  __int64 v14[2]; // [rsp+20h] [rbp-40h] BYREF
  __int64 v15[3]; // [rsp+30h] [rbp-30h] BYREF
  _DWORD v16[4]; // [rsp+48h] [rbp-18h] BYREF
  __int64 v17; // [rsp+58h] [rbp-8h]
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+18h]
  __int64 v19; // [rsp+80h] [rbp+20h] BYREF

  Microsoft::WRL::ComPtr<IServiceProvider>::operator=((__int64 *)this + 9, (__int64)a2);
  details::ObjectArrayAdapterImpl<IApplicationView,Microsoft::WRL::ComPtr<IApplicationView>>::ObjectArrayAdapterImpl<IApplicationView,Microsoft::WRL::ComPtr<IApplicationView>>(
    (__int64)v14,
    (__int64)a4);
  details::ObjectArrayAdapterImpl<IApplicationView,Microsoft::WRL::ComPtr<IApplicationView>>::begin(
    (__int64)v14,
    (__int64)v15);
  details::ObjectArrayAdapterImpl<IApplicationView,Microsoft::WRL::ComPtr<IApplicationView>>::end(
    (__int64)v14,
    (__int64)v16);
  while ( LODWORD(v15[0]) != v16[0] || v15[2] != v17 )
  {
    details::ObjectArrayAdapterImpl<IApplicationView,Microsoft::WRL::ComPtr<IApplicationView>>::Iterator::operator*(
      (__int64)v15,
      &v19);
    v8 = *((_QWORD *)this + 11);
    v9 = 0;
    if ( v8 == *((_QWORD *)this + 13) )
    {
      v9 = CTSimpleArray<IGestureClient *,4294967294,CTPolicyCoTaskMem<IGestureClient *>,CSimpleArrayStandardCompareHelper<IGestureClient *>,CSimpleArrayStandardMergeHelper<IGestureClient *>>::_EnsureCapacity(
             (__int64)this + 80,
             v8 + 1,
             v7);
      if ( v9 < 0 )
        goto LABEL_13;
    }
    ++*((_QWORD *)this + 11);
    v10 = (__int64 *)(*((_QWORD *)this + 10) + 8LL * *((_QWORD *)this + 11) - 8);
    if ( *((_QWORD *)this + 10) + 8LL * *((_QWORD *)this + 11) != 8 )
    {
      *v10 = v19;
      Microsoft::WRL::ComPtr<IApplicationView>::InternalAddRef(v10);
    }
    if ( v9 < 0 )
    {
LABEL_13:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x68,
        (__int64)"shell\\twinui\\snapcomponent\\lib\\applicationviewfilteredcollection.cpp",
        (const char *)(unsigned int)v9);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v19);
      std::pair<unsigned long,Microsoft::WRL::ComPtr<IHostedApplication>>::~pair<unsigned long,Microsoft::WRL::ComPtr<IHostedApplication>>((__int64)v16);
      std::pair<unsigned long,Microsoft::WRL::ComPtr<IHostedApplication>>::~pair<unsigned long,Microsoft::WRL::ComPtr<IHostedApplication>>((__int64)v15);
      Microsoft::WRL::ComPtr<IObjectArray>::~ComPtr<IObjectArray>(v14);
      return (unsigned int)v9;
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v19);
    ++LODWORD(v15[0]);
    details::ObjectArrayAdapterImpl<IApplicationView,Microsoft::WRL::ComPtr<IApplicationView>>::Iterator::GetCurrentObject(v15);
  }
  std::pair<unsigned long,Microsoft::WRL::ComPtr<IHostedApplication>>::~pair<unsigned long,Microsoft::WRL::ComPtr<IHostedApplication>>((__int64)v16);
  std::pair<unsigned long,Microsoft::WRL::ComPtr<IHostedApplication>>::~pair<unsigned long,Microsoft::WRL::ComPtr<IHostedApplication>>((__int64)v15);
  Microsoft::WRL::ComPtr<IObjectArray>::~ComPtr<IObjectArray>(v14);
  v11 = EventRegistrationHelpers::EventListener<IApplicationViewVisibilityDebouncedNotificationService,IApplicationViewChangeListener,ApplicationViewCollectionRegistration>::Register(
          (_QWORD *)this + 14,
          (__int64)a3);
  v12 = v11;
  if ( v11 >= 0 )
    return 0LL;
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x6A,
    (__int64)"shell\\twinui\\snapcomponent\\lib\\applicationviewfilteredcollection.cpp",
    (const char *)(unsigned int)v11);
  return v12;
}
