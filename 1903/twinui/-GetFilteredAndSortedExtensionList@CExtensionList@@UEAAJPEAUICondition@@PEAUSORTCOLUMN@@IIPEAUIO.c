/*
 * XREFs of ?GetFilteredAndSortedExtensionList@CExtensionList@@UEAAJPEAUICondition@@PEAUSORTCOLUMN@@IIPEAUIObjectArray@@PEAPEAUIExtensionList@@@Z @ 0x180426790
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007CD4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     InlineIsEqualGUID @ 0x180076190 (InlineIsEqualGUID.c)
 *     McTemplateU0 @ 0x1800870C0 (McTemplateU0.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 *     ?CanCastTo@?$ImplementsHelper@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00UIObjectArray@@@Details@WRL@Microsoft@@IEAAJAEBU_GUID@@PEAPEAXPEA_N@Z @ 0x1801E8EE8 (-CanCastTo@-$ImplementsHelper@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00UIObjectArray@@@Details.c)
 *     ??$Make@VCExtensionList@@$$V@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCExtensionList@@@12@XZ @ 0x1804241A4 (--$Make@VCExtensionList@@$$V@Details@WRL@Microsoft@@YA-AV-$ComPtr@VCExtensionList@@@12@XZ.c)
 *     ?InternalRelease@?$ComPtr@VCExtensionList@@@WRL@Microsoft@@IEAAKXZ @ 0x180426FF4 (-InternalRelease@-$ComPtr@VCExtensionList@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?_InitializeWithFilterAndSortOptions@CExtensionList@@AEAAJAEAV?$CCoSimpleArray@V?$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@V?$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@@@@@PEAUICondition@@PEAUSORTCOLUMN@@IIPEAUIObjectArray@@@Z @ 0x180428E24 (-_InitializeWithFilterAndSortOptions@CExtensionList@@AEAAJAEAV-$CCoSimpleArray@V-$ComPtr@UIExten.c)
 */

__int64 __fastcall CExtensionList::GetFilteredAndSortedExtensionList(
        CExtensionList *this,
        ICondition *pcFilter,
        SORTCOLUMN *rgSortColumns,
        unsigned int nSortColumns,
        unsigned int nMaxCount,
        IObjectArray *pExcludedItems,
        IExtensionList **ppList)
{
  void **v11; // rsi
  const _GUID *v12; // r8
  IExtensionList **v13; // rbx
  int CanCastTo; // edi
  CExtensionList **v15; // r14
  const _GUID *v16; // rcx
  const _GUID *v17; // rcx
  const _GUID *v18; // rdx
  bool *v19; // r9
  const _GUID *v20; // rcx
  const _GUID *v21; // rcx
  bool *v22; // r9

  if ( (Microsoft_Windows_Immersive_ShellEnableBits[0] & 8) != 0 )
    McTemplateU0(
      &MICROSOFT_TWINUI_PUBLISHER_Context,
      &AppList_GetFilteredAndSortedExtensionList_Start,
      &rgSortColumns->propkey.fmtid);
  v11 = (void **)ppList;
  *ppList = 0LL;
  Microsoft::WRL::Details::Make<CExtensionList,>((Microsoft::WRL::ComPtr<CExtensionList> *)&ppList);
  v13 = ppList;
  if ( !ppList )
  {
    CanCastTo = -2147024882;
    goto LABEL_21;
  }
  CanCastTo = CExtensionList::_InitializeWithFilterAndSortOptions(
                (CExtensionList *)ppList,
                &this->_rgItems,
                pcFilter,
                rgSortColumns,
                nSortColumns,
                nMaxCount,
                pExcludedItems);
  if ( CanCastTo < 0 )
    goto LABEL_21;
  v15 = (CExtensionList **)(v13 + 8);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)v13 + 8);
  v13[8] = 0LL;
  if ( InlineIsEqualGUID(&GUID_582cf6d4_faf0_48a9_9bce_56211d58880a, &GUID_00000000_0000_0000_c000_000000000046) )
  {
    *v15 = this;
    this->AddRef(this);
    CanCastTo = 0;
  }
  else
  {
    if ( InlineIsEqualGUID(v16, &GUID_d4a2dedc_093c_4f38_8499_10818ff121e2)
      || (this = (CExtensionList *)((char *)this + 8), InlineIsEqualGUID(
                                                         v17,
                                                         &GUID_582cf6d4_faf0_48a9_9bce_56211d58880a)) )
    {
      *v15 = this;
      CanCastTo = 0;
    }
    else
    {
      CanCastTo = Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IObjectArray>::CanCastTo(
                    (Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IObjectArray> *)&this->Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IExtensionListInternal,IObjectArray>,
                    v18,
                    (void **)v13 + 8,
                    v19);
      if ( CanCastTo < 0 )
        goto LABEL_13;
    }
    (*v15)->AddRef(*v15);
  }
LABEL_13:
  if ( CanCastTo < 0 )
    goto LABEL_21;
  *v11 = 0LL;
  if ( InlineIsEqualGUID(&GUID_d4a2dedc_093c_4f38_8499_10818ff121e2, &GUID_00000000_0000_0000_c000_000000000046) )
  {
    *v11 = v13;
    ((void (__fastcall *)(IExtensionList **))(*v13)[1].__vftable)(v13);
    CanCastTo = 0;
  }
  else
  {
    if ( InlineIsEqualGUID(v20, &GUID_d4a2dedc_093c_4f38_8499_10818ff121e2)
      || (++v13, InlineIsEqualGUID(v21, &GUID_582cf6d4_faf0_48a9_9bce_56211d58880a)) )
    {
      *v11 = v13;
      CanCastTo = 0;
    }
    else
    {
      CanCastTo = Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IObjectArray>::CanCastTo(
                    (Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IObjectArray> *)v13
                  + 1,
                    &GUID_d4a2dedc_093c_4f38_8499_10818ff121e2,
                    v11,
                    v22);
      if ( CanCastTo < 0 )
        goto LABEL_21;
    }
    (*(void (__fastcall **)(void *))(*(_QWORD *)*v11 + 8LL))(*v11);
  }
LABEL_21:
  if ( (Microsoft_Windows_Immersive_ShellEnableBits[0] & 8) != 0 )
    McTemplateU0(&MICROSOFT_TWINUI_PUBLISHER_Context, &AppList_GetFilteredAndSortedExtensionList_Stop, v12);
  Microsoft::WRL::ComPtr<CExtensionList>::InternalRelease((Microsoft::WRL::ComPtr<CExtensionList> *)&ppList);
  return (unsigned int)CanCastTo;
}
