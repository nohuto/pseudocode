/*
 * XREFs of _lambda_596af2a7f60cfff6b7b8bb9005e50b84_::_lambda_596af2a7f60cfff6b7b8bb9005e50b84_ @ 0x18019F2A0
 * Callers:
 *     Windows::Internal::COperationLambda2_Windows::Internal::CCallAsyncStagedLambda__lambda_008c0162c1ac90c2a15aadcb0dbd7034____Windows::Internal::CBasicResult_unsigned_char_0__Windows::Foundation::IUriRuntimeClass_Windows::System::ILauncherOptions_::COperationLambda2_Windows::Internal::CCallAsyncStagedLambda__lambda_008c0162c1ac90c2a15aadcb0dbd7034____Windows::Internal::CBasicResult_unsigned_char_0__Windows::Foundation::IUriRuntimeClass_Windows::System::ILauncherOptions_ @ 0x18019FA74 (Windows--Internal--COperationLambda2_Windows--Internal--CCallAsyncStagedLambda__lambda_008c0162c.c)
 *     Windows::Internal::COperationLambda2_Windows::Internal::CCallAsyncStagedLambda__lambda_596af2a7f60cfff6b7b8bb9005e50b84____Windows::Internal::CBasicResult_enum_Windows::System::LaunchUriStatus_3__Windows::Foundation::IUriRuntimeClass_Windows::System::ILauncherOptions_::COperationLambda2_Windows::Internal::CCallAsyncStagedLambda__lambda_596af2a7f60cfff6b7b8bb9005e50b84____Windows::Internal::CBasicResult_enum_Windows::System::LaunchUriStatus_3__Windows::Foundation::IUriRuntimeClass_Windows::System::ILauncherOptions_ @ 0x18019FCA8 (Windows--Internal--COperationLambda2_Windows--Internal--CCallAsyncStagedLambda__lambda_596af2a7f.c)
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ @ 0x1800093CC (-InternalAddRef@-$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ??0?$ActivityBase@VLauncherDesktopProvider@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@AEBV01@@Z @ 0x18019F578 (--0-$ActivityBase@VLauncherDesktopProvider@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag__ea_18019F578.c)
 *     ??0AsyncWindowOperation@Internal@Windows@@QEAA@AEBV012@@Z @ 0x1801A0438 (--0AsyncWindowOperation@Internal@Windows@@QEAA@AEBV012@@Z.c)
 */

void __fastcall lambda_596af2a7f60cfff6b7b8bb9005e50b84_::_lambda_596af2a7f60cfff6b7b8bb9005e50b84_(
        Microsoft::WRL::ComPtr<IAppLayoutItem> *__that,
        __int64 a2)
{
  IAppLayoutItem *v4; // rax

  __that->ptr_ = *(IAppLayoutItem **)a2;
  Microsoft::WRL::ComPtr<IExtensionListItem>::InternalAddRef(__that);
  LODWORD(__that[1].ptr_) = *(_DWORD *)(a2 + 8);
  __that[2].ptr_ = *(IAppLayoutItem **)(a2 + 16);
  *(_QWORD *)(a2 + 16) = 0LL;
  __that[3].ptr_ = *(IAppLayoutItem **)(a2 + 24);
  *(_QWORD *)(a2 + 24) = 0LL;
  __that[4].ptr_ = 0LL;
  v4 = *(IAppLayoutItem **)(a2 + 32);
  *(_QWORD *)(a2 + 32) = 0LL;
  __that[4].ptr_ = v4;
  LODWORD(__that[5].ptr_) = *(_DWORD *)(a2 + 40);
  BYTE4(__that[5].ptr_) = *(_BYTE *)(a2 + 44);
  Windows::Internal::AsyncWindowOperation::AsyncWindowOperation(
    (Windows::Internal::AsyncWindowOperation *)&__that[6],
    (const Windows::Internal::AsyncWindowOperation *)(a2 + 48));
  LOBYTE(__that[10].ptr_) = *(_BYTE *)(a2 + 80);
  BYTE1(__that[10].ptr_) = *(_BYTE *)(a2 + 81);
  wil::ActivityBase<LauncherDesktopProvider,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<LauncherDesktopProvider,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>(
    (wil::ActivityBase<LauncherDesktopProvider,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType> *)&__that[11],
    (const wil::ActivityBase<LauncherDesktopProvider,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType> *)(a2 + 88));
  __that[11].ptr_ = (IAppLayoutItem *)LauncherDesktopProvider::LaunchUri::`vftable';
}
