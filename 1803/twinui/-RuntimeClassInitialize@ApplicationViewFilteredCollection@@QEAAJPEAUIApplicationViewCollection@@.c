/*
 * XREFs of ?RuntimeClassInitialize@ApplicationViewFilteredCollection@@QEAAJPEAUIApplicationViewCollection@@PEAUIApplicationViewVisibilityDebouncedNotificationService@@PEAUIObjectCollection@@@Z @ 0x18033F9DC
 * Callers:
 *     ??$MakeAndInitialize@VApplicationViewFilteredCollection@@V1@AEAPEAUIApplicationViewCollection@@AEAPEAUIApplicationViewVisibilityDebouncedNotificationService@@AEAPEAUIObjectCollection@@@Details@WRL@Microsoft@@YAJPEAPEAVApplicationViewFilteredCollection@@AEAPEAUIApplicationViewCollection@@AEAPEAUIApplicationViewVisibilityDebouncedNotificationService@@AEAPEAUIObjectCollection@@@Z @ 0x18033ECB0 (--$MakeAndInitialize@VApplicationViewFilteredCollection@@V1@AEAPEAUIApplicationViewCollection@@A.c)
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ @ 0x18001BC38 (-InternalAddRef@-$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18001BC58 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180020E44 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??DIterator@?$ObjectArrayAdapter@UIApplicationView@@@@QEAA?AV?$ComPtr@UIApplicationView@@@WRL@Microsoft@@XZ @ 0x18004737C (--DIterator@-$ObjectArrayAdapter@UIApplicationView@@@@QEAA-AV-$ComPtr@UIApplicationView@@@WRL@Mi.c)
 *     ??1Iterator@?$ObjectArrayAdapter@UIApplicationView@@@@QEAA@XZ @ 0x1800473A8 (--1Iterator@-$ObjectArrayAdapter@UIApplicationView@@@@QEAA@XZ.c)
 *     ??4?$ComPtr@UIApplicationViewCollection@@@WRL@Microsoft@@QEAAAEAV012@PEAUIApplicationViewCollection@@@Z @ 0x180053CA4 (--4-$ComPtr@UIApplicationViewCollection@@@WRL@Microsoft@@QEAAAEAV012@PEAUIApplicationViewCollect.c)
 *     ??1?$ObjectArrayAdapter@UIApplicationView@@@@QEAA@XZ @ 0x180055734 (--1-$ObjectArrayAdapter@UIApplicationView@@@@QEAA@XZ.c)
 *     ?begin@?$ObjectArrayAdapter@UIApplicationView@@@@QEAA?AVIterator@1@XZ @ 0x180055764 (-begin@-$ObjectArrayAdapter@UIApplicationView@@@@QEAA-AVIterator@1@XZ.c)
 *     ??0?$ObjectArrayAdapter@UIApplicationView@@@@QEAA@PEAUIObjectArray@@@Z @ 0x1800557FC (--0-$ObjectArrayAdapter@UIApplicationView@@@@QEAA@PEAUIObjectArray@@@Z.c)
 *     ?end@?$ObjectArrayAdapter@UIApplicationView@@@@QEAA?AVIterator@1@XZ @ 0x180055868 (-end@-$ObjectArrayAdapter@UIApplicationView@@@@QEAA-AVIterator@1@XZ.c)
 *     ?GetCurrentObject@Iterator@?$ObjectArrayAdapter@UIApplicationView@@@@AEAAXXZ @ 0x180097078 (-GetCurrentObject@Iterator@-$ObjectArrayAdapter@UIApplicationView@@@@AEAAXXZ.c)
 *     ?Register@?$EventListener@UIApplicationViewVisibilityDebouncedNotificationService@@UIApplicationViewChangeListener@@VApplicationViewCollectionRegistration@@@EventRegistrationHelpers@@QEAAJPEAUIApplicationViewVisibilityDebouncedNotificationService@@@Z @ 0x18033F7EC (-Register@-$EventListener@UIApplicationViewVisibilityDebouncedNotificationService@@UIApplication.c)
 *     ?_EnsureCapacity@?$CTSimpleArray@PEAUIGestureClient@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@PEAUIGestureClient@@@@V?$CSimpleArrayStandardCompareHelper@PEAUIGestureClient@@@@V?$CSimpleArrayStandardMergeHelper@PEAUIGestureClient@@@@@@QEAAJ_K0@Z @ 0x1803C1650 (-_EnsureCapacity@-$CTSimpleArray@PEAUIGestureClient@@$0PPPPPPPO@V-$CTPolicyCoTaskMem@PEAUIGestur.c)
 */

