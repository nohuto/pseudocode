/*
 * XREFs of ?GetAppIdFilteredExtensionList@CExtensionList@@UEAAJV?$function@$$A6A_NPEBG@Z@wistd@@PEAPEAUIExtensionList@@@Z @ 0x1802151B0
 * Callers:
 *     <none>
 * Callees:
 *     ?InlineIsEqualGUID@@YAHAEBU_GUID@@0@Z @ 0x180011314 (-InlineIsEqualGUID@@YAHAEBU_GUID@@0@Z.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x1800130D0 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?LockShared@SRWLock@Wrappers@WRL@Microsoft@@QEAA?AVSyncLockShared@Details@234@XZ @ 0x180020370 (-LockShared@SRWLock@Wrappers@WRL@Microsoft@@QEAA-AVSyncLockShared@Details@234@XZ.c)
 *     ??1?$function@$$A6A_NPEBG@Z@wistd@@QEAA@XZ @ 0x180068834 (--1-$function@$$A6A_NPEBG@Z@wistd@@QEAA@XZ.c)
 *     _guard_dispatch_icall_nop @ 0x180081C00 (_guard_dispatch_icall_nop.c)
 *     ??1SyncLockShared@Details@Wrappers@WRL@Microsoft@@QEAA@XZ @ 0x18008FFA4 (--1SyncLockShared@Details@Wrappers@WRL@Microsoft@@QEAA@XZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180093038 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$MakeAndInitialize@VCExtensionList@@V1@AEAV?$CCoSimpleArray@V?$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@V?$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@@@@@V?$function@$$A6A_NPEBG@Z@wistd@@@Details@WRL@Microsoft@@YAJPEAPEAVCExtensionList@@AEAV?$CCoSimpleArray@V?$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@V?$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@@@@@$$QEAV?$function@$$A6A_NPEBG@Z@wistd@@@Z @ 0x180211D0C (--$MakeAndInitialize@VCExtensionList@@V1@AEAV-$CCoSimpleArray@V-$ComPtr@UIExtensionListItem@@@WR.c)
 *     ??1?$ComPtr@VCExtensionList@@@WRL@Microsoft@@QEAA@XZ @ 0x180212D1C (--1-$ComPtr@VCExtensionList@@@WRL@Microsoft@@QEAA@XZ.c)
 *     ?CanCastTo@?$ImplementsHelper@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00UIExtensionListInternal@@UIObjectArray@@@Details@WRL@Microsoft@@IEAAJAEBU_GUID@@PEAPEAXPEA_N@Z @ 0x18021363C (-CanCastTo@-$ImplementsHelper@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00UIExtensionListInternal.c)
 *     ?InternalRelease@?$ComPtr@VCExtensionList@@@WRL@Microsoft@@IEAAKXZ @ 0x180217350 (-InternalRelease@-$ComPtr@VCExtensionList@@@WRL@Microsoft@@IEAAKXZ.c)
 */

