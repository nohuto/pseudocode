/*
 * XREFs of ?GetFilteredAndSortedExtensionList@CExtensionList@@UEAAJPEAUICondition@@PEAUSORTCOLUMN@@IIPEAUIObjectArray@@PEAPEAUIExtensionList@@@Z @ 0x1803BFF40
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18001BC58 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     InlineIsEqualGUID @ 0x18002C630 (InlineIsEqualGUID.c)
 *     McTemplateU0 @ 0x180041AB0 (McTemplateU0.c)
 *     _guard_dispatch_icall_nop @ 0x180065F90 (_guard_dispatch_icall_nop.c)
 *     ?CanCastTo@?$ImplementsHelper@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00UIObjectArray@@@Details@WRL@Microsoft@@IEAAJAEBU_GUID@@PEAPEAXPEA_N@Z @ 0x1800948DC (-CanCastTo@-$ImplementsHelper@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00UIObjectArray@@@Details.c)
 *     ??$Make@VCExtensionList@@$$V@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCExtensionList@@@12@XZ @ 0x1803BDB6C (--$Make@VCExtensionList@@$$V@Details@WRL@Microsoft@@YA-AV-$ComPtr@VCExtensionList@@@12@XZ.c)
 *     ?InternalRelease@?$ComPtr@VCExtensionList@@@WRL@Microsoft@@IEAAKXZ @ 0x1803C0748 (-InternalRelease@-$ComPtr@VCExtensionList@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?_InitializeWithFilterAndSortOptions@CExtensionList@@AEAAJAEAV?$CCoSimpleArray@V?$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@V?$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@@@@@PEAUICondition@@PEAUSORTCOLUMN@@IIPEAUIObjectArray@@@Z @ 0x1803C2730 (-_InitializeWithFilterAndSortOptions@CExtensionList@@AEAAJAEAV-$CCoSimpleArray@V-$ComPtr@UIExten.c)
 */

__int64 __fastcall CExtensionList::GetFilteredAndSortedExtensionList(
        CExtensionList *this,
        struct ICondition *a2,
        struct SORTCOLUMN *a3,
        int a4,
        unsigned int a5,
        struct IObjectArray *a6,
        struct IExtensionList **a7)
{
  struct IExtensionList **v11; // rsi
  __int64 *v12; // rbx
  int CanCastTo; // edi
  _QWORD *v14; // r14
  const GUID *v15; // rcx
  const GUID *v16; // rcx
  const GUID *v17; // rdx
  const GUID *v18; // rcx
  const GUID *v19; // rcx

  if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
    McTemplateU0((__int64)MICROSOFT_TWINUI_PUBLISHER_Context, (__int64)&AppList_GetFilteredAndSortedExtensionList_Start);
  v11 = a7;
  *a7 = 0LL;
  Microsoft::WRL::Details::Make<CExtensionList,>(&a7);
  v12 = (__int64 *)a7;
  if ( !a7 )
  {
    CanCastTo = -2147024882;
    goto LABEL_21;
  }
  CanCastTo = CExtensionList::_InitializeWithFilterAndSortOptions(a7, (char *)this + 32, a2, a3, a4, a5, a6);
  if ( CanCastTo < 0 )
    goto LABEL_21;
  v14 = v12 + 8;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(v12 + 8);
  v12[8] = 0LL;
  if ( InlineIsEqualGUID(&GUID_582cf6d4_faf0_48a9_9bce_56211d58880a, &GUID_00000000_0000_0000_c000_000000000046) )
  {
    *v14 = this;
    (*(void (__fastcall **)(CExtensionList *))(*(_QWORD *)this + 8LL))(this);
    CanCastTo = 0;
  }
  else
  {
    if ( InlineIsEqualGUID(v15, &GUID_d4a2dedc_093c_4f38_8499_10818ff121e2)
      || (this = (CExtensionList *)((char *)this + 8), InlineIsEqualGUID(
                                                         v16,
                                                         &GUID_582cf6d4_faf0_48a9_9bce_56211d58880a)) )
    {
      *v14 = this;
      CanCastTo = 0;
    }
    else
    {
      CanCastTo = Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IObjectArray>::CanCastTo(
                    (__int64)this + 8,
                    v17);
      if ( CanCastTo < 0 )
        goto LABEL_13;
    }
    (*(void (__fastcall **)(_QWORD))(*(_QWORD *)*v14 + 8LL))(*v14);
  }
LABEL_13:
  if ( CanCastTo < 0 )
    goto LABEL_21;
  *v11 = 0LL;
  if ( InlineIsEqualGUID(&GUID_d4a2dedc_093c_4f38_8499_10818ff121e2, &GUID_00000000_0000_0000_c000_000000000046) )
  {
    *v11 = (struct IExtensionList *)v12;
    (*(void (__fastcall **)(__int64 *))(*v12 + 8))(v12);
    CanCastTo = 0;
  }
  else
  {
    if ( InlineIsEqualGUID(v18, &GUID_d4a2dedc_093c_4f38_8499_10818ff121e2)
      || (++v12, InlineIsEqualGUID(v19, &GUID_582cf6d4_faf0_48a9_9bce_56211d58880a)) )
    {
      *v11 = (struct IExtensionList *)v12;
      CanCastTo = 0;
    }
    else
    {
      CanCastTo = Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IObjectArray>::CanCastTo(
                    (__int64)(v12 + 1),
                    &GUID_d4a2dedc_093c_4f38_8499_10818ff121e2);
      if ( CanCastTo < 0 )
        goto LABEL_21;
    }
    (*(void (__fastcall **)(struct IExtensionList *))(*(_QWORD *)*v11 + 8LL))(*v11);
  }
LABEL_21:
  if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
    McTemplateU0((__int64)MICROSOFT_TWINUI_PUBLISHER_Context, (__int64)&AppList_GetFilteredAndSortedExtensionList_Stop);
  Microsoft::WRL::ComPtr<CExtensionList>::InternalRelease(&a7);
  return (unsigned int)CanCastTo;
}
