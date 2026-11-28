/*
 * XREFs of ?GetAppIdFilteredExtensionList@CExtensionList@@UEAAJV?$function@$$A6A_NPEBG@Z@wistd@@PEAPEAUIExtensionList@@@Z @ 0x1803BF950
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18001BC58 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180020E44 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     InlineIsEqualGUID @ 0x18002C630 (InlineIsEqualGUID.c)
 *     _guard_dispatch_icall_nop @ 0x180065F90 (_guard_dispatch_icall_nop.c)
 *     ?CanCastTo@?$ImplementsHelper@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00UIObjectArray@@@Details@WRL@Microsoft@@IEAAJAEBU_GUID@@PEAPEAXPEA_N@Z @ 0x1800948DC (-CanCastTo@-$ImplementsHelper@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00UIObjectArray@@@Details.c)
 *     ?_Tidy@?$_Func_class@JJW4AppRequestHandledResult@ViewManagerInterop@Shell@Internal@Windows@@U_Nil@wistd@@U67@U67@U67@U67@@wistd@@IEAAXXZ @ 0x180375C68 (-_Tidy@-$_Func_class@JJW4AppRequestHandledResult@ViewManagerInterop@Shell@Internal@Windows@@U_Ni.c)
 *     ??$MakeAndInitialize@VCExtensionList@@V1@AEAV?$CCoSimpleArray@V?$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@V?$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@@@@@V?$function@$$A6A_NPEBG@Z@wistd@@@Details@WRL@Microsoft@@YAJPEAPEAVCExtensionList@@AEAV?$CCoSimpleArray@V?$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@V?$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@@@@@$$QEAV?$function@$$A6A_NPEBG@Z@wistd@@@Z @ 0x1803BDC4C (--$MakeAndInitialize@VCExtensionList@@V1@AEAV-$CCoSimpleArray@V-$ComPtr@UIExtensionListItem@@@WR.c)
 *     ?InternalRelease@?$ComPtr@VCExtensionList@@@WRL@Microsoft@@IEAAKXZ @ 0x1803C0748 (-InternalRelease@-$ComPtr@VCExtensionList@@@WRL@Microsoft@@IEAAKXZ.c)
 */

__int64 __fastcall CExtensionList::GetAppIdFilteredExtensionList(__int64 a1, __int64 a2, _QWORD *a3)
{
  int v6; // eax
  int CanCastTo; // ebx
  unsigned __int64 v8; // r9
  __int64 v9; // rdx
  __int64 v10; // rsi
  const GUID *v11; // rcx
  const GUID *v12; // rcx
  const GUID *v13; // rdx
  const GUID *v14; // rcx
  const GUID *v15; // rcx
  __int64 v16; // r8
  __int64 v17; // rcx
  __int64 v18; // rdx
  __int64 v19; // rdx
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]
  __int64 v22; // [rsp+50h] [rbp+8h] BYREF

  *a3 = 0LL;
  v22 = 0LL;
  Microsoft::WRL::ComPtr<CExtensionList>::InternalRelease(&v22);
  v6 = Microsoft::WRL::Details::MakeAndInitialize<CExtensionList,CExtensionList,CCoSimpleArray<Microsoft::WRL::ComPtr<IExtensionListItem>,4294967294,CSimpleArrayStandardCompareHelper<Microsoft::WRL::ComPtr<IExtensionListItem>>> &,wistd::function<bool (unsigned short const *)>>(
         &v22,
         a1 + 32,
         a2);
  CanCastTo = v6;
  if ( v6 < 0 )
  {
    v8 = (unsigned int)v6;
    v9 = 897LL;
LABEL_24:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v9,
      (__int64)"onecoreuap\\shell\\lib\\cul\\extensionpointshelpers.cpp",
      (const char *)v8);
    goto LABEL_25;
  }
  v10 = v22;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)(v22 + 64));
  *(_QWORD *)(v10 + 64) = 0LL;
  if ( InlineIsEqualGUID(&GUID_582cf6d4_faf0_48a9_9bce_56211d58880a, &GUID_00000000_0000_0000_c000_000000000046) )
  {
    *(_QWORD *)(v10 + 64) = a1;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)a1 + 8LL))(a1);
    CanCastTo = 0;
  }
  else
  {
    if ( InlineIsEqualGUID(v11, &GUID_d4a2dedc_093c_4f38_8499_10818ff121e2)
      || (a1 += 8LL, InlineIsEqualGUID(v12, &GUID_582cf6d4_faf0_48a9_9bce_56211d58880a)) )
    {
      *(_QWORD *)(v10 + 64) = a1;
      CanCastTo = 0;
    }
    else
    {
      CanCastTo = Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IObjectArray>::CanCastTo(
                    a1 + 8,
                    v13);
      if ( CanCastTo < 0 )
        goto LABEL_10;
    }
    (*(void (__fastcall **)(_QWORD))(**(_QWORD **)(v10 + 64) + 8LL))(*(_QWORD *)(v10 + 64));
  }
LABEL_10:
  if ( CanCastTo < 0 )
  {
    v9 = 898LL;
LABEL_23:
    v8 = (unsigned int)CanCastTo;
    goto LABEL_24;
  }
  *a3 = 0LL;
  if ( !InlineIsEqualGUID(&GUID_d4a2dedc_093c_4f38_8499_10818ff121e2, &GUID_00000000_0000_0000_c000_000000000046) )
  {
    if ( InlineIsEqualGUID(v14, &GUID_d4a2dedc_093c_4f38_8499_10818ff121e2) )
    {
      *a3 = v22;
    }
    else
    {
      if ( !InlineIsEqualGUID(v15, &GUID_582cf6d4_faf0_48a9_9bce_56211d58880a) )
      {
        CanCastTo = Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IObjectArray>::CanCastTo(
                      v16 + 8,
                      &GUID_d4a2dedc_093c_4f38_8499_10818ff121e2);
        if ( CanCastTo < 0 )
          goto LABEL_21;
        goto LABEL_19;
      }
      *a3 = v16;
    }
    CanCastTo = 0;
LABEL_19:
    (*(void (__fastcall **)(_QWORD))(*(_QWORD *)*a3 + 8LL))(*a3);
    goto LABEL_21;
  }
  v17 = v22;
  *a3 = v22;
  (*(void (__fastcall **)(__int64))(*(_QWORD *)v17 + 8LL))(v17);
  CanCastTo = 0;
LABEL_21:
  if ( CanCastTo < 0 )
  {
    v9 = 899LL;
    goto LABEL_23;
  }
LABEL_25:
  Microsoft::WRL::ComPtr<CExtensionList>::InternalRelease(&v22);
  wistd::_Func_class<long,long,enum Windows::Internal::Shell::ViewManagerInterop::AppRequestHandledResult,wistd::_Nil,wistd::_Nil,wistd::_Nil,wistd::_Nil,wistd::_Nil>::_Tidy(
    a2,
    v18);
  wistd::_Func_class<long,long,enum Windows::Internal::Shell::ViewManagerInterop::AppRequestHandledResult,wistd::_Nil,wistd::_Nil,wistd::_Nil,wistd::_Nil,wistd::_Nil>::_Tidy(
    a2,
    v19);
  return (unsigned int)CanCastTo;
}