__int64 __fastcall CExtensionList::GetAppIdFilteredExtensionList(RTL_SRWLOCK *a1, __int64 a2, _QWORD *a3)
{
  int v6; // eax
  int CanCastTo; // ebx
  __int64 v8; // r14
  const struct _GUID *v9; // rcx
  const struct _GUID *v10; // r9
  __int64 v11; // rdx
  const struct _GUID *v12; // rcx
  const struct _GUID *v13; // rdx
  __int64 v14; // rcx
  __int64 v15; // rdx
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]
  __int64 v18; // [rsp+50h] [rbp+8h] BYREF
  RTL_SRWLOCK *v19; // [rsp+60h] [rbp+18h] BYREF

  *a3 = 0LL;
  v18 = 0LL;
  Microsoft::WRL::Wrappers::SRWLock::LockShared(a1 + 15, &v19);
  Microsoft::WRL::ComPtr<CExtensionList>::InternalRelease(&v18);
  v6 = Microsoft::WRL::Details::MakeAndInitialize<CExtensionList,CExtensionList,CCoSimpleArray<Microsoft::WRL::ComPtr<IExtensionListItem>,4294967294,CSimpleArrayStandardCompareHelper<Microsoft::WRL::ComPtr<IExtensionListItem>>> &,wistd::function<bool (unsigned short const *)>>(
         &v18,
         (__int64)&a1[4],
         a2);
  CanCastTo = v6;
  if ( v6 >= 0 )
  {
    Microsoft::WRL::Wrappers::Details::SyncLockShared::~SyncLockShared((Microsoft::WRL::Wrappers::Details::SyncLockShared *)&v19);
    v8 = v18;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)(v18 + 64));
    *(_QWORD *)(v8 + 64) = 0LL;
    if ( InlineIsEqualGUID(&GUID_582cf6d4_faf0_48a9_9bce_56211d58880a, &GUID_00000000_0000_0000_c000_000000000046) )
    {
      *(_QWORD *)(v8 + 64) = a1;
      (*((void (__fastcall **)(RTL_SRWLOCK *))a1->Ptr + 1))(a1);
      CanCastTo = 0;
    }
    else
    {
      if ( InlineIsEqualGUID(v9, &GUID_d4a2dedc_093c_4f38_8499_10818ff121e2) )
      {
        *(_QWORD *)(v8 + 64) = a1;
        CanCastTo = 0;
      }
      else
      {
        CanCastTo = Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IExtensionListInternal,IObjectArray>::CanCastTo(
                      (__int64)&a1[1],
                      v10);
        if ( CanCastTo < 0 )
          goto LABEL_9;
      }
      (*(void (__fastcall **)(_QWORD))(**(_QWORD **)(v8 + 64) + 8LL))(*(_QWORD *)(v8 + 64));
    }
LABEL_9:
    if ( CanCastTo < 0 )
    {
      v11 = 907LL;
      goto LABEL_19;
    }
    *a3 = 0LL;
    if ( InlineIsEqualGUID(&GUID_d4a2dedc_093c_4f38_8499_10818ff121e2, &GUID_00000000_0000_0000_c000_000000000046) )
    {
      v14 = v18;
      *a3 = v18;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v14 + 8LL))(v14);
      CanCastTo = 0;
      goto LABEL_17;
    }
    if ( InlineIsEqualGUID(v12, &GUID_d4a2dedc_093c_4f38_8499_10818ff121e2) )
    {
      CanCastTo = 0;
      *a3 = v18;
    }
    else
    {
      CanCastTo = Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IExtensionListInternal,IObjectArray>::CanCastTo(
                    v18 + 8,
                    v13);
      if ( CanCastTo < 0 )
      {
LABEL_17:
        if ( CanCastTo >= 0 )
          goto LABEL_20;
        v11 = 908LL;
LABEL_19:
        wil::details::in1diag3::Return_Hr(
          retaddr,
          v11,
          (__int64)"onecore\\shell\\lib\\cul\\extensionpointshelpers.cpp",
          (const char *)(unsigned int)CanCastTo);
        goto LABEL_20;
      }
    }
    (*(void (__fastcall **)(_QWORD))(*(_QWORD *)*a3 + 8LL))(*a3);
    goto LABEL_17;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    905LL,
    (__int64)"onecore\\shell\\lib\\cul\\extensionpointshelpers.cpp",
    (const char *)(unsigned int)v6);
  Microsoft::WRL::Wrappers::Details::SyncLockShared::~SyncLockShared((Microsoft::WRL::Wrappers::Details::SyncLockShared *)&v19);
LABEL_20:
  Microsoft::WRL::ComPtr<CExtensionList>::~ComPtr<CExtensionList>((__int64)&v18);
  wistd::function<bool (unsigned short const *)>::~function<bool (unsigned short const *)>(a2, v15);
  return (unsigned int)CanCastTo;
}
