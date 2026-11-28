/*
 * XREFs of ?OnHostedApplicationReady@CAppInstanceView@@UEAAXXZ @ 0x1802F9AE0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180008AE8 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180023E24 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     McTemplateU0 @ 0x18002FB4C (McTemplateU0.c)
 *     _guard_dispatch_icall_nop @ 0x1800B1CC0 (_guard_dispatch_icall_nop.c)
 *     ??$As@UIPickerController@@@?$ComPtr@UIPickerInternal@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIPickerController@@@WRL@Microsoft@@@Details@12@@Z @ 0x1802F08F0 (--$As@UIPickerController@@@-$ComPtr@UIPickerInternal@@@WRL@Microsoft@@QEBAJV-$ComPtrRef@V-$ComPt.c)
 *     ??$WeakRefAs@V?$ComPtrRef@V?$ComPtr@UICachedFileUpdaterInternal@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@@YAJAEBVWeakRef@WRL@Microsoft@@V?$ComPtrRef@V?$ComPtr@UICachedFileUpdaterInternal@@@WRL@Microsoft@@@Details@12@@Z @ 0x1802F1578 (--$WeakRefAs@V-$ComPtrRef@V-$ComPtr@UICachedFileUpdaterInternal@@@WRL@Microsoft@@@Details@WRL@Mi.c)
 *     ?ResizeOwnedWindows@CAppInstanceView@@UEAAJXZ @ 0x1802FB040 (-ResizeOwnedWindows@CAppInstanceView@@UEAAJXZ.c)
 *     ?_SetPickerLocationTitle@CAppInstanceView@@AEAAJAEBVString@Internal@Windows@@_N@Z @ 0x1802FF390 (-_SetPickerLocationTitle@CAppInstanceView@@AEAAJAEBVString@Internal@Windows@@_N@Z.c)
 */

// Hidden C++ exception states: #wind=5
void __fastcall CAppInstanceView::OnHostedApplicationReady(IUnknown **this, __int64 a2, __int64 a3)
{
  HRESULT v4; // edi
  int v5; // eax
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+18h]
  void *v7; // [rsp+50h] [rbp+20h] BYREF
  void *v8; // [rsp+58h] [rbp+28h] BYREF
  void *ppvOut; // [rsp+60h] [rbp+30h] BYREF
  __int64 v10; // [rsp+68h] [rbp+38h] BYREF

  if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
    McTemplateU0(
      (__int64)MICROSOFT_TWINUI_PUBLISHER_Context,
      (__int64)&Picker_AppInstanceView_HostedApplication_Ready,
      a3);
  CAppInstanceView::_SetPickerLocationTitle(
    (CAppInstanceView *)(this - 15),
    (const struct Windows::Internal::String *)(this + 30),
    a3);
  ppvOut = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppvOut);
  if ( IUnknown_QueryService(
         *(this - 11),
         &IID_IApplicationInstanceViewTest,
         &GUID_e2ad0e73_3233_4421_b69c_df1bd1f9efc4,
         &ppvOut) >= 0 )
    (*(void (__fastcall **)(void *, _QWORD))(*(_QWORD *)ppvOut + 24LL))(ppvOut, *((unsigned int *)this + 33));
  v7 = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v7);
  if ( IUnknown_QueryService(*(this - 11), &IID_IPickerInternal, &GUID_75498f52_dbd6_430b_9062_14ac08383aa9, &v7) >= 0 )
  {
    (*(void (__fastcall **)(void *))(*(_QWORD *)v7 + 88LL))(v7);
    if ( this[25] )
    {
      v10 = 0LL;
      if ( (int)WeakRefAs<Microsoft::WRL::Details::ComPtrRef<Microsoft::WRL::ComPtr<ICachedFileUpdaterInternal>>>(
                  (Microsoft::WRL::WeakRef *)(this + 25),
                  &v10) < 0
        || (*(int (__fastcall **)(__int64))(*(_QWORD *)v10 + 48LL))(v10) < 0 )
      {
        goto LABEL_12;
      }
      v8 = 0LL;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v8);
      v4 = IUnknown_QueryService(
             *(this - 11),
             &IID_IFilePickerInternal,
             &GUID_2bd6990f_2d1a_4b5a_9d61_ab6229a36caa,
             &v8);
      if ( v4 >= 0 )
        v4 = (*(__int64 (__fastcall **)(void *))(*(_QWORD *)v8 + 72LL))(v8);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v8);
      if ( v4 < 0 )
      {
LABEL_12:
        v8 = 0LL;
        if ( (int)Microsoft::WRL::ComPtr<IPickerInternal>::As<IPickerController>(&v7, (__int64 *)&v8) >= 0 )
          (*(void (__fastcall **)(void *))(*(_QWORD *)v8 + 32LL))(v8);
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v8);
      }
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v10);
    }
  }
  v5 = CAppInstanceView::ResizeOwnedWindows((CAppInstanceView *)(this + 2));
  if ( v5 < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0x516,
      (__int64)"shell\\twinui\\picker\\apptoapp\\appinstview.cpp",
      (const char *)(unsigned int)v5);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v7);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppvOut);
}
