/*
 * XREFs of ?_InvokeAndClose@CAutoplayDialog@@AEAA_JG@Z @ 0x1801000BC
 * Callers:
 *     ?OnOK@CAutoplayDialog@@MEAA_JG@Z @ 0x1800FE030 (-OnOK@CAutoplayDialog@@MEAA_JG@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18001BC58 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?StopWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ @ 0x180021418 (-StopWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ.c)
 *     __security_check_cookie @ 0x180057920 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180065F90 (_guard_dispatch_icall_nop.c)
 *     ?GetSelectedHandler@CAutoPlayHandlerChooser@@MEAAJPEAPEAUIAutoplayHandler@@@Z @ 0x1800F8CC0 (-GetSelectedHandler@CAutoPlayHandlerChooser@@MEAAJPEAPEAUIAutoplayHandler@@@Z.c)
 *     ?OnCancel@CAutoPlayHandlerChooser@@MEAA_JG@Z @ 0x1800F9040 (-OnCancel@CAutoPlayHandlerChooser@@MEAA_JG@Z.c)
 *     ??0?$ActivityBase@VAutoplayUILogging@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z @ 0x1800FC200 (--0-$ActivityBase@VAutoplayUILogging@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderTyp.c)
 *     ??1?$ActivityData@VAutoplayUILogging@@U_TlgReflectorTag_Param0IsProviderType@@@?$ActivityBase@VAutoplayUILogging@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@XZ @ 0x1800FC4A8 (--1-$ActivityData@VAutoplayUILogging@@U_TlgReflectorTag_Param0IsProviderType@@@-$Ac_ea_1800FC4A8.c)
 *     ?Destroy@?$ActivityBase@VAutoplayUILogging@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@IEAAXXZ @ 0x1800FC700 (-Destroy@-$ActivityBase@VAutoplayUILogging@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProvi.c)
 *     ?StartActivity@InvokeAutoplayHandler@AutoplayUITelemetry@@QEAAXPEBG@Z @ 0x1800FE144 (-StartActivity@InvokeAutoplayHandler@AutoplayUITelemetry@@QEAAXPEBG@Z.c)
 *     ?Stop@InvokeAutoplayHandler@AutoplayUITelemetry@@QEAAXPEBGJ_N1@Z @ 0x1800FE57C (-Stop@InvokeAutoplayHandler@AutoplayUITelemetry@@QEAAXPEBGJ_N1@Z.c)
 *     ?_ReportArrivalToResponseTime@CAutoplayDialog@@AEAAXXZ @ 0x18010137C (-_ReportArrivalToResponseTime@CAutoplayDialog@@AEAAXXZ.c)
 *     ?_ReportSqm@CAutoplayDialog@@AEAAXPEAUIAutoplayHandler@@@Z @ 0x180101F5C (-_ReportSqm@CAutoplayDialog@@AEAAXPEAUIAutoplayHandler@@@Z.c)
 *     ?_SetDevicePathFromDeviceHandler@CAutoplayDialog@@AEAAJPEAUIAutoplayHandler@@@Z @ 0x18010243C (-_SetDevicePathFromDeviceHandler@CAutoplayDialog@@AEAAJPEAUIAutoplayHandler@@@Z.c)
 *     ?_UpdateConsent@CAutoplayDialog@@AEAAJPEAUIAutoplayHandler@@@Z @ 0x1801027A0 (-_UpdateConsent@CAutoplayDialog@@AEAAJPEAUIAutoplayHandler@@@Z.c)
 *     ?reset@?$shared_object@V?$ActivityData@VAutoplayUILogging@@U_TlgReflectorTag_Param0IsProviderType@@@?$ActivityBase@VAutoplayUILogging@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@@details@wil@@QEAAXXZ @ 0x180102BA4 (-reset@-$shared_object@V-$ActivityData@VAutoplayUILogging@@U_TlgReflectorTag_Param0_ea_180102BA4.c)
 */

