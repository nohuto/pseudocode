/*
 * XREFs of ??1?$CAutoHandle@PAX@@QAE@XZ @ 0x6996ED74
 * Callers:
 *     ?QueryCurrentDefault@CApplicationAssociationRegistration@@UAGJPBGW4ASSOCIATIONTYPE@@W4ASSOCIATIONLEVEL@@PAPAG@Z @ 0x6991D4F0 (-QueryCurrentDefault@CApplicationAssociationRegistration@@UAGJPBGW4ASSOCIATIONTYPE@@W4ASSOCIATIO.c)
 *     ?GetCurrentProcessName@@YGJPAGK@Z @ 0x69A2674E (-GetCurrentProcessName@@YGJPAGK@Z.c)
 *     ?GetFileUriStringFromAppDataUri@@YGJPBGPAUIUri@@PAPAG@Z @ 0x69A6E463 (-GetFileUriStringFromAppDataUri@@YGJPBGPAUIUri@@PAPAG@Z.c)
 *     ?_EnsureCollection@CPCSettingsEnum@@AAEJXZ @ 0x69AA954F (-_EnsureCollection@CPCSettingsEnum@@AAEJXZ.c)
 *     ?GetImageFileInfo@@YGJPBGPAU_BY_HANDLE_FILE_INFORMATION@@@Z @ 0x69B946EC (-GetImageFileInfo@@YGJPBGPAU_BY_HANDLE_FILE_INFORMATION@@@Z.c)
 *     ?MountDiscImage@@YGJPAUIShellItem@@HPAK@Z @ 0x69B94B04 (-MountDiscImage@@YGJPAUIShellItem@@HPAK@Z.c)
 *     ?_DoesVolumeMatchImage@@YGJPBGU_BY_HANDLE_FILE_INFORMATION@@PA_N2@Z @ 0x69B954EB (-_DoesVolumeMatchImage@@YGJPBGU_BY_HANDLE_FILE_INFORMATION@@PA_N2@Z.c)
 *     ?_GetVirtualDriveHandleAndLockedState@@YGJPBGPAPAXPA_N@Z @ 0x69B955C6 (-_GetVirtualDriveHandleAndLockedState@@YGJPBGPAPAXPA_N@Z.c)
 *     ?ConvertMSUriToFileUri@@YGJPAUIPropertyStore@@PAUIUri@@PAGPAPAU2@@Z @ 0x69BE14BB (-ConvertMSUriToFileUri@@YGJPAUIPropertyStore@@PAUIUri@@PAGPAPAU2@@Z.c)
 *     ?MoveFileWithUsnSourceInfo@@YGJPBG0KK@Z @ 0x69C148D9 (-MoveFileWithUsnSourceInfo@@YGJPBG0KK@Z.c)
 *     ?_ShouldRetryCopy@CFSTransfer@@AAEJJK@Z @ 0x69C1A54B (-_ShouldRetryCopy@CFSTransfer@@AAEJJK@Z.c)
 * Callees:
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?IsEmpty@?$CAutoHandle_Policy@PAX@@SG_NPAX@Z @ 0x69A2697F (-IsEmpty@-$CAutoHandle_Policy@PAX@@SG_NPAX@Z.c)
 */

int __thiscall CAutoHandle<void *>::~CAutoHandle<void *>(int *this)
{
  int v1; // edx
  int result; // eax
  void *v3; // edx

  v1 = *this;
  *this = 0;
  result = CAutoHandle_Policy<void *>::IsEmpty(v1);
  if ( !(_BYTE)result )
    return CloseHandle(v3);
  return result;
}
