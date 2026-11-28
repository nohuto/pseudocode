/*
 * XREFs of _lambda_e5adaa7429c3082da95a03793bbb846a_::__lambda_e5adaa7429c3082da95a03793bbb846a_ @ 0x1801993BC
 * Callers:
 *     ??_G?$CTaskWrapper@V_lambda_e5adaa7429c3082da95a03793bbb846a_@@@ComTaskPool@Internal@Windows@@UEAAPEAXI@Z @ 0x180199510 (--_G-$CTaskWrapper@V_lambda_e5adaa7429c3082da95a03793bbb846a_@@@ComTaskPool@Internal@Windows@@UE.c)
 *     ?OnViewHidden@CDevicePickerExperienceManager@@EEAAJPEAVCSingleViewShellExperience@@@Z @ 0x180199E10 (-OnViewHidden@CDevicePickerExperienceManager@@EEAAJPEAVCSingleViewShellExperience@@@Z.c)
 *     _CDevicePickerExperienceManager::OnViewHidden_::_1_::dtor$3 @ 0x18019A073 (_CDevicePickerExperienceManager--OnViewHidden_--_1_--dtor$3.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18001BC58 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@UIDevicePickerExperienceManager@Experience@Shell@Internal@Windows@@UILightDismissNotification@@UIClosable@Foundation@8@@Details@WRL@Microsoft@@UEAAKXZ @ 0x18019A4E0 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@UIDev_ea_18019A4E0.c)
 */

__int64 __fastcall lambda_e5adaa7429c3082da95a03793bbb846a_::__lambda_e5adaa7429c3082da95a03793bbb846a_(__int64 *a1)
{
  char *v2; // rcx
  __int64 result; // rax
  __int64 v4; // rcx

  v2 = (char *)a1[2];
  if ( (unsigned __int64)(v2 - 1) <= 0xFFFFFFFFFFFFFFFDuLL )
    CloseHandle(v2);
  result = Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(a1 + 1);
  v4 = *a1;
  if ( *a1 )
  {
    *a1 = 0LL;
    return Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<3>,1,1,0,Windows::Internal::Shell::Experience::IDevicePickerExperienceManager,ILightDismissNotification,Windows::Foundation::IClosable>::Release(v4);
  }
  return result;
}