_BOOL8 __fastcall CAutoplayDialog::_InvokeAndClose(CAutoplayDialog *this)
{
  PCWSTR *v1; // rsi
  HRESULT SelectedHandler; // edi
  bool v4; // r14
  const WCHAR *v5; // rdx
  __int64 v6; // rcx
  unsigned __int64 v7; // r15
  const WCHAR *v8; // r8
  struct IAutoplayHandler *v9; // rcx
  __int64 v10; // rdx
  HRESULT v11; // eax
  _WORD *v12; // rax
  const WCHAR *v13; // r8
  const WCHAR *v14; // r8
  _BOOL8 v15; // rax
  _BOOL8 v16; // rbx
  struct IAutoplayHandler *ppv; // [rsp+38h] [rbp-D0h] BYREF
  __int64 v19; // [rsp+40h] [rbp-C8h] BYREF
  void **v20; // [rsp+48h] [rbp-C0h] BYREF
  char v21[24]; // [rsp+50h] [rbp-B8h] BYREF
  int v22; // [rsp+68h] [rbp-A0h]
  int v23[62]; // [rsp+80h] [rbp-88h] BYREF
  char v24[16]; // [rsp+178h] [rbp+70h] BYREF

  v1 = (PCWSTR *)((char *)this + 344);
  SelectedHandler = 0;
  ppv = 0LL;
  v4 = 1;
  *((_DWORD *)this + 100) = 1;
  if ( !*((_QWORD *)this + 43) )
  {
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppv);
    SelectedHandler = CAutoPlayHandlerChooser::GetSelectedHandler(this, &ppv);
    if ( SelectedHandler >= 0 )
      SelectedHandler = (*(__int64 (__fastcall **)(struct IAutoplayHandler *, PCWSTR *))(*(_QWORD *)ppv + 32LL))(
                          ppv,
                          v1);
  }
  wil::ActivityBase<AutoplayUILogging,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<AutoplayUILogging,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>((struct wil::details::IFailureCallback *)&v20);
  v5 = *v1;
  v20 = &AutoplayUITelemetry::InvokeAutoplayHandler::`vftable';
  AutoplayUITelemetry::InvokeAutoplayHandler::StartActivity((AutoplayUITelemetry::InvokeAutoplayHandler *)&v20, v5);
  if ( SelectedHandler < 0 )
    goto LABEL_55;
  if ( *((_QWORD *)this + 55) )
  {
    SelectedHandler = (*(__int64 (__fastcall **)(struct IAutoplayHandler *, _QWORD))(*(_QWORD *)ppv + 128LL))(
                        ppv,
                        *((_QWORD *)this + 2));
    if ( SelectedHandler >= 0 )
    {
      SelectedHandler = (*(__int64 (__fastcall **)(struct IAutoplayHandler *, _QWORD))(*(_QWORD *)ppv + 136LL))(
                          ppv,
                          *((_QWORD *)this + 55));
      if ( SelectedHandler >= 0 )
      {
        SelectedHandler = (*(__int64 (__fastcall **)(struct IAutoplayHandler *, char *))(*(_QWORD *)ppv + 144LL))(
                            ppv,
                            (char *)this + 112);
        if ( SelectedHandler >= 0 )
        {
LABEL_53:
          v11 = (*(__int64 (__fastcall **)(struct IAutoplayHandler *, _QWORD))(*(_QWORD *)ppv + 184LL))(
                  ppv,
                  *((_QWORD *)this + 28));
          goto LABEL_54;
        }
      }
    }
    goto LABEL_55;
  }
  if ( *((_QWORD *)this + 42) )
  {
    v6 = *((_QWORD *)this + 52);
    if ( v6 )
    {
      v7 = (unsigned __int64)L"ProximityAlternate" & -(__int64)(*((_DWORD *)this + 97) != 0);
      (*(void (__fastcall **)(__int64, _QWORD, PCWSTR, unsigned __int64))(*(_QWORD *)v6 + 104LL))(v6, 0LL, *v1, v7);
      if ( *((_DWORD *)this + 74) )
      {
        v8 = *v1;
      }
      else
      {
        if ( *((_DWORD *)this + 83) || (*((_BYTE *)this + 328) & 1) != 0 )
          goto LABEL_18;
        v8 = L"MSPromptEachTime";
      }
      (*(void (__fastcall **)(_QWORD, __int64, const WCHAR *, unsigned __int64))(**((_QWORD **)this + 52) + 104LL))(
        *((_QWORD *)this + 52),
        1LL,
        v8,
        v7);
    }
LABEL_18:
    if ( !StrCmpW(*v1, L"MSTakeNoAction") )
      goto LABEL_55;
    v9 = ppv;
    if ( !ppv )
    {
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppv);
      SelectedHandler = CoCreateInstance(
                          &CLSID_AutoplayHandler,
                          0LL,
                          3u,
                          &GUID_d38d6ad9_8a0f_4d03_9a5b_cb3ca657a39f,
                          (LPVOID *)&ppv);
      if ( SelectedHandler < 0 )
        goto LABEL_55;
      SelectedHandler = (*(__int64 (__fastcall **)(struct IAutoplayHandler *, PCWSTR))(*(_QWORD *)ppv + 24LL))(ppv, *v1);
      if ( SelectedHandler < 0 )
        goto LABEL_55;
      v9 = ppv;
    }
    v10 = *((_QWORD *)this + 42);
    goto LABEL_21;
  }
  v12 = (_WORD *)*((_QWORD *)this + 54);
  if ( v12 && *v12 )
  {
    (*(void (__fastcall **)(_QWORD, _QWORD, PCWSTR))(**((_QWORD **)this + 51) + 104LL))(
      *((_QWORD *)this + 51),
      0LL,
      *v1);
    if ( *((_DWORD *)this + 74) )
    {
      v13 = *v1;
    }
    else
    {
      if ( *((_DWORD *)this + 83) || (*((_BYTE *)this + 328) & 1) != 0 )
        goto LABEL_33;
      v13 = L"MSPromptEachTime";
    }
    (*(void (__fastcall **)(_QWORD, __int64, const WCHAR *))(**((_QWORD **)this + 51) + 104LL))(
      *((_QWORD *)this + 51),
      1LL,
      v13);
LABEL_33:
    if ( !StrCmpW(*v1, L"MSTakeNoAction") )
      goto LABEL_55;
    v9 = ppv;
    if ( !ppv )
    {
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppv);
      SelectedHandler = CoCreateInstance(
                          &CLSID_AutoplayHandler,
                          0LL,
                          3u,
                          &GUID_d38d6ad9_8a0f_4d03_9a5b_cb3ca657a39f,
                          (LPVOID *)&ppv);
      if ( SelectedHandler < 0 )
        goto LABEL_55;
      SelectedHandler = (*(__int64 (__fastcall **)(struct IAutoplayHandler *, PCWSTR))(*(_QWORD *)ppv + 24LL))(ppv, *v1);
      if ( SelectedHandler < 0 )
        goto LABEL_55;
      v9 = ppv;
    }
    v10 = *((_QWORD *)this + 54);
LABEL_21:
    v11 = (*(__int64 (__fastcall **)(struct IAutoplayHandler *, __int64, _QWORD, _QWORD))(*(_QWORD *)v9 + 192LL))(
            v9,
            v10,
            *((unsigned int *)this + 88),
            *((unsigned int *)this + 83));
LABEL_54:
    SelectedHandler = v11;
    goto LABEL_55;
  }
  (*(void (__fastcall **)(_QWORD, _QWORD, PCWSTR))(**((_QWORD **)this + 51) + 104LL))(*((_QWORD *)this + 51), 0LL, *v1);
  if ( *((_DWORD *)this + 74) )
  {
    v14 = *v1;
  }
  else
  {
    if ( *((_DWORD *)this + 83) || (*((_BYTE *)this + 328) & 1) != 0 )
      goto LABEL_45;
    v14 = L"MSPromptEachTime";
  }
  (*(void (__fastcall **)(_QWORD, __int64, const WCHAR *))(**((_QWORD **)this + 51) + 104LL))(
    *((_QWORD *)this + 51),
    1LL,
    v14);
LABEL_45:
  (*(void (__fastcall **)(_QWORD))(**((_QWORD **)this + 51) + 40LL))(*((_QWORD *)this + 51));
  if ( !StrCmpW(*v1, L"MSTakeNoAction") )
    goto LABEL_55;
  if ( !ppv )
  {
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppv);
    SelectedHandler = CoCreateInstance(
                        &CLSID_AutoplayHandler,
                        0LL,
                        3u,
                        &GUID_d38d6ad9_8a0f_4d03_9a5b_cb3ca657a39f,
                        (LPVOID *)&ppv);
    if ( SelectedHandler < 0 )
      goto LABEL_55;
    SelectedHandler = (*(__int64 (__fastcall **)(struct IAutoplayHandler *, PCWSTR))(*(_QWORD *)ppv + 24LL))(ppv, *v1);
    if ( SelectedHandler < 0 )
      goto LABEL_55;
    SelectedHandler = CAutoplayDialog::_SetDevicePathFromDeviceHandler(this, ppv);
  }
  if ( SelectedHandler >= 0 )
  {
    if ( !*((_DWORD *)this + 83) )
      CAutoplayDialog::_UpdateConsent(this, ppv);
    goto LABEL_53;
  }
LABEL_55:
  v19 = 0LL;
  if ( !ppv
    || ((*(void (__fastcall **)(struct IAutoplayHandler *, char *, __int64 *, _QWORD))(*(_QWORD *)ppv + 216LL))(
          ppv,
          (char *)&v19 + 4,
          &v19,
          0LL),
        !(_DWORD)v19) )
  {
    v4 = 0;
  }
  AutoplayUITelemetry::InvokeAutoplayHandler::Stop(
    (AutoplayUITelemetry::InvokeAutoplayHandler *)&v20,
    *v1,
    SelectedHandler,
    HIDWORD(v19) != 0,
    v4);
  CAutoplayDialog::_ReportSqm(this, ppv);
  if ( *((_DWORD *)this + 83) )
    CAutoplayDialog::_ReportArrivalToResponseTime(this);
  v15 = CAutoPlayHandlerChooser::OnCancel(this);
  v20 = &AutoplayUITelemetry::InvokeAutoplayHandler::`vftable';
  v16 = v15;
  wil::ActivityBase<AutoplayUILogging,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>::Destroy(&v20);
  wil::details::shared_object<wil::ActivityBase<AutoplayUILogging,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>::ActivityData<AutoplayUILogging,_TlgReflectorTag_Param0IsProviderType>>::reset(v24);
  wil::ActivityBase<AutoplayUILogging,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>::ActivityData<AutoplayUILogging,_TlgReflectorTag_Param0IsProviderType>::~ActivityData<AutoplayUILogging,_TlgReflectorTag_Param0IsProviderType>(v23);
  if ( v22 )
    wil::details::ThreadFailureCallbackHolder::StopWatching((wil::details::ThreadFailureCallbackHolder *)v21);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppv);
  return v16;
}
