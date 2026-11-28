/*
 * XREFs of ?_BuildAttributeAdorner@CThumbnailAdornerFactory@@AEAAJPEAUIShellItem2@@PEAPEAUIImageListImageDecorator@@@Z @ 0x1800135CC
 * Callers:
 *     ?GetThumbnailAdorner@CThumbnailAdornerFactory@@UEAAJPEAUIShellItem2@@HPEAPEAUIImageListImageDecorator@@@Z @ 0x1800133F0 (-GetThumbnailAdorner@CThumbnailAdornerFactory@@UEAAJPEAUIShellItem2@@HPEAPEAUIImageListImageDeco.c)
 * Callees:
 *     _CThumbnailAdornerFactory::_BuildAttributeAdorner_::_5_::_unnamed_type_iconMap_::__unnamed_type_iconMap_ @ 0x180013A20 (_CThumbnailAdornerFactory--_BuildAttributeAdorner_--_5_--_unnamed_type_iconMap_--__unnamed_type_.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18004BCA0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?IsEncryptedFileOverlayEnabled@@YA_NXZ @ 0x180071774 (-IsEncryptedFileOverlayEnabled@@YA_NXZ.c)
 *     ??_I@YAXPEAX_K1P6AX0@Z@Z @ 0x180094D74 (--_I@YAXPEAX_K1P6AX0@Z@Z.c)
 *     wistd::_Func_impl_wistd::_Callable_obj__lambda_4b2368be407b6adc7d68ead6363a57ea__0__wistd::details::function_allocator_wistd::_Func_class_enum_SHSTOCKICONID_wistd::_Nil_wistd::_Nil_wistd::_Nil_wistd::_Nil_wistd::_Nil_wistd::_Nil_wistd::_Nil____enum_SHSTOCKICONID_wistd::_Nil_wistd::_Nil_wistd::_Nil_wistd::_Nil_wistd::_Nil_wistd::_Nil_wistd::_Nil_::_Do_call @ 0x1800A0A70 (wistd--_Func_impl_wistd--_Callable_obj__lambda_4b2368be407b6adc7d68ead6363a57ea__0__wistd--detai.c)
 *     SHGetStockIconInfo @ 0x1800B6110 (SHGetStockIconInfo.c)
 *     __security_check_cookie @ 0x1800DF240 (__security_check_cookie.c)
 *     memset_0 @ 0x1800ECC36 (memset_0.c)
 *     _guard_dispatch_icall_nop @ 0x1800ECC70 (_guard_dispatch_icall_nop.c)
 *     ?CreateInstance@CIconOverlayAdorner@@SAJHW4Position@1@AEBU_GUID@@PEAPEAX@Z @ 0x1803C252C (-CreateInstance@CIconOverlayAdorner@@SAJHW4Position@1@AEBU_GUID@@PEAPEAX@Z.c)
 *     ?IsEdpProtected@EdpHelpers@@YA_NPEAUIShellItem2@@@Z @ 0x1803C2AC8 (-IsEdpProtected@EdpHelpers@@YA_NPEAUIShellItem2@@@Z.c)
 */

__int64 __fastcall CThumbnailAdornerFactory::_BuildAttributeAdorner(
        CThumbnailAdornerFactory *this,
        struct IShellItem2 *a2,
        struct IImageListImageDecorator **a3)
{
  int PolicyInt; // eax
  int v6; // ecx
  int *v7; // rdi
  __int64 v8; // rcx
  __int64 (*v9)(void); // rax
  SHSTOCKICONID v10; // eax
  SHSTOCKICONID v11; // ebx
  struct IShellItem2 *v12; // rdx
  __int64 v13; // rdi
  _QWORD *v14; // rbx
  HRESULT Instance; // eax
  __int64 v17; // r8
  unsigned int v18; // ebx
  __int64 v19; // rdx
  int v20; // [rsp+20h] [rbp-E0h] BYREF
  _BYTE v21[4]; // [rsp+24h] [rbp-DCh] BYREF
  _BYTE v22[8]; // [rsp+28h] [rbp-D8h] BYREF
  SHSTOCKICONINFO psii; // [rsp+30h] [rbp-D0h] BYREF
  int v24; // [rsp+250h] [rbp+150h] BYREF
  _QWORD v25[14]; // [rsp+258h] [rbp+158h] BYREF
  int v26; // [rsp+2C8h] [rbp+1C8h]
  _QWORD v27[14]; // [rsp+2D0h] [rbp+1D0h] BYREF
  _QWORD v28[6]; // [rsp+340h] [rbp+240h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+378h] [rbp+278h]

