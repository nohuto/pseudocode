/*
 * XREFs of ??1?$CAutoHandle@PEAX@@QEAA@XZ @ 0x1801C5178
 * Callers:
 *     ?QueryCurrentDefault@CApplicationAssociationRegistration@@UEAAJPEBGW4ASSOCIATIONTYPE@@W4ASSOCIATIONLEVEL@@PEAPEAG@Z @ 0x180074D60 (-QueryCurrentDefault@CApplicationAssociationRegistration@@UEAAJPEBGW4ASSOCIATIONTYPE@@W4ASSOCIAT.c)
 *     _CApplicationAssociationRegistration::QueryCurrentDefault_::_1_::dtor$2 @ 0x18013AFA0 (_CApplicationAssociationRegistration--QueryCurrentDefault_--_1_--dtor$2.c)
 *     _GetCurrentProcessName_::_1_::dtor$0 @ 0x1801C54CC (_GetCurrentProcessName_--_1_--dtor$0.c)
 *     _GetFileUriStringFromAppDataUri_::_1_::dtor$1 @ 0x1802254D7 (_GetFileUriStringFromAppDataUri_--_1_--dtor$1.c)
 *     _CPCSettingsEnum::_EnsureCollection_::_1_::dtor$0 @ 0x1802711E3 (_CPCSettingsEnum--_EnsureCollection_--_1_--dtor$0.c)
 *     ??0CLauncherUIOptions@@QEAA@XZ @ 0x18029BEC8 (--0CLauncherUIOptions@@QEAA@XZ.c)
 *     _GetImageFileInfo_::_1_::dtor$0 @ 0x18039DA50 (_GetImageFileInfo_--_1_--dtor$0.c)
 *     _MountDiscImage_::_1_::dtor$1 @ 0x18039E3E1 (_MountDiscImage_--_1_--dtor$1.c)
 *     __DoesVolumeMatchImage_::_1_::dtor$0 @ 0x18039EC5A (__DoesVolumeMatchImage_--_1_--dtor$0.c)
 *     __GetVirtualDriveHandleAndLockedState_::_1_::dtor$0 @ 0x18039EDDC (__GetVirtualDriveHandleAndLockedState_--_1_--dtor$0.c)
 *     _ConvertMSUriToFileUri_::_1_::dtor$4 @ 0x1803FDF1C (_ConvertMSUriToFileUri_--_1_--dtor$4.c)
 *     _MoveFileWithUsnSourceInfo_::_1_::dtor$0 @ 0x1804433D6 (_MoveFileWithUsnSourceInfo_--_1_--dtor$0.c)
 *     _CFSTransfer::_ShouldRetryCopy_::_1_::dtor$0 @ 0x18044A8E5 (_CFSTransfer--_ShouldRetryCopy_--_1_--dtor$0.c)
 * Callees:
 *     <none>
 */

// Hidden C++ exception states: #wind=1
int __fastcall CAutoHandle<void *>::~CAutoHandle<void *>(void **a1)
{
  char *v1; // rdx
  int result; // eax

  v1 = (char *)*a1;
  *a1 = 0LL;
  result = (_DWORD)v1 - 1;
  if ( (unsigned __int64)(v1 - 1) <= 0xFFFFFFFFFFFFFFFDuLL )
    return CloseHandle(v1);
  return result;
}
