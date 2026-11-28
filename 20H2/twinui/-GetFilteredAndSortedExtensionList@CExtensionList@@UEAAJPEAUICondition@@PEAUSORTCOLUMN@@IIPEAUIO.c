/*
 * XREFs of ?GetFilteredAndSortedExtensionList@CExtensionList@@UEAAJPEAUICondition@@PEAUSORTCOLUMN@@IIPEAUIObjectArray@@PEAPEAUIExtensionList@@@Z @ 0x1803F2160
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180011814 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     InlineIsEqualGUID @ 0x18002F090 (InlineIsEqualGUID.c)
 *     ?lock_exclusive@srwlock@wil@@QEAA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockExclusive@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@2@XZ @ 0x180050630 (-lock_exclusive@srwlock@wil@@QEAA-AV-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAU_RTL.c)
 *     __security_check_cookie @ 0x1800B6D40 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800CB930 (_guard_dispatch_icall_nop.c)
 *     ??1SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@QEAA@XZ @ 0x1801107EC (--1SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@QEAA@XZ.c)
 *     McGenEventWrite_EventWriteTransfer @ 0x180117FA4 (McGenEventWrite_EventWriteTransfer.c)
 *     ?CanCastTo@?$ImplementsHelper@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00UIObjectArray@@@Details@WRL@Microsoft@@IEAAJAEBU_GUID@@PEAPEAXPEA_N@Z @ 0x1801CC234 (-CanCastTo@-$ImplementsHelper@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00UIObjectArray@@@Details.c)
 *     ??$Make@VCExtensionList@@$$V@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCExtensionList@@@12@XZ @ 0x1803EFA2C (--$Make@VCExtensionList@@$$V@Details@WRL@Microsoft@@YA-AV-$ComPtr@VCExtensionList@@@12@XZ.c)
 *     ?InternalRelease@?$ComPtr@VCExtensionList@@@WRL@Microsoft@@IEAAKXZ @ 0x1803F2A34 (-InternalRelease@-$ComPtr@VCExtensionList@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?_InitializeWithFilterAndSortOptions@CExtensionList@@AEAAJAEAV?$CCoSimpleArray@V?$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@V?$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@@@@@PEAUICondition@@PEAUSORTCOLUMN@@IIPEAUIObjectArray@@@Z @ 0x1803F48B0 (-_InitializeWithFilterAndSortOptions@CExtensionList@@AEAAJAEAV-$CCoSimpleArray@V-$ComPtr@UIExten.c)
 */

__int64 __fastcall CExtensionList::GetFilteredAndSortedExtensionList(
        RTL_SRWLOCK *this,
        struct ICondition *a2,
        struct SORTCOLUMN *a3,
        int a4,
        unsigned int a5,
        struct IObjectArray *a6,
        struct IExtensionList **a7)
{
  __int64 v11; // r8
  __int64 v12; // rbx
  int CanCastTo; // edi
  RTL_SRWLOCK **v14; // r14
  const GUID *v15; // rcx
  const GUID *v16; // rcx
  const GUID *v17; // rdx
  const GUID *v18; // rcx
  const GUID *v19; // rcx
  __int64 v21; // [rsp+40h] [rbp-58h] BYREF
  RTL_SRWLOCK *v22[2]; // [rsp+48h] [rbp-50h] BYREF

  if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
    McGenEventWrite_EventWriteTransfer(
      &MICROSOFT_TWINUI_PUBLISHER_Context,
      &AppList_GetFilteredAndSortedExtensionList_Start,
      (__int64)a3,
      1u,
      (PEVENT_DATA_DESCRIPTOR)v22);
  *a7 = 0LL;
  Microsoft::WRL::Details::Make<CExtensionList,>(&v21);
  v12 = v21;
  if ( !v21 )
  {
    CanCastTo = -2147024882;
    goto LABEL_21;
  }
  wil::srwlock::lock_exclusive(this + 15, v22);
  CanCastTo = CExtensionList::_InitializeWithFilterAndSortOptions(v12, &this[4], a2, a3, a4, a5, a6);
  Microsoft::WRL::Wrappers::Details::SyncLockExclusive::~SyncLockExclusive(v22);
  if ( CanCastTo < 0 )
    goto LABEL_21;
  v14 = (RTL_SRWLOCK **)(v12 + 64);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)(v12 + 64));
  *(_QWORD *)(v12 + 64) = 0LL;
  if ( InlineIsEqualGUID(&GUID_582cf6d4_faf0_48a9_9bce_56211d58880a, &GUID_00000000_0000_0000_c000_000000000046) )
  {
    *v14 = this;
    (*((void (__fastcall **)(RTL_SRWLOCK *))this->Ptr + 1))(this);
    CanCastTo = 0;
  }
  else
  {
    if ( InlineIsEqualGUID(v15, &GUID_d4a2dedc_093c_4f38_8499_10818ff121e2)
      || (++this, InlineIsEqualGUID(v16, &GUID_582cf6d4_faf0_48a9_9bce_56211d58880a)) )
    {
      *v14 = this;
      CanCastTo = 0;
    }
    else
    {
      CanCastTo = Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IObjectArray>::CanCastTo(
                    (__int64)&this[1],
                    v17);
      if ( CanCastTo < 0 )
        goto LABEL_13;
    }
    (*((void (__fastcall **)(RTL_SRWLOCK *))(*v14)->Ptr + 1))(*v14);
  }
LABEL_13:
  if ( CanCastTo < 0 )
    goto LABEL_21;
  *a7 = 0LL;
  if ( InlineIsEqualGUID(&GUID_d4a2dedc_093c_4f38_8499_10818ff121e2, &GUID_00000000_0000_0000_c000_000000000046) )
  {
    *a7 = (struct IExtensionList *)v12;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v12 + 8LL))(v12);
    CanCastTo = 0;
  }
  else
  {
    if ( InlineIsEqualGUID(v18, &GUID_d4a2dedc_093c_4f38_8499_10818ff121e2)
      || (v12 += 8LL, InlineIsEqualGUID(v19, &GUID_582cf6d4_faf0_48a9_9bce_56211d58880a)) )
    {
      *a7 = (struct IExtensionList *)v12;
      CanCastTo = 0;
    }
    else
    {
      CanCastTo = Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IObjectArray>::CanCastTo(
                    v12 + 8,
                    &GUID_d4a2dedc_093c_4f38_8499_10818ff121e2);
      if ( CanCastTo < 0 )
        goto LABEL_21;
    }
    (*(void (__fastcall **)(_QWORD))(*(_QWORD *)*a7 + 8LL))(*a7);
  }
LABEL_21:
  if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
    McGenEventWrite_EventWriteTransfer(
      &MICROSOFT_TWINUI_PUBLISHER_Context,
      &AppList_GetFilteredAndSortedExtensionList_Stop,
      v11,
      1u,
      (PEVENT_DATA_DESCRIPTOR)v22);
  Microsoft::WRL::ComPtr<CExtensionList>::InternalRelease(&v21);
  return (unsigned int)CanCastTo;
}
