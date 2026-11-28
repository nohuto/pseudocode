/*
 * XREFs of ?GetFilteredAndSortedExtensionList@CExtensionList@@UEAAJPEAUICondition@@PEAUSORTCOLUMN@@IIPEAUIObjectArray@@PEAPEAUIExtensionList@@@Z @ 0x18042BAA0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007A34 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     McTemplateU0 @ 0x1800231EC (McTemplateU0.c)
 *     InlineIsEqualGUID @ 0x1800272B0 (InlineIsEqualGUID.c)
 *     ?LockExclusive@SRWLock@Wrappers@WRL@Microsoft@@QEAA?AVSyncLockExclusive@Details@234@XZ @ 0x18004B8C4 (-LockExclusive@SRWLock@Wrappers@WRL@Microsoft@@QEAA-AVSyncLockExclusive@Details@234@XZ.c)
 *     _guard_dispatch_icall_nop @ 0x1800CC530 (_guard_dispatch_icall_nop.c)
 *     ??1SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@QEAA@XZ @ 0x180110E88 (--1SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@QEAA@XZ.c)
 *     ?CanCastTo@?$ImplementsHelper@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00UIObjectArray@@@Details@WRL@Microsoft@@IEAAJAEBU_GUID@@PEAPEAXPEA_N@Z @ 0x1801E7A88 (-CanCastTo@-$ImplementsHelper@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00UIObjectArray@@@Details.c)
 *     ??$Make@VCExtensionList@@$$V@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCExtensionList@@@12@XZ @ 0x1804293B4 (--$Make@VCExtensionList@@$$V@Details@WRL@Microsoft@@YA-AV-$ComPtr@VCExtensionList@@@12@XZ.c)
 *     ?InternalRelease@?$ComPtr@VCExtensionList@@@WRL@Microsoft@@IEAAKXZ @ 0x18042C344 (-InternalRelease@-$ComPtr@VCExtensionList@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?_InitializeWithFilterAndSortOptions@CExtensionList@@AEAAJAEAV?$CCoSimpleArray@V?$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@V?$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@@@@@PEAUICondition@@PEAUSORTCOLUMN@@IIPEAUIObjectArray@@@Z @ 0x18042E134 (-_InitializeWithFilterAndSortOptions@CExtensionList@@AEAAJAEAV-$CCoSimpleArray@V-$ComPtr@UIExten.c)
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
  const GUID *v16; // rcx
  const GUID *v17; // rcx
  const GUID *v18; // rdx
  const GUID *v19; // rcx
  const GUID *v20; // rcx
  RTL_SRWLOCK *v22[2]; // [rsp+40h] [rbp-28h] BYREF

  if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
    McTemplateU0(
      (__int64)MICROSOFT_TWINUI_PUBLISHER_Context,
      (__int64)&AppList_GetFilteredAndSortedExtensionList_Start,
      (__int64)a3);
  v11 = a7;
  *a7 = 0LL;
  Microsoft::WRL::Details::Make<CExtensionList,>(&a7);
  v13 = (__int64 *)a7;
  if ( !a7 )
  {
    CanCastTo = -2147024882;
    goto LABEL_21;
  }
  Microsoft::WRL::Wrappers::SRWLock::LockExclusive(this + 15, v22);
  CanCastTo = CExtensionList::_InitializeWithFilterAndSortOptions(v13, &this[4], a2, a3, a4, a5, a6);
  Microsoft::WRL::Wrappers::Details::SyncLockExclusive::~SyncLockExclusive(v22);
  if ( CanCastTo < 0 )
    goto LABEL_21;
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
    if ( InlineIsEqualGUID(v16, &GUID_d4a2dedc_093c_4f38_8499_10818ff121e2)
      || (++this, InlineIsEqualGUID(v17, &GUID_582cf6d4_faf0_48a9_9bce_56211d58880a)) )
    {
      *v15 = this;
      CanCastTo = 0;
    }
    else
    {
      CanCastTo = Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IObjectArray>::CanCastTo(
                    (__int64)&this[1],
                    v18);
      if ( CanCastTo < 0 )
        goto LABEL_13;
    }
    (*((void (__fastcall **)(RTL_SRWLOCK *))(*v15)->Ptr + 1))(*v15);
  }
LABEL_13:
  if ( CanCastTo < 0 )
    goto LABEL_21;
  *v11 = 0LL;
  if ( InlineIsEqualGUID(&GUID_d4a2dedc_093c_4f38_8499_10818ff121e2, &GUID_00000000_0000_0000_c000_000000000046) )
  {
    *v11 = (struct IExtensionList *)v13;
    (*(void (__fastcall **)(__int64 *))(*v13 + 8))(v13);
    CanCastTo = 0;
  }
  else
  {
    if ( InlineIsEqualGUID(v19, &GUID_d4a2dedc_093c_4f38_8499_10818ff121e2)
      || (++v13, InlineIsEqualGUID(v20, &GUID_582cf6d4_faf0_48a9_9bce_56211d58880a)) )
    {
      *v11 = (struct IExtensionList *)v13;
      CanCastTo = 0;
    }
    else
    {
      CanCastTo = Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IObjectArray>::CanCastTo(
                    (__int64)(v13 + 1),
                    &GUID_d4a2dedc_093c_4f38_8499_10818ff121e2);
      if ( CanCastTo < 0 )
        goto LABEL_21;
    }
    (*(void (__fastcall **)(struct IExtensionList *))(*(_QWORD *)*v11 + 8LL))(*v11);
  }
LABEL_21:
  if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
    McTemplateU0(
      (__int64)MICROSOFT_TWINUI_PUBLISHER_Context,
      (__int64)&AppList_GetFilteredAndSortedExtensionList_Stop,
      v12);
  Microsoft::WRL::ComPtr<CExtensionList>::InternalRelease(&a7);
  return (unsigned int)CanCastTo;
}
