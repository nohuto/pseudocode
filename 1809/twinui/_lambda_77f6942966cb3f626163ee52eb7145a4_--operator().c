/*
 * XREFs of _lambda_77f6942966cb3f626163ee52eb7145a4_::operator() @ 0x18011E618
 * Callers:
 *     Windows::Internal::COperationLambda0_Windows::Internal::CCallAsyncLambda__lambda_77f6942966cb3f626163ee52eb7145a4____Windows::Internal::CBasicResult_unsigned_char_0___::Run @ 0x180124260 (Windows--Internal--COperationLambda0_Windows--Internal--CCallAsyncLambda__lambda_77f6942966cb3f6.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180008AE8 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalAddRef@?$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ @ 0x18000C42C (-InternalAddRef@-$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ??$As@UIActionActivationInfo@Actions@ApplicationModel@Windows@@@?$ComPtr@VCAppointmentHostedWindowActivationInfo@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIActionActivationInfo@Actions@ApplicationModel@Windows@@@WRL@Microsoft@@@Details@12@@Z @ 0x18011AD20 (--$As@UIActionActivationInfo@Actions@ApplicationModel@Windows@@@-$ComPtr@VCAppointmentHostedWind.c)
 *     ??$GetDeferral@V?$CBasicResult@E$0A@@Internal@Windows@@@CResultBase@Internal@Windows@@QEAA?AV?$AsyncDeferral@V?$CBasicResult@E$0A@@Internal@Windows@@@12@AEAV?$CBasicResult@E$0A@@12@@Z @ 0x18011B0B8 (--$GetDeferral@V-$CBasicResult@E$0A@@Internal@Windows@@@CResultBase@Internal@Windows@@QEAA-AV-$A.c)
 *     ??$MakeAndInitialize@VCAppointmentHostedWindowActivationInfo@@V1@AEAPEAUHWND__@@AEAURect@Foundation@Windows@@AEAW4Placement@Popups@UI@5@@Details@WRL@Microsoft@@YAJPEAPEAVCAppointmentHostedWindowActivationInfo@@AEAPEAUHWND__@@AEAURect@Foundation@Windows@@AEAW4Placement@Popups@UI@7@@Z @ 0x18011B71C (--$MakeAndInitialize@VCAppointmentHostedWindowActivationInfo@@V1@AEAPEAUHWND__@@AEAURect@Foundat.c)
 *     ??$MakeAndInitialize@VCAppointmentsProviderRemoveAppointmentActivatedEventArgs@@UIActivatedEventArgs@Activation@ApplicationModel@Windows@@PEAVCRemoveAppointmentOperation@@@Details@WRL@Microsoft@@YAJPEAPEAUIActivatedEventArgs@Activation@ApplicationModel@Windows@@$$QEAPEAVCRemoveAppointmentOperation@@@Z @ 0x18011B95C (--$MakeAndInitialize@VCAppointmentsProviderRemoveAppointmentActivatedEventArgs@@UIActivatedEvent.c)
 *     ??$MakeAndInitialize@VCRemoveAppointmentOperation@@V1@AEAV?$CMemString@UCMemString_PolicyCoTaskMem@@@@AEAUDateTime@Foundation@Windows@@AEAV2@PEAVCAppointmentHostedWindowActivationInfo@@@Details@WRL@Microsoft@@YAJPEAPEAVCRemoveAppointmentOperation@@AEAV?$CMemString@UCMemString_PolicyCoTaskMem@@@@AEAUDateTime@Foundation@Windows@@1$$QEAPEAVCAppointmentHostedWindowActivationInfo@@@Z @ 0x18011BCE8 (--$MakeAndInitialize@VCRemoveAppointmentOperation@@V1@AEAV-$CMemString@UCMemString_PolicyCoTaskM.c)
 *     ??$MakeAndInitialize@VCRemoveAppointmentOperation@@V1@AEAV?$CMemString@UCMemString_PolicyCoTaskMem@@@@AEAV2@PEAVCAppointmentHostedWindowActivationInfo@@@Details@WRL@Microsoft@@YAJPEAPEAVCRemoveAppointmentOperation@@AEAV?$CMemString@UCMemString_PolicyCoTaskMem@@@@1$$QEAPEAVCAppointmentHostedWindowActivationInfo@@@Z @ 0x18011BDE0 (--$MakeAndInitialize@VCRemoveAppointmentOperation@@V1@AEAV-$CMemString@UCMemString__ea_18011BDE0.c)
 *     ?InternalRelease@?$ComPtr@VCAppointmentHostedWindowActivationInfo@@@WRL@Microsoft@@IEAAKXZ @ 0x1801225F4 (-InternalRelease@-$ComPtr@VCAppointmentHostedWindowActivationInfo@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@VCRemoveAppointmentOperation@@@WRL@Microsoft@@IEAAKXZ @ 0x180122618 (-InternalRelease@-$ComPtr@VCRemoveAppointmentOperation@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?OnWindowDestroyed@CAppointmentHostedWindowActivationInfo@@UEAAJXZ @ 0x180122A50 (-OnWindowDestroyed@CAppointmentHostedWindowActivationInfo@@UEAAJXZ.c)
 *     ?SetRemoveOperationDeferral@CAppointmentHostedWindowActivationInfo@@QEAAJPEAV?$AsyncDeferral@V?$CBasicResult@E$0A@@Internal@Windows@@@Internal@Windows@@@Z @ 0x18012479C (-SetRemoveOperationDeferral@CAppointmentHostedWindowActivationInfo@@QEAAJPEAV-$AsyncDeferral@V-$.c)
 *     ?_ExecuteAppointmentAction@CBrokeredAppointmentsManager@@CAJPEAUIActivatedEventArgs@Activation@ApplicationModel@Windows@@PEBGPEAUIActionActivationInfo@Actions@45@@Z @ 0x180125858 (-_ExecuteAppointmentAction@CBrokeredAppointmentsManager@@CAJPEAUIActivatedEventArgs@Activation@A.c)
 *     McTemplateU0zq @ 0x1801270F0 (McTemplateU0zq.c)
 */