__int64 __fastcall ApplicationViewFilteredCollection::RuntimeClassInitialize(
        ApplicationViewFilteredCollection *this,
        struct IApplicationViewCollection *a2,
        struct IApplicationViewVisibilityDebouncedNotificationService *a3,
        struct IObjectCollection *a4)
{
  __int64 v7; // rdx
  int v8; // edi
  __int64 *v9; // rcx
  int v10; // eax
  unsigned int v11; // ebx
  __int64 v13[2]; // [rsp+20h] [rbp-40h] BYREF
  __int64 v14[3]; // [rsp+30h] [rbp-30h] BYREF
  unsigned int v15[4]; // [rsp+48h] [rbp-18h] BYREF
  __int64 v16; // [rsp+58h] [rbp-8h]
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+18h]
  __int64 v18; // [rsp+80h] [rbp+20h] BYREF

  Microsoft::WRL::ComPtr<IApplicationViewCollection>::operator=((__int64 *)this + 9, (__int64)a2);
  ObjectArrayAdapter<IApplicationView>::ObjectArrayAdapter<IApplicationView>((__int64)v13, (__int64)a4);
  ObjectArrayAdapter<IApplicationView>::begin(v13, (unsigned int *)v14);
  ObjectArrayAdapter<IApplicationView>::end(v13, v15);
  while ( LODWORD(v14[0]) != v15[0] || v14[2] != v16 )
  {
    ObjectArrayAdapter<IApplicationView>::Iterator::operator*((__int64)v14, &v18);
    v7 = *((_QWORD *)this + 11);
    v8 = 0;
    if ( v7 == *((_QWORD *)this + 13) )
    {
      v8 = CTSimpleArray<IGestureClient *,4294967294,CTPolicyCoTaskMem<IGestureClient *>,CSimpleArrayStandardCompareHelper<IGestureClient *>,CSimpleArrayStandardMergeHelper<IGestureClient *>>::_EnsureCapacity(
             (char *)this + 80,
             v7 + 1);
      if ( v8 < 0 )
        goto LABEL_13;
    }
    ++*((_QWORD *)this + 11);
    v9 = (__int64 *)(*((_QWORD *)this + 10) + 8LL * *((_QWORD *)this + 11) - 8);
    if ( *((_QWORD *)this + 10) + 8LL * *((_QWORD *)this + 11) != 8 )
    {
      *v9 = v18;
      Microsoft::WRL::ComPtr<IInspectable>::InternalAddRef(v9);
    }
    if ( v8 < 0 )
    {
LABEL_13:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        103LL,
        (__int64)"shell\\twinui\\snapcomponent\\lib\\applicationviewfilteredcollection.cpp",
        (const char *)(unsigned int)v8);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v18);
      ObjectArrayAdapter<IApplicationView>::Iterator::~Iterator((__int64)v15);
      ObjectArrayAdapter<IApplicationView>::Iterator::~Iterator((__int64)v14);
      ObjectArrayAdapter<IApplicationView>::~ObjectArrayAdapter<IApplicationView>(v13);
      return (unsigned int)v8;
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v18);
    ++LODWORD(v14[0]);
    ObjectArrayAdapter<IApplicationView>::Iterator::GetCurrentObject(v14);
  }
  ObjectArrayAdapter<IApplicationView>::Iterator::~Iterator((__int64)v15);
  ObjectArrayAdapter<IApplicationView>::Iterator::~Iterator((__int64)v14);
  ObjectArrayAdapter<IApplicationView>::~ObjectArrayAdapter<IApplicationView>(v13);
  v10 = EventRegistrationHelpers::EventListener<IApplicationViewVisibilityDebouncedNotificationService,IApplicationViewChangeListener,ApplicationViewCollectionRegistration>::Register(
          (_QWORD *)this + 14,
          (__int64)a3);
  v11 = v10;
  if ( v10 >= 0 )
    return 0LL;
  wil::details::in1diag3::Return_Hr(
    retaddr,
    105LL,
    (__int64)"shell\\twinui\\snapcomponent\\lib\\applicationviewfilteredcollection.cpp",
    (const char *)(unsigned int)v10);
  return v11;
}
