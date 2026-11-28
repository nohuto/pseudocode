/*
 * XREFs of ?GetAppIdFilteredExtensionList@CExtensionList@@UEAAJV?$function@$$A6A_NPEBG@Z@wistd@@PEAPEAUIExtensionList@@@Z @ 0x18040B440
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180008AE8 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180025178 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     InlineIsEqualGUID @ 0x1800333C0 (InlineIsEqualGUID.c)
 *     _guard_dispatch_icall_nop @ 0x1800B1CC0 (_guard_dispatch_icall_nop.c)
 *     ??1SyncLockShared@Details@Wrappers@WRL@Microsoft@@QEAA@XZ @ 0x1800EE7C4 (--1SyncLockShared@Details@Wrappers@WRL@Microsoft@@QEAA@XZ.c)
 *     ?LockShared@SRWLock@Wrappers@WRL@Microsoft@@QEAA?AVSyncLockShared@Details@234@XZ @ 0x1801273D4 (-LockShared@SRWLock@Wrappers@WRL@Microsoft@@QEAA-AVSyncLockShared@Details@234@XZ.c)
 *     ??1?$function@$$A6A_NPEBG@Z@wistd@@QEAA@XZ @ 0x1801369C4 (--1-$function@$$A6A_NPEBG@Z@wistd@@QEAA@XZ.c)
 *     ?CanCastTo@?$ImplementsHelper@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00UIObjectArray@@@Details@WRL@Microsoft@@IEAAJAEBU_GUID@@PEAPEAXPEA_N@Z @ 0x1801C9714 (-CanCastTo@-$ImplementsHelper@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00UIObjectArray@@@Details.c)
 *     ??$MakeAndInitialize@VCExtensionList@@V1@AEAV?$CCoSimpleArray@V?$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@V?$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@@@@@V?$function@$$A6A_NPEBG@Z@wistd@@@Details@WRL@Microsoft@@YAJPEAPEAVCExtensionList@@AEAV?$CCoSimpleArray@V?$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@V?$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@@@@@$$QEAV?$function@$$A6A_NPEBG@Z@wistd@@@Z @ 0x1804094B0 (--$MakeAndInitialize@VCExtensionList@@V1@AEAV-$CCoSimpleArray@V-$ComPtr@UIExtensionListItem@@@WR.c)
 *     ??1?$ComPtr@VCExtensionList@@@WRL@Microsoft@@QEAA@XZ @ 0x18040A2C4 (--1-$ComPtr@VCExtensionList@@@WRL@Microsoft@@QEAA@XZ.c)
 *     ?InternalRelease@?$ComPtr@VCExtensionList@@@WRL@Microsoft@@IEAAKXZ @ 0x18040C3EC (-InternalRelease@-$ComPtr@VCExtensionList@@@WRL@Microsoft@@IEAAKXZ.c)
 */

