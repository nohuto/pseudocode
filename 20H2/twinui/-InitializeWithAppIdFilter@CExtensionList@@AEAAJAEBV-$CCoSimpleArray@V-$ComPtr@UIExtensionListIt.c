/*
 * XREFs of ?InitializeWithAppIdFilter@CExtensionList@@AEAAJAEBV?$CCoSimpleArray@V?$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@V?$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@@@@@$$QEAV?$function@$$A6A_NPEBG@Z@wistd@@@Z @ 0x1803F25B8
 * Callers:
 *     ??$MakeAndInitialize@VCExtensionList@@V1@AEAV?$CCoSimpleArray@V?$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@V?$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@@@@@V?$function@$$A6A_NPEBG@Z@wistd@@@Details@WRL@Microsoft@@YAJPEAPEAVCExtensionList@@AEAV?$CCoSimpleArray@V?$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@V?$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@@@@@$$QEAV?$function@$$A6A_NPEBG@Z@wistd@@@Z @ 0x1803EFB1C (--$MakeAndInitialize@VCExtensionList@@V1@AEAV-$CCoSimpleArray@V-$ComPtr@UIExtensionListItem@@@WR.c)
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ @ 0x180013060 (-InternalAddRef@-$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ??1?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAA@XZ @ 0x18001876C (--1-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAA@XZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180042920 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?lock_exclusive@srwlock@wil@@QEAA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockExclusive@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@2@XZ @ 0x180050630 (-lock_exclusive@srwlock@wil@@QEAA-AV-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAU_RTL.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18006B2C0 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     _guard_dispatch_icall_nop @ 0x1800CB930 (_guard_dispatch_icall_nop.c)
 *     ??1SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@QEAA@XZ @ 0x1801107EC (--1SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@QEAA@XZ.c)
 *     ?FailFastImmediate_Unexpected@in1diag3@details@wil@@YAXXZ @ 0x1801121F4 (-FailFastImmediate_Unexpected@in1diag3@details@wil@@YAXXZ.c)
 *     ?_EnsureCapacity@?$CTSimpleArray@PEAUIGestureClient@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@PEAUIGestureClient@@@@V?$CSimpleArrayStandardCompareHelper@PEAUIGestureClient@@@@V?$CSimpleArrayStandardMergeHelper@PEAUIGestureClient@@@@@@QEAAJ_K0@Z @ 0x18011CFFC (-_EnsureCapacity@-$CTSimpleArray@PEAUIGestureClient@@$0PPPPPPPO@V-$CTPolicyCoTaskMem@PEAUIGestur.c)
 *     ?GetAppIdForExtensionListItem@@YAJPEAUIExtensionListItem@@PEAPEAG@Z @ 0x1803F1C64 (-GetAppIdForExtensionListItem@@YAJPEAUIExtensionListItem@@PEAPEAG@Z.c)
 */

__int64 __fastcall CExtensionList::InitializeWithAppIdFilter(RTL_SRWLOCK *a1, __int64 a2, __int64 a3)
{
  struct IExtensionListItem **v3; // rsi
  __int64 v6; // r15
  struct IExtensionListItem *v7; // rcx
  int AppIdForExtensionListItem; // eax
  int v9; // edi
  __int64 v10; // rcx
  struct IExtensionListItem *v11; // rbx
  void *v12; // r8
  PVOID Ptr; // rdx
  struct IExtensionListItem *v14; // rcx
  __int64 *v15; // rdx
  unsigned __int16 *v17; // [rsp+20h] [rbp-20h] BYREF
  __int64 v18; // [rsp+28h] [rbp-18h]
  __int64 v19; // [rsp+30h] [rbp-10h]
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+38h]
  unsigned __int16 *v21; // [rsp+88h] [rbp+48h] BYREF
  RTL_SRWLOCK *v22; // [rsp+98h] [rbp+58h] BYREF

  v3 = *(struct IExtensionListItem ***)a2;
  v6 = *(_QWORD *)a2 + 8LL * *(_QWORD *)(a2 + 8);
  while ( v3 != (struct IExtensionListItem **)v6 )
  {
    v17 = 0LL;
    v18 = 0LL;
    v19 = 0LL;
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v17);
    v7 = *v3;
    v18 = -1LL;
    v19 = -1LL;
    AppIdForExtensionListItem = GetAppIdForExtensionListItem(v7, &v17);
    v9 = AppIdForExtensionListItem;
    if ( AppIdForExtensionListItem < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x52C,
        (__int64)"onecore\\shell\\lib\\cul\\extensionpointshelpers.cpp",
        (const char *)(unsigned int)AppIdForExtensionListItem);
      goto LABEL_19;
    }
    v10 = *(_QWORD *)(a3 + 112);
    v21 = v17;
    if ( !v10 )
      wil::details::in1diag3::FailFastImmediate_Unexpected(0LL);
    if ( (*(unsigned __int8 (__fastcall **)(__int64, unsigned __int16 **))(*(_QWORD *)v10 + 32LL))(v10, &v21) )
    {
      wil::srwlock::lock_exclusive(a1 + 15, &v22);
      v11 = *v3;
      v21 = (unsigned __int16 *)*v3;
      Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef((__int64 *)&v21);
      Ptr = a1[5].Ptr;
      v9 = 0;
      if ( Ptr == a1[7].Ptr )
        v9 = CTSimpleArray<IGestureClient *,4294967294,CTPolicyCoTaskMem<IGestureClient *>,CSimpleArrayStandardCompareHelper<IGestureClient *>,CSimpleArrayStandardMergeHelper<IGestureClient *>>::_EnsureCapacity(
               (__int64)&a1[4],
               (unsigned __int64)Ptr + 1,
               v12);
      v14 = v11;
      if ( v9 >= 0 )
      {
        v15 = (__int64 *)((char *)a1[4].Ptr + 8 * (__int64)a1[5].Ptr++);
        v14 = v11;
        if ( v15 )
        {
          *v15 = 0LL;
          if ( v15 != (__int64 *)&v21 )
          {
            *v15 = (__int64)v11;
            v14 = 0LL;
          }
        }
      }
      if ( v14 )
        (*(void (__fastcall **)(struct IExtensionListItem *))(*(_QWORD *)v14 + 16LL))(v14);
      if ( v9 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x530,
          (__int64)"onecore\\shell\\lib\\cul\\extensionpointshelpers.cpp",
          (const char *)(unsigned int)v9);
        Microsoft::WRL::Wrappers::Details::SyncLockExclusive::~SyncLockExclusive(&v22);
LABEL_19:
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::~NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>((__int64)&v17);
        return (unsigned int)v9;
      }
      Microsoft::WRL::Wrappers::Details::SyncLockExclusive::~SyncLockExclusive(&v22);
    }
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::~NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>((__int64)&v17);
    ++v3;
  }
  return 0LL;
}
