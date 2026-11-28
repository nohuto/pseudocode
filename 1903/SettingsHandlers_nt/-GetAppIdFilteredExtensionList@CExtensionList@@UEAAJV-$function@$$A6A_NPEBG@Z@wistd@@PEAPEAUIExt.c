/*
 * XREFs of ?GetAppIdFilteredExtensionList@CExtensionList@@UEAAJV?$function@$$A6A_NPEBG@Z@wistd@@PEAPEAUIExtensionList@@@Z @ 0x1801E7940
 * Callers:
 *     <none>
 * Callees:
 *     ?InlineIsEqualGUID@@YAHAEBU_GUID@@0@Z @ 0x180011694 (-InlineIsEqualGUID@@YAHAEBU_GUID@@0@Z.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180013414 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     _guard_dispatch_icall_nop @ 0x1800A0DF0 (_guard_dispatch_icall_nop.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800ACD68 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$MakeAndInitialize@VCExtensionList@@V1@AEAV?$CCoSimpleArray@V?$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@V?$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@@@@@V?$function@$$A6A_NPEBG@Z@wistd@@@Details@WRL@Microsoft@@YAJPEAPEAVCExtensionList@@AEAV?$CCoSimpleArray@V?$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@V?$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@@@@@$$QEAV?$function@$$A6A_NPEBG@Z@wistd@@@Z @ 0x1801E459C (--$MakeAndInitialize@VCExtensionList@@V1@AEAV-$CCoSimpleArray@V-$ComPtr@UIExtensionListItem@@@WR.c)
 *     ?CanCastTo@?$ImplementsHelper@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00UIExtensionListInternal@@UIObjectArray@@@Details@WRL@Microsoft@@IEAAJAEBU_GUID@@PEAPEAXPEA_N@Z @ 0x1801E5E6C (-CanCastTo@-$ImplementsHelper@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00UIExtensionListInternal.c)
 *     ?InternalRelease@?$ComPtr@VCExtensionList@@@WRL@Microsoft@@IEAAKXZ @ 0x1801E96A0 (-InternalRelease@-$ComPtr@VCExtensionList@@@WRL@Microsoft@@IEAAKXZ.c)
 */

__int64 __fastcall CExtensionList::GetAppIdFilteredExtensionList(__int64 a1, __int64 a2, _QWORD *a3)
{
  int v6; // eax
  unsigned int v7; // esi
  __int64 v8; // rcx
  __int64 v10; // rsi
  const struct _GUID *v11; // rcx
  const struct _GUID *v12; // r9
  int CanCastTo; // ebx
  __int64 v14; // rdx
  const struct _GUID *v15; // rcx
  const struct _GUID *v16; // rdx
  __int64 v17; // rcx
  __int64 v18; // rcx
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]
  __int64 v20; // [rsp+40h] [rbp+8h] BYREF

  *a3 = 0LL;
  v20 = 0LL;
  Microsoft::WRL::ComPtr<CExtensionList>::InternalRelease(&v20);
  v6 = Microsoft::WRL::Details::MakeAndInitialize<CExtensionList,CExtensionList,CCoSimpleArray<Microsoft::WRL::ComPtr<IExtensionListItem>,4294967294,CSimpleArrayStandardCompareHelper<Microsoft::WRL::ComPtr<IExtensionListItem>>> &,wistd::function<bool (unsigned short const *)>>(
         &v20,
         a1 + 32,
         a2);
  v7 = v6;
  if ( v6 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      897LL,
      (__int64)"onecore\\shell\\lib\\cul\\extensionpointshelpers.cpp",
      (const char *)(unsigned int)v6);
    Microsoft::WRL::ComPtr<CExtensionList>::InternalRelease(&v20);
    v8 = *(_QWORD *)(a2 + 112);
    if ( v8 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v8 + 24LL))(v8);
    return v7;
  }
  v10 = v20;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)(v20 + 64));
  *(_QWORD *)(v10 + 64) = 0LL;
  if ( InlineIsEqualGUID(&GUID_582cf6d4_faf0_48a9_9bce_56211d58880a, &GUID_00000000_0000_0000_c000_000000000046) )
  {
    *(_QWORD *)(v10 + 64) = a1;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)a1 + 8LL))(a1);
    CanCastTo = 0;
  }
  else
  {
    if ( InlineIsEqualGUID(v11, &GUID_d4a2dedc_093c_4f38_8499_10818ff121e2) )
    {
      *(_QWORD *)(v10 + 64) = a1;
      CanCastTo = 0;
    }
    else
    {
      CanCastTo = Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IExtensionListInternal,IObjectArray>::CanCastTo(
                    a1 + 8,
                    v12);
      if ( CanCastTo < 0 )
        goto LABEL_11;
    }
    (*(void (__fastcall **)(_QWORD))(**(_QWORD **)(v10 + 64) + 8LL))(*(_QWORD *)(v10 + 64));
  }
LABEL_11:
  if ( CanCastTo < 0 )
  {
    v14 = 898LL;
LABEL_21:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v14,
      (__int64)"onecore\\shell\\lib\\cul\\extensionpointshelpers.cpp",
      (const char *)(unsigned int)CanCastTo);
    goto LABEL_22;
  }
  *a3 = 0LL;
  if ( InlineIsEqualGUID(&GUID_d4a2dedc_093c_4f38_8499_10818ff121e2, &GUID_00000000_0000_0000_c000_000000000046) )
  {
    v17 = v20;
    *a3 = v20;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v17 + 8LL))(v17);
    CanCastTo = 0;
  }
  else
  {
    if ( InlineIsEqualGUID(v15, &GUID_d4a2dedc_093c_4f38_8499_10818ff121e2) )
    {
      CanCastTo = 0;
      *a3 = v20;
    }
    else
    {
      CanCastTo = Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IExtensionListInternal,IObjectArray>::CanCastTo(
                    v20 + 8,
                    v16);
      if ( CanCastTo < 0 )
        goto LABEL_19;
    }
    (*(void (__fastcall **)(_QWORD))(*(_QWORD *)*a3 + 8LL))(*a3);
  }
LABEL_19:
  if ( CanCastTo < 0 )
  {
    v14 = 899LL;
    goto LABEL_21;
  }
LABEL_22:
  Microsoft::WRL::ComPtr<CExtensionList>::InternalRelease(&v20);
  v18 = *(_QWORD *)(a2 + 112);
  if ( v18 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v18 + 24LL))(v18);
  return (unsigned int)CanCastTo;
}
