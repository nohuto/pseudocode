/*
 * XREFs of ?GetFilteredAndSortedExtensionList@CExtensionList@@UEAAJPEAUICondition@@PEAUSORTCOLUMN@@IIPEAUIObjectArray@@PEAPEAUIExtensionList@@@Z @ 0x1801E8F80
 * Callers:
 *     <none>
 * Callees:
 *     ?InlineIsEqualGUID@@YAHAEBU_GUID@@0@Z @ 0x180011744 (-InlineIsEqualGUID@@YAHAEBU_GUID@@0@Z.c)
 *     ?lock_exclusive@srwlock@wil@@QEAA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockExclusive@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@2@XZ @ 0x1800134E0 (-lock_exclusive@srwlock@wil@@QEAA-AV-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAU_RTL.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180013514 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     McTemplateU0 @ 0x1800488D0 (McTemplateU0.c)
 *     _guard_dispatch_icall_nop @ 0x1800A1440 (_guard_dispatch_icall_nop.c)
 *     ??1SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@QEAA@XZ @ 0x1800AA0E8 (--1SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@QEAA@XZ.c)
 *     ??$Make@VCExtensionList@@$$V@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCExtensionList@@@12@XZ @ 0x1801E5240 (--$Make@VCExtensionList@@$$V@Details@WRL@Microsoft@@YA-AV-$ComPtr@VCExtensionList@@@12@XZ.c)
 *     ?CanCastTo@?$ImplementsHelper@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00UIExtensionListInternal@@UIObjectArray@@@Details@WRL@Microsoft@@IEAAJAEBU_GUID@@PEAPEAXPEA_N@Z @ 0x1801E6C4C (-CanCastTo@-$ImplementsHelper@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00UIExtensionListInternal.c)
 *     ?InternalRelease@?$ComPtr@VCExtensionList@@@WRL@Microsoft@@IEAAKXZ @ 0x1801EA530 (-InternalRelease@-$ComPtr@VCExtensionList@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?_InitializeWithFilterAndSortOptions@CExtensionList@@AEAAJAEAV?$CCoSimpleArray@V?$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@V?$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@@@@@PEAUICondition@@PEAUSORTCOLUMN@@IIPEAUIObjectArray@@@Z @ 0x1801EDCD4 (-_InitializeWithFilterAndSortOptions@CExtensionList@@AEAAJAEAV-$CCoSimpleArray@V-$ComPtr@UIExten.c)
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
  struct IExtensionList **v11; // rsi
  __int64 v12; // r8
  __int64 *v13; // rbx
  int CanCastTo; // edi
  RTL_SRWLOCK **v15; // r14
  const struct _GUID *v16; // rcx
  const struct _GUID *v17; // r9
  const struct _GUID *v18; // rcx
  const struct _GUID *v19; // rdx
  RTL_SRWLOCK *v21[2]; // [rsp+40h] [rbp-28h] BYREF

  if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
    McTemplateU0(MICROSOFT_TWINUI_PUBLISHER_Context, &AppList_GetFilteredAndSortedExtensionList_Start, (__int64)a3);
  v11 = a7;
  *a7 = 0LL;
  Microsoft::WRL::Details::Make<CExtensionList,>(&a7);
  v13 = (__int64 *)a7;
  if ( !a7 )
  {
    CanCastTo = -2147024882;
    goto LABEL_19;
  }
  wil::srwlock::lock_exclusive(this + 15, v21);
  CanCastTo = CExtensionList::_InitializeWithFilterAndSortOptions(v13, &this[4], a2, a3, a4, a5, a6);
  Microsoft::WRL::Wrappers::Details::SyncLockExclusive::~SyncLockExclusive(v21);
  if ( CanCastTo < 0 )
    goto LABEL_19;
  v15 = (RTL_SRWLOCK **)(v13 + 8);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(v13 + 8);
  v13[8] = 0LL;
  if ( InlineIsEqualGUID(&GUID_582cf6d4_faf0_48a9_9bce_56211d58880a, &GUID_00000000_0000_0000_c000_000000000046) )
  {
    *v15 = this;
    (*((void (__fastcall **)(RTL_SRWLOCK *))this->Ptr + 1))(this);
    CanCastTo = 0;
  }
  else
  {
    if ( InlineIsEqualGUID(v16, &GUID_d4a2dedc_093c_4f38_8499_10818ff121e2) )
    {
      *v15 = this;
      CanCastTo = 0;
    }
    else
    {
      CanCastTo = Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IExtensionListInternal,IObjectArray>::CanCastTo(
                    (__int64)&this[1],
                    v17);
      if ( CanCastTo < 0 )
        goto LABEL_12;
    }
    (*((void (__fastcall **)(RTL_SRWLOCK *))(*v15)->Ptr + 1))(*v15);
  }
LABEL_12:
  if ( CanCastTo < 0 )
    goto LABEL_19;
  *v11 = 0LL;
  if ( InlineIsEqualGUID(&GUID_d4a2dedc_093c_4f38_8499_10818ff121e2, &GUID_00000000_0000_0000_c000_000000000046) )
  {
    *v11 = (struct IExtensionList *)v13;
    (*(void (__fastcall **)(__int64 *))(*v13 + 8))(v13);
    CanCastTo = 0;
  }
  else
  {
    if ( InlineIsEqualGUID(v18, &GUID_d4a2dedc_093c_4f38_8499_10818ff121e2) )
    {
      *v11 = (struct IExtensionList *)v13;
      CanCastTo = 0;
    }
    else
    {
      CanCastTo = Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IExtensionListInternal,IObjectArray>::CanCastTo(
                    (__int64)(v13 + 1),
                    v19);
      if ( CanCastTo < 0 )
        goto LABEL_19;
    }
    (*(void (__fastcall **)(struct IExtensionList *))(*(_QWORD *)*v11 + 8LL))(*v11);
  }
LABEL_19:
  if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
    McTemplateU0(MICROSOFT_TWINUI_PUBLISHER_Context, &AppList_GetFilteredAndSortedExtensionList_Stop, v12);
  Microsoft::WRL::ComPtr<CExtensionList>::InternalRelease(&a7);
  return (unsigned int)CanCastTo;
}
