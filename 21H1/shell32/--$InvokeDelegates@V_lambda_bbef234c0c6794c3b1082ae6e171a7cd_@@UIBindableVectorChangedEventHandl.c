/*
 * XREFs of ??$InvokeDelegates@V_lambda_bbef234c0c6794c3b1082ae6e171a7cd_@@UIBindableVectorChangedEventHandler@Interop@Xaml@UI@Windows@@@?$InvokeTraits@$0?1@WRL@Microsoft@@SGJV_lambda_bbef234c0c6794c3b1082ae6e171a7cd_@@PAVEventTargetArray@Details@12@PAV?$EventSource@UIBindableVectorChangedEventHandler@Interop@Xaml@UI@Windows@@U?$InvokeModeOptions@$0?1@WRL@Microsoft@@@12@@Z @ 0x69997549
 * Callers:
 *     ??$DoInvoke@V_lambda_bbef234c0c6794c3b1082ae6e171a7cd_@@@?$EventSource@UIBindableVectorChangedEventHandler@Interop@Xaml@UI@Windows@@U?$InvokeModeOptions@$0?1@WRL@Microsoft@@@WRL@Microsoft@@AAEJV_lambda_bbef234c0c6794c3b1082ae6e171a7cd_@@@Z @ 0x699973AA (--$DoInvoke@V_lambda_bbef234c0c6794c3b1082ae6e171a7cd_@@@-$EventSource@UIBindableVectorChangedEv.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIUnknown@@@Details@WRL@Microsoft@@UAGKXZ @ 0x698E0900 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIUnknown@@@Detai.c)
 *     ?InternalRelease@?$ComPtr@UIPersistString2@@@WRL@Microsoft@@IAEKXZ @ 0x698E3400 (-InternalRelease@-$ComPtr@UIPersistString2@@@WRL@Microsoft@@IAEKXZ.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 *     ??4?$ComPtr@VEventTargetArray@Details@WRL@Microsoft@@@WRL@Microsoft@@QAEAAV012@PAVEventTargetArray@Details@12@@Z @ 0x69BC79EB (--4-$ComPtr@VEventTargetArray@Details@WRL@Microsoft@@@WRL@Microsoft@@QAEAAV012@PAVEventTargetArr.c)
 *     ?Remove@?$EventSource@UIBindableVectorChangedEventHandler@Interop@Xaml@UI@Windows@@U?$InvokeModeOptions@$0?1@WRL@Microsoft@@@WRL@Microsoft@@QAEJUEventRegistrationToken@@@Z @ 0x69BCB65B (-Remove@-$EventSource@UIBindableVectorChangedEventHandler@Interop@Xaml@UI@Windows@@U-$InvokeMode.c)
 */

int __thiscall Microsoft::WRL::InvokeTraits<-2>::InvokeDelegates<_lambda_bbef234c0c6794c3b1082ae6e171a7cd_,Windows::UI::Xaml::Interop::IBindableVectorChangedEventHandler>(
        void *this,
        _DWORD *a2,
        _DWORD *a3)
{
  int v3; // edi
  _DWORD *v4; // ebx
  int v5; // eax
  _DWORD *v6; // ebx
  int i; // [esp+18h] [ebp-18h]
  int v9[5]; // [esp+1Ch] [ebp-14h] BYREF

  v3 = 0;
  v9[4] = 0;
  Microsoft::WRL::ComPtr<Microsoft::WRL::Details::EventTargetArray>::operator=(this);
  v4 = (_DWORD *)MEMORY[0xC];
  for ( i = MEMORY[0x14]; ; i += 4 )
  {
    v9[0] = (int)v4;
    if ( v4 == (_DWORD *)MEMORY[0x10] )
      break;
    v5 = (*(int (__thiscall **)(_DWORD, _DWORD, int, _DWORD))(*(_DWORD *)*v4 + 12))(
           *(_DWORD *)(*(_DWORD *)*v4 + 12),
           *v4,
           *a2 != 0 ? *a2 + 8 : 0,
           *a3);
    v3 = v5;
    if ( v5 == -2147417848 || v5 == -2147023174 || v5 == -1996357631 || v5 == -2147418105 || v5 == -2147418094 )
    {
      RoTransformError(v5, 0, 0);
      v6 = (_DWORD *)v9[0];
      Microsoft::WRL::EventSource<Windows::UI::Xaml::Interop::IBindableVectorChangedEventHandler,Microsoft::WRL::InvokeModeOptions<-2>>::Remove(
        *(_DWORD *)v9[0],
        *(int *)v9[0] >> 31);
      v3 = 0;
    }
    else
    {
      v6 = (_DWORD *)v9[0];
    }
    if ( v3 < 0 )
    {
      if ( IsErrorPropagationEnabled() )
      {
        v9[0] = 0;
        Microsoft::WRL::ComPtr<IPersistString2>::InternalRelease(v9);
        if ( (int)RoGetMatchingRestrictedErrorInfo(v3, v9) >= 0 && (int)RoReportFailedDelegate(*v6, v9[0]) >= 0 )
          v3 = 0;
        Microsoft::WRL::ComPtr<IPersistString2>::InternalRelease(v9);
        break;
      }
      RoTransformError(v3, 0, 0);
      v3 = 0;
    }
    v4 = v6 + 1;
  }
  Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IUnknown>::Release(0);
  return v3;
}
