/*
 * XREFs of _lambda_e2cdeeea6620506eda8481be2b74fd54_::__lambda_e2cdeeea6620506eda8481be2b74fd54_ @ 0x180244404
 * Callers:
 *     ??_E?$CTaskWrapper@V_lambda_e2cdeeea6620506eda8481be2b74fd54_@@@ComTaskPool@Internal@Windows@@UEAAPEAXI@Z @ 0x180244610 (--_E-$CTaskWrapper@V_lambda_e2cdeeea6620506eda8481be2b74fd54_@@@ComTaskPool@Internal@Windows@@UE.c)
 *     ?OnViewHidden@CDevicePickerExperienceManager@@EEAAJPEAVCSingleViewShellExperience@@@Z @ 0x180244FC0 (-OnViewHidden@CDevicePickerExperienceManager@@EEAAJPEAVCSingleViewShellExperience@@@Z.c)
 *     _CDevicePickerExperienceManager::OnViewHidden_::_1_::dtor$3 @ 0x180245215 (_CDevicePickerExperienceManager--OnViewHidden_--_1_--dtor$3.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000CBC8 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@UIDevicePickerExperienceManager@Experience@Shell@Internal@Windows@@UILightDismissNotification@@UIClosable@Foundation@8@@Details@WRL@Microsoft@@UEAAKXZ @ 0x180245620 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@UIDev_ea_180245620.c)
 */

unsigned int __fastcall lambda_e2cdeeea6620506eda8481be2b74fd54_::__lambda_e2cdeeea6620506eda8481be2b74fd54_(
        __int64 a1)
{
  char *v2; // rcx
  unsigned int result; // eax
  Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<3>,1,1,0,Windows::Internal::Shell::Experience::IDevicePickerExperienceManager,ILightDismissNotification,Windows::Foundation::IClosable> *v4; // rcx

  v2 = *(char **)(a1 + 16);
  if ( (unsigned __int64)(v2 - 1) <= 0xFFFFFFFFFFFFFFFDuLL )
    CloseHandle(v2);
  result = Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)(a1 + 8));
  v4 = *(Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<3>,1,1,0,Windows::Internal::Shell::Experience::IDevicePickerExperienceManager,ILightDismissNotification,Windows::Foundation::IClosable> **)a1;
  if ( *(_QWORD *)a1 )
  {
    *(_QWORD *)a1 = 0LL;
    return Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<3>,1,1,0,Windows::Internal::Shell::Experience::IDevicePickerExperienceManager,ILightDismissNotification,Windows::Foundation::IClosable>::Release(v4);
  }
  return result;
}