__int64 __fastcall CExtensionList::GetAppIdFilteredExtensionList(RTL_SRWLOCK *a1, __int64 a2, _QWORD *a3)
{
  RTL_SRWLOCK *v4; // r14
  int v6; // eax
  int CanCastTo; // ebx
  __int64 v8; // rsi
  const GUID *v9; // rcx
  const GUID *v10; // rcx
  const GUID *v11; // rdx
  __int64 v12; // rdx
  const GUID *v13; // rcx
  const GUID *v14; // rcx
  __int64 v15; // r8
  __int64 v16; // rcx
  __int64 v17; // rdx
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]
  __int64 v20; // [rsp+50h] [rbp+8h] BYREF
  RTL_SRWLOCK *v21; // [rsp+60h] [rbp+18h] BYREF

  *a3 = 0LL;
  v20 = 0LL;
  v4 = a1;
  Microsoft::WRL::Wrappers::SRWLock::LockShared(a1 + 15, &v21);
  Microsoft::WRL::ComPtr<CExtensionList>::InternalRelease(&v20);
  v6 = Microsoft::WRL::Details::MakeAndInitialize<CExtensionList,CExtensionList,CCoSimpleArray<Microsoft::WRL::ComPtr<IExtensionListItem>,4294967294,CSimpleArrayStandardCompareHelper<Microsoft::WRL::ComPtr<IExtensionListItem>>> &,wistd::function<bool (unsigned short const *)>>(
         &v20,
         (__int64)&v4[4],
         a2);
  CanCastTo = v6;
  if ( v6 >= 0 )
  {
    Microsoft::WRL::Wrappers::Details::SyncLockShared::~SyncLockShared(&v21);
    v8 = v20;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)(v20 + 64));
    *(_QWORD *)(v8 + 64) = 0LL;
    if ( InlineIsEqualGUID(&GUID_582cf6d4_faf0_48a9_9bce_56211d58880a, &GUID_00000000_0000_0000_c000_000000000046) )
    {
      *(_QWORD *)(v8 + 64) = v4;
      (*((void (__fastcall **)(RTL_SRWLOCK *))v4->Ptr + 1))(v4);
      CanCastTo = 0;
    }
    else
    {
      if ( InlineIsEqualGUID(v9, &GUID_d4a2dedc_093c_4f38_8499_10818ff121e2)
        || (++v4, InlineIsEqualGUID(v10, &GUID_582cf6d4_faf0_48a9_9bce_56211d58880a)) )
      {
        *(_QWORD *)(v8 + 64) = v4;
        CanCastTo = 0;
      }
      else
      {
        CanCastTo = Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IObjectArray>::CanCastTo(
                      (__int64)&v4[1],
                      v11);
        if ( CanCastTo < 0 )
          goto LABEL_10;
      }
      (*(void (__fastcall **)(_QWORD))(**(_QWORD **)(v8 + 64) + 8LL))(*(_QWORD *)(v8 + 64));
    }
LABEL_10:
    if ( CanCastTo < 0 )
    {
      v12 = 907LL;
      goto LABEL_23;
    }
    *a3 = 0LL;
    if ( InlineIsEqualGUID(&GUID_d4a2dedc_093c_4f38_8499_10818ff121e2, &GUID_00000000_0000_0000_c000_000000000046) )
    {
      v16 = v20;
      *a3 = v20;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v16 + 8LL))(v16);
      CanCastTo = 0;
      goto LABEL_21;
    }
    if ( InlineIsEqualGUID(v13, &GUID_d4a2dedc_093c_4f38_8499_10818ff121e2) )
    {
      *a3 = v20;
    }
    else
    {
      if ( !InlineIsEqualGUID(v14, &GUID_582cf6d4_faf0_48a9_9bce_56211d58880a) )
      {
        CanCastTo = Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IObjectArray>::CanCastTo(
                      v15 + 8,
                      &GUID_d4a2dedc_093c_4f38_8499_10818ff121e2);
        if ( CanCastTo < 0 )
        {
LABEL_21:
          if ( CanCastTo >= 0 )
            goto LABEL_24;
          v12 = 908LL;
LABEL_23:
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)v12,
            (__int64)"onecore\\shell\\lib\\cul\\extensionpointshelpers.cpp",
            (const char *)(unsigned int)CanCastTo);
          goto LABEL_24;
        }
LABEL_19:
        (*(void (__fastcall **)(_QWORD))(*(_QWORD *)*a3 + 8LL))(*a3);
        goto LABEL_21;
      }
      *a3 = v15;
    }
    CanCastTo = 0;
    goto LABEL_19;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x389,
    (__int64)"onecore\\shell\\lib\\cul\\extensionpointshelpers.cpp",
    (const char *)(unsigned int)v6);
  Microsoft::WRL::Wrappers::Details::SyncLockShared::~SyncLockShared(&v21);
LABEL_24:
  Microsoft::WRL::ComPtr<CExtensionList>::~ComPtr<CExtensionList>((__int64)&v20);
  wistd::function<bool (unsigned short const *)>::~function<bool (unsigned short const *)>(a2, v17);
  return (unsigned int)CanCastTo;
}