__int64 __fastcall lambda_77f6942966cb3f626163ee52eb7145a4_::operator()(__int64 a1, struct IUnknown **a2)
{
  int v4; // ebx
  bool v5; // zf
  int v6; // eax
  __int64 v7; // rcx
  struct Windows::ApplicationModel::Actions::IActionActivationInfo *v9; // [rsp+30h] [rbp-20h] BYREF
  struct IUnknown *v10; // [rsp+38h] [rbp-18h] BYREF
  __int64 v11; // [rsp+40h] [rbp-10h] BYREF
  __int64 v12; // [rsp+48h] [rbp-8h] BYREF
  __int64 v13; // [rsp+70h] [rbp+20h] BYREF
  struct IUnknown *v14; // [rsp+80h] [rbp+30h] BYREF
  struct Windows::ApplicationModel::Activation::IActivatedEventArgs *v15; // [rsp+88h] [rbp+38h] BYREF

  v13 = 0LL;
  Microsoft::WRL::ComPtr<CAppointmentHostedWindowActivationInfo>::InternalRelease(&v13);
  v4 = Microsoft::WRL::Details::MakeAndInitialize<CAppointmentHostedWindowActivationInfo,CAppointmentHostedWindowActivationInfo,HWND__ * &,Windows::Foundation::Rect &,enum Windows::UI::Popups::Placement &>(
         &v13,
         (__int64 *)(a1 + 48),
         (__int128 *)(a1 + 8),
         (int *)(a1 + 24));
  if ( v4 < 0 )
    goto LABEL_14;
  Windows::Internal::CResultBase::GetDeferral<Windows::Internal::CBasicResult<unsigned char,0>>(
    (__int64)a2,
    &v11,
    (__int64)a2);
  v4 = CAppointmentHostedWindowActivationInfo::SetRemoveOperationDeferral(v13, &v11);
  if ( v4 >= 0 )
  {
    v14 = 0LL;
    v5 = *(_BYTE *)(a1 + 28) == 0;
    v15 = (struct Windows::ApplicationModel::Activation::IActivatedEventArgs *)v13;
    if ( v5 )
    {
      Microsoft::WRL::ComPtr<CRemoveAppointmentOperation>::InternalRelease(&v14);
      v6 = Microsoft::WRL::Details::MakeAndInitialize<CRemoveAppointmentOperation,CRemoveAppointmentOperation,CMemString<CMemString_PolicyCoTaskMem> &,CMemString<CMemString_PolicyCoTaskMem> &,CAppointmentHostedWindowActivationInfo *>(
             (CRemoveAppointmentOperation **)&v14,
             (const unsigned __int16 **)a1,
             (const unsigned __int16 **)(a1 + 40),
             &v15);
    }
    else
    {
      Microsoft::WRL::ComPtr<CRemoveAppointmentOperation>::InternalRelease(&v14);
      v6 = Microsoft::WRL::Details::MakeAndInitialize<CRemoveAppointmentOperation,CRemoveAppointmentOperation,CMemString<CMemString_PolicyCoTaskMem> &,Windows::Foundation::DateTime &,CMemString<CMemString_PolicyCoTaskMem> &,CAppointmentHostedWindowActivationInfo *>(
             &v14,
             (_QWORD *)a1,
             (_QWORD *)(a1 + 32),
             (__int64 *)(a1 + 40),
             &v15);
    }
    v4 = v6;
    if ( v6 >= 0 )
    {
      v15 = 0LL;
      v10 = v14;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v15);
      v4 = Microsoft::WRL::Details::MakeAndInitialize<CAppointmentsProviderRemoveAppointmentActivatedEventArgs,Windows::ApplicationModel::Activation::IActivatedEventArgs,CRemoveAppointmentOperation *>(
             &v15,
             &v10);
      if ( v4 >= 0 )
      {
        v9 = 0LL;
        v4 = Microsoft::WRL::ComPtr<CAppointmentHostedWindowActivationInfo>::As<Windows::ApplicationModel::Actions::IActionActivationInfo>(
               (__int64)&v13,
               (__int64 *)&v9);
        if ( v4 >= 0 )
        {
          v10 = *a2;
          Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef((__int64 *)&v10);
          v4 = CBrokeredAppointmentsManager::_ExecuteAppointmentAction(
                 v15,
                 L"Windows.AppointmentsProvider.RemoveAppointment",
                 v9);
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v10);
        }
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v9);
      }
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v15);
    }
    Microsoft::WRL::ComPtr<CRemoveAppointmentOperation>::InternalRelease(&v14);
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v12);
  if ( v4 < 0 )
  {
LABEL_14:
    CAppointmentHostedWindowActivationInfo::OnWindowDestroyed((CAppointmentHostedWindowActivationInfo *)(v13 + 104));
    if ( (Microsoft_Windows_Immersive_ShellEnableBits & 0x100) != 0 )
      McTemplateU0zq(
        v7,
        &AppointmentActions_ExecuteActionFailure,
        L"Windows.AppointmentsProvider.RemoveAppointment",
        (unsigned int)v4);
  }
  Microsoft::WRL::ComPtr<CAppointmentHostedWindowActivationInfo>::InternalRelease(&v13);
  return 0LL;
}
