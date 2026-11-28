/*
 * XREFs of ?_InvokeAndClose@CAutoplayDialog@@AEAA_JG@Z @ 0x180175D98
 * Callers:
 *     ?OnOK@CAutoplayDialog@@MEAA_JG@Z @ 0x1801738B0 (-OnOK@CAutoplayDialog@@MEAA_JG@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007A34 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     __security_check_cookie @ 0x1800B0020 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800CC530 (_guard_dispatch_icall_nop.c)
 *     ?GetSelectedHandler@CAutoPlayHandlerChooser@@MEAAJPEAPEAUIAutoplayHandler@@@Z @ 0x18016DD30 (-GetSelectedHandler@CAutoPlayHandlerChooser@@MEAAJPEAPEAUIAutoplayHandler@@@Z.c)
 *     ?OnCancel@CAutoPlayHandlerChooser@@MEAA_JG@Z @ 0x18016E0B0 (-OnCancel@CAutoPlayHandlerChooser@@MEAA_JG@Z.c)
 *     ??0?$ActivityBase@VAutoplayUILogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z @ 0x1801717F8 (--0-$ActivityBase@VAutoplayUILogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProvide.c)
 *     ??1InvokeAutoplayHandler@AutoplayUITelemetry@@QEAA@XZ @ 0x180171C30 (--1InvokeAutoplayHandler@AutoplayUITelemetry@@QEAA@XZ.c)
 *     ?StartActivity@InvokeAutoplayHandler@AutoplayUITelemetry@@QEAAXPEBG@Z @ 0x180173A64 (-StartActivity@InvokeAutoplayHandler@AutoplayUITelemetry@@QEAAXPEBG@Z.c)
 *     ?Stop@InvokeAutoplayHandler@AutoplayUITelemetry@@QEAAXPEBGJ_N1@Z @ 0x180173F38 (-Stop@InvokeAutoplayHandler@AutoplayUITelemetry@@QEAAXPEBGJ_N1@Z.c)
 *     ?_ReportArrivalToResponseTime@CAutoplayDialog@@AEAAXXZ @ 0x1801770F4 (-_ReportArrivalToResponseTime@CAutoplayDialog@@AEAAXXZ.c)
 *     ?_ReportSqm@CAutoplayDialog@@AEAAXPEAUIAutoplayHandler@@@Z @ 0x180177DE4 (-_ReportSqm@CAutoplayDialog@@AEAAXPEAUIAutoplayHandler@@@Z.c)
 *     ?_SetDevicePathFromDeviceHandler@CAutoplayDialog@@AEAAJPEAUIAutoplayHandler@@@Z @ 0x180178300 (-_SetDevicePathFromDeviceHandler@CAutoplayDialog@@AEAAJPEAUIAutoplayHandler@@@Z.c)
 *     ?_UpdateConsent@CAutoplayDialog@@AEAAJPEAUIAutoplayHandler@@@Z @ 0x180178694 (-_UpdateConsent@CAutoplayDialog@@AEAAJPEAUIAutoplayHandler@@@Z.c)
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
  _BOOL8 v15; // rbx
  struct IAutoplayHandler *ppv; // [rsp+38h] [rbp-D0h] BYREF
  __int64 v18; // [rsp+40h] [rbp-C8h] BYREF
  _QWORD v19[40]; // [rsp+48h] [rbp-C0h] BYREF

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
  wil::ActivityBase<AutoplayUILogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<AutoplayUILogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>((struct wil::details::IFailureCallback *)v19);
  v5 = *v1;
  v19[0] = &AutoplayUITelemetry::InvokeAutoplayHandler::`vftable';
  AutoplayUITelemetry::InvokeAutoplayHandler::StartActivity((AutoplayUITelemetry::InvokeAutoplayHandler *)v19, v5);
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
  v18 = 0LL;
  if ( !ppv
    || ((*(void (__fastcall **)(struct IAutoplayHandler *, char *, __int64 *, _QWORD))(*(_QWORD *)ppv + 216LL))(
          ppv,
          (char *)&v18 + 4,
          &v18,
          0LL),
        !(_DWORD)v18) )
  {
    v4 = 0;
  }
  AutoplayUITelemetry::InvokeAutoplayHandler::Stop(
    (AutoplayUITelemetry::InvokeAutoplayHandler *)v19,
    *v1,
    SelectedHandler,
    HIDWORD(v18) != 0,
    v4);
  CAutoplayDialog::_ReportSqm(this, ppv);
  if ( *((_DWORD *)this + 83) )
    CAutoplayDialog::_ReportArrivalToResponseTime(this);
  v15 = CAutoPlayHandlerChooser::OnCancel(this);
  AutoplayUITelemetry::InvokeAutoplayHandler::~InvokeAutoplayHandler((AutoplayUITelemetry::InvokeAutoplayHandler *)v19);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppv);
  return v15;
}
