/*
 * XREFs of Microsoft::WRL::InvokeTraits__2_::InvokeDelegates__lambda_33f44a328dc333c620a9ec760e3cd611__Windows::UI::Xaml::Interop::IBindableVectorChangedEventHandler_ @ 0x1803A4BA8
 * Callers:
 *     Microsoft::WRL::EventSource_Windows::UI::Xaml::Interop::IBindableVectorChangedEventHandler_Microsoft::WRL::InvokeModeOptions__2___::DoInvoke__lambda_33f44a328dc333c620a9ec760e3cd611___ @ 0x1803A46B4 (Microsoft--WRL--EventSource_Windows--UI--Xaml--Interop--IBindableVectorChangedEventHandler_Micro.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x18000D190 (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIUnknown@@@Details@WRL@Microsoft@@UEAAKXZ @ 0x180048000 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIUnknown@@@Detai.c)
 *     __security_check_cookie @ 0x180105D80 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801183B0 (_guard_dispatch_icall_nop.c)
 *     ??4?$ComPtr@VEventTargetArray@Details@WRL@Microsoft@@@WRL@Microsoft@@QEAAAEAV012@PEAVEventTargetArray@Details@12@@Z @ 0x1803A6C18 (--4-$ComPtr@VEventTargetArray@Details@WRL@Microsoft@@@WRL@Microsoft@@QEAAAEAV012@PEAVEventTarget.c)
 *     ?Remove@?$EventSource@U?$IEventHandler@PEAUIInspectable@@@Foundation@Windows@@U?$InvokeModeOptions@$0?1@WRL@Microsoft@@@WRL@Microsoft@@QEAAJUEventRegistrationToken@@@Z @ 0x1803ABD8C (-Remove@-$EventSource@U-$IEventHandler@PEAUIInspectable@@@Foundation@Windows@@U-$InvokeModeOptio.c)
 */

__int64 __fastcall Microsoft::WRL::InvokeTraits__2_::InvokeDelegates__lambda_33f44a328dc333c620a9ec760e3cd611__Windows::UI::Xaml::Interop::IBindableVectorChangedEventHandler_(
        _QWORD **a1,
        __int64 a2,
        __int64 a3)
{
  unsigned int v3; // esi
  unsigned int v5; // edi
  volatile int *v7; // rdx
  __int64 v8; // rbx
  _QWORD *v9; // r15
  _QWORD *i; // r14
  unsigned int v11; // eax
  int MatchingRestrictedErrorInfo; // ebx
  bool v13; // sf
  _QWORD v15[2]; // [rsp+20h] [rbp-58h] BYREF
  __int64 v16; // [rsp+30h] [rbp-48h] BYREF

  v3 = 0;
  v15[0] = 0LL;
  v5 = 0;
  Microsoft::WRL::ComPtr<Microsoft::WRL::Details::EventTargetArray>::operator=(v15);
  v8 = v15[0];
  v9 = *(_QWORD **)(v15[0] + 32LL);
  for ( i = *(_QWORD **)(v15[0] + 16LL); i != *(_QWORD **)(v8 + 24); ++i )
  {
    v11 = (*(__int64 (__fastcall **)(_QWORD, __int64, _QWORD))(*(_QWORD *)*i + 24LL))(
            *i,
            (**a1 + 16LL) & -(__int64)(**a1 != 0LL),
            *a1[1]);
    v5 = v11;
    if ( v11 == -2147417848 || v11 == -2147023174 || v11 == -1996357631 || v11 == -2147418105 || v11 == -2147418094 )
    {
      RoTransformError(v11, 0LL, 0LL);
      Microsoft::WRL::EventSource<Windows::Foundation::IEventHandler<IInspectable *>,Microsoft::WRL::InvokeModeOptions<-2>>::Remove(
        a3,
        *i);
      v5 = 0;
    }
    if ( (v5 & 0x80000000) != 0 )
    {
      if ( (unsigned int)IsErrorPropagationEnabled() )
      {
        v15[1] = *v9;
        v16 = 0LL;
        Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v16);
        MatchingRestrictedErrorInfo = RoGetMatchingRestrictedErrorInfo(v5, &v16);
        if ( MatchingRestrictedErrorInfo >= 0 )
          MatchingRestrictedErrorInfo = RoReportFailedDelegate(*i, v16);
        Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v16);
        v13 = MatchingRestrictedErrorInfo < 0;
        v8 = v15[0];
        if ( v13 )
          v3 = v5;
        v5 = v3;
        break;
      }
      RoTransformError(v5, 0LL, 0LL);
      v5 = 0;
    }
    ++v9;
  }
  Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IUnknown>::Release(v8, v7);
  return v5;
}
