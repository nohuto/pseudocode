/*
 * XREFs of _lambda_c626059207f16d0fc672afa18deea4fb_::operator() @ 0x1801F2168
 * Callers:
 *     wistd::__function::__func__lambda_c626059207f16d0fc672afa18deea4fb__long___cdecl(long_IInspectable__)_::operator() @ 0x1801F2490 (wistd--__function--__func__lambda_c626059207f16d0fc672afa18deea4fb__long___cdecl(long_IInspectab.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007CD4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800564AC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x1800AE180 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 *     _lambda_1834cf786898de0e3d0f5f78a4e390ac_::operator() @ 0x1801F1FA0 (_lambda_1834cf786898de0e3d0f5f78a4e390ac_--operator().c)
 */

// local variable allocation has failed, the output may be wrong!
__int64 __fastcall lambda_c626059207f16d0fc672afa18deea4fb_::operator()(
        __int64 hr,
        IInspectable *result,
        __int64 (__fastcall ***a3)(_QWORD, GUID *, Microsoft::WRL::ComPtr<IImmersiveWindowManager> *))
{
  unsigned int v4; // ebx
  HRESULT v5; // eax
  unsigned int v6; // edx
  Microsoft::WRL::ComPtr<Windows::Internal::ComposableShell::Tabs::ITabTransferContext> context; // [rsp+28h] [rbp-29h] BYREF
  Microsoft::WRL::ComPtr<IImmersiveWindowManager> rawViewId; // [rsp+30h] [rbp-21h] BYREF
  HWND__ *applicationWindow; // [rsp+38h] [rbp-19h] BYREF
  __int64 v11; // [rsp+40h] [rbp-11h] BYREF
  wil::details::lambda_call<<lambda_1834cf786898de0e3d0f5f78a4e390ac> > callHandler; // [rsp+48h] [rbp-9h] BYREF
  _BYTE tabId[24]; // [rsp+70h] [rbp+1Fh] OVERLAPPED BYREF
  __int128 v14; // [rsp+88h] [rbp+37h]
  void *retaddr; // [rsp+B0h] [rbp+5Fh]

  callHandler.m_lambda.spThis = (const Microsoft::WRL::ComPtr<DragViewEventSource> *)-2LL;
  v4 = (unsigned int)result;
  v11 = 0LL;
  LOBYTE(context.ptr_) = 0;
  *(_QWORD *)&tabId[8] = hr;
  *(_QWORD *)&tabId[16] = hr + 8;
  *(_QWORD *)&v14 = &v11;
  *((_QWORD *)&v14 + 1) = &context;
  *(_OWORD *)&callHandler.m_lambda.operationId = *(_OWORD *)&tabId[8];
  *(_OWORD *)&callHandler.m_lambda.canceled = v14;
  if ( (int)result >= 0 )
  {
    *(_QWORD *)&tabId[8] = 0LL;
    *(_QWORD *)&tabId[16] = 0LL;
    rawViewId.ptr_ = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&rawViewId);
    v5 = (**a3)(a3, &GUID_577bd757_5821_56b8_9807_5520de0e4d2c, &rawViewId);
    v4 = v5;
    if ( v5 >= 0 )
    {
      v5 = ((__int64 (__fastcall *)(IImmersiveWindowManager *, _BYTE *))rawViewId.ptr_->__vftable[1].AddRef)(
             rawViewId.ptr_,
             &tabId[8]);
      v4 = v5;
      if ( v5 >= 0 )
      {
        v5 = ((__int64 (__fastcall *)(IImmersiveWindowManager *, Microsoft::WRL::ComPtr<Windows::Internal::ComposableShell::Tabs::ITabTransferContext> *))rawViewId.ptr_->__vftable[2].QueryInterface)(
               rawViewId.ptr_,
               &context);
        v4 = v5;
        if ( v5 >= 0 )
        {
          if ( !LOBYTE(context.ptr_) )
          {
            v5 = rawViewId.ptr_->__vftable[1].GetMobodyApplication(
                   rawViewId.ptr_,
                   (IImmersiveApplication **)&applicationWindow);
            v4 = v5;
            if ( v5 < 0 )
            {
              v6 = 763;
              goto LABEL_5;
            }
            if ( (_DWORD)applicationWindow )
              v11 = ~(_DWORD)applicationWindow;
          }
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&rawViewId);
          v4 = 0;
          goto LABEL_16;
        }
        v6 = 758;
      }
      else
      {
        v6 = 757;
      }
    }
    else
    {
      v6 = 756;
    }
LABEL_5:
    wil::details::in1diag3::Return_Hr(retaddr, v6, "shell\\twinui\\dragdrop\\lib\\dragview.cpp", v5);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&rawViewId);
    goto LABEL_16;
  }
  wil::details::in1diag3::Return_Hr(retaddr, 0x2EFu, "shell\\twinui\\dragdrop\\lib\\dragview.cpp", (HRESULT)result);
LABEL_16:
  tabId[0] = 0;
  lambda_1834cf786898de0e3d0f5f78a4e390ac_::operator()((_RTL_SRWLOCK ***)&callHandler.m_lambda.operationId);
  return v4;
}
