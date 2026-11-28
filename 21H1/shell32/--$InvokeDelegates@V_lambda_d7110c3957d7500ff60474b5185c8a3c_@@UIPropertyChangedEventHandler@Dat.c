/*
 * XREFs of ??$InvokeDelegates@V_lambda_d7110c3957d7500ff60474b5185c8a3c_@@UIPropertyChangedEventHandler@Data@Xaml@UI@Windows@@@?$InvokeTraits@$0?1@WRL@Microsoft@@SGJV_lambda_d7110c3957d7500ff60474b5185c8a3c_@@PAVEventTargetArray@Details@12@PAV?$EventSource@UIPropertyChangedEventHandler@Data@Xaml@UI@Windows@@U?$InvokeModeOptions@$0?1@WRL@Microsoft@@@12@@Z @ 0x6999743A
 * Callers:
 *     ??$DoInvoke@V_lambda_d7110c3957d7500ff60474b5185c8a3c_@@@?$EventSource@UIPropertyChangedEventHandler@Data@Xaml@UI@Windows@@U?$InvokeModeOptions@$0?1@WRL@Microsoft@@@WRL@Microsoft@@AAEJV_lambda_d7110c3957d7500ff60474b5185c8a3c_@@@Z @ 0x69997350 (--$DoInvoke@V_lambda_d7110c3957d7500ff60474b5185c8a3c_@@@-$EventSource@UIPropertyChangedEventHan.c)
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

int __thiscall Microsoft::WRL::InvokeTraits<-2>::InvokeDelegates<_lambda_d7110c3957d7500ff60474b5185c8a3c_,Windows::UI::Xaml::Data::IPropertyChangedEventHandler>(
        void *this,
        _DWORD *a2,
        _DWORD *a3)
{
  int v3; // edi
  _DWORD *v4; // ebx
  int v5; // eax
  int v7[5]; // [esp+18h] [ebp-14h] BYREF

  v3 = 0;
  v7[4] = 0;
  Microsoft::WRL::ComPtr<Microsoft::WRL::Details::EventTargetArray>::operator=(this);
  v4 = (_DWORD *)MEMORY[0xC];
  v7[0] = MEMORY[0x14];
  while ( v4 != (_DWORD *)MEMORY[0x10] )
  {
    v5 = (*(int (__thiscall **)(_DWORD, _DWORD, _DWORD, _DWORD))(*(_DWORD *)*v4 + 12))(
           *(_DWORD *)(*(_DWORD *)*v4 + 12),
           *v4,
           *a2,
           *a3);
    v3 = v5;
    if ( v5 == -2147417848 || v5 == -2147023174 || v5 == -1996357631 || v5 == -2147418105 || v5 == -2147418094 )
    {
      RoTransformError(v5, 0, 0);
      Microsoft::WRL::EventSource<Windows::UI::Xaml::Interop::IBindableVectorChangedEventHandler,Microsoft::WRL::InvokeModeOptions<-2>>::Remove(
        *v4,
        (int)*v4 >> 31);
      v3 = 0;
    }
    if ( v3 < 0 )
    {
      if ( IsErrorPropagationEnabled() )
      {
        v7[0] = 0;
        Microsoft::WRL::ComPtr<IPersistString2>::InternalRelease(v7);
        if ( (int)RoGetMatchingRestrictedErrorInfo(v3, v7) >= 0 && (int)RoReportFailedDelegate(*v4, v7[0]) >= 0 )
          v3 = 0;
        Microsoft::WRL::ComPtr<IPersistString2>::InternalRelease(v7);
        break;
      }
      RoTransformError(v3, 0, 0);
      v3 = 0;
    }
    v7[0] += 4;
    ++v4;
  }
  Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IUnknown>::Release(0);
  return v3;
}