  *a3 = 0LL;
  if ( !IsEncryptedFileOverlayEnabled() )
    return 0LL;
  v24 = 0x2000;
  v25[0] = off_1804EA6F0;
  v26 = 0x4000000;
  v25[13] = v25;
  v27[0] = off_1804EA6C0;
  v27[13] = v27;
  PolicyInt = PolicyManager_GetPolicyInt(L"DataProtection", L"EDPShowIcons", &v20);
  v6 = v20;
  v7 = &v24;
  if ( PolicyInt < 0 )
    v6 = 0;
  v20 = v6;
  do
  {
    v8 = *((_QWORD *)v7 + 14);
    if ( !v8 )
      __fastfail(7u);
    v9 = *(__int64 (**)(void))(*(_QWORD *)v8 + 16LL);
    if ( v9 == wistd::_Func_impl_wistd::_Callable_obj__lambda_4b2368be407b6adc7d68ead6363a57ea__0__wistd::details::function_allocator_wistd::_Func_class_enum_SHSTOCKICONID_wistd::_Nil_wistd::_Nil_wistd::_Nil_wistd::_Nil_wistd::_Nil_wistd::_Nil_wistd::_Nil____enum_SHSTOCKICONID_wistd::_Nil_wistd::_Nil_wistd::_Nil_wistd::_Nil_wistd::_Nil_wistd::_Nil_wistd::_Nil_::_Do_call )
      v10 = (unsigned int)wistd::_Func_impl_wistd::_Callable_obj__lambda_4b2368be407b6adc7d68ead6363a57ea__0__wistd::details::function_allocator_wistd::_Func_class_enum_SHSTOCKICONID_wistd::_Nil_wistd::_Nil_wistd::_Nil_wistd::_Nil_wistd::_Nil_wistd::_Nil_wistd::_Nil____enum_SHSTOCKICONID_wistd::_Nil_wistd::_Nil_wistd::_Nil_wistd::_Nil_wistd::_Nil_wistd::_Nil_wistd::_Nil_::_Do_call();
    else
      v10 = (unsigned int)v9();
    v11 = v10;
    if ( v10 == -1 )
    {
      if ( ((unsigned int (__fastcall *)(struct IShellItem2 *, _QWORD, _BYTE *))a2->lpVtbl->GetAttributes)(
             a2,
             (unsigned int)*v7,
             v21) )
      {
        goto LABEL_10;
      }
      if ( EdpHelpers::IsEdpProtected((EdpHelpers *)a2, v12) )
      {
        if ( v20 != 1 )
          goto LABEL_10;
        v11 = SIID_DRIVEHDDVD|SIID_RECYCLERFULL|SIID_PRINTER;
      }
      else
      {
        v11 = SIID_PRINTERNET|0x80;
      }
    }
    if ( !((unsigned int (__fastcall *)(struct IShellItem2 *, _QWORD, _BYTE *))a2->lpVtbl->GetAttributes)(
            a2,
            (unsigned int)*v7,
            v22) )
    {
      psii.cbSize = 544;
      memset_0(&psii.hIcon, 0, 0x218uLL);
      Instance = SHGetStockIconInfo(v11, 0x4000u, &psii);
      v18 = Instance;
      if ( Instance < 0 )
      {
        v19 = 1153LL;
        goto LABEL_25;
      }
      Instance = CIconOverlayAdorner::CreateInstance((unsigned int)psii.iSysImageIndex, 0LL, v17, a3);
      v18 = Instance;
      if ( Instance >= 0 )
      {
        v18 = 0;
      }
      else
      {
        v19 = 1154LL;
LABEL_25:
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)v19,
          (unsigned int)"shell\\shell32\\adorner.cpp",
          (const char *)(unsigned int)Instance,
          v20);
      }
      `vector destructor iterator'(
        &v24,
        0x78uLL,
        2uLL,
        CThumbnailAdornerFactory::_BuildAttributeAdorner_::_5_::_unnamed_type_iconMap_::__unnamed_type_iconMap_);
      return v18;
    }
LABEL_10:
    v7 += 30;
  }
  while ( v7 != (int *)v28 );
  v13 = 2LL;
  v14 = v28;
  do
  {
    v14 -= 15;
    CThumbnailAdornerFactory::_BuildAttributeAdorner_::_5_::_unnamed_type_iconMap_::__unnamed_type_iconMap_(v14);
    --v13;
  }
  while ( v13 );
  return 0LL;
}
