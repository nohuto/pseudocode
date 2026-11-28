/*
 * XREFs of _lambda_c63a2aeba0065542116f69df8c0813b8_::__lambda_c63a2aeba0065542116f69df8c0813b8_ @ 0x1801F240C
 * Callers:
 *     ??_G?$CTaskWrapper@V_lambda_c63a2aeba0065542116f69df8c0813b8_@@@ComTaskPool@Internal@Windows@@UEAAPEAXI@Z @ 0x1801F2580 (--_G-$CTaskWrapper@V_lambda_c63a2aeba0065542116f69df8c0813b8_@@@ComTaskPool@Internal@Windows@@UE.c)
 *     ?OnViewHidden@CDevicePickerExperienceManager@@EEAAJPEAVCSingleViewShellExperience@@@Z @ 0x1801F3030 (-OnViewHidden@CDevicePickerExperienceManager@@EEAAJPEAVCSingleViewShellExperience@@@Z.c)
 *     _CDevicePickerExperienceManager::OnViewHidden_::_1_::dtor$3 @ 0x1801F3290 (_CDevicePickerExperienceManager--OnViewHidden_--_1_--dtor$3.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180008AE8 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@UIDevicePickerExperienceManager@Experience@Shell@Internal@Windows@@UILightDismissNotification@@UIClosable@Foundation@8@@Details@WRL@Microsoft@@UEAAKXZ @ 0x1801F3750 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@UIDev_ea_1801F3750.c)
 */

__int64 __fastcall lambda_c63a2aeba0065542116f69df8c0813b8_::__lambda_c63a2aeba0065542116f69df8c0813b8_(__int64 *a1)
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
