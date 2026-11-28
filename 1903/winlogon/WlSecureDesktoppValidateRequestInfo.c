/*
 * XREFs of WlSecureDesktoppValidateRequestInfo @ 0x140083A3C
 * Callers:
 *     WlSecureDesktoppValidateGenericRequest @ 0x140083430 (WlSecureDesktoppValidateGenericRequest.c)
 * Callees:
 *     WlSecureDesktoppValidateConfirmationInfo @ 0x1400830D0 (WlSecureDesktoppValidateConfirmationInfo.c)
 *     WlSecureDesktoppValidateCredmanBackupInfo @ 0x140083238 (WlSecureDesktoppValidateCredmanBackupInfo.c)
 *     WlSecureDesktoppValidateCredmanRestoreInfo @ 0x14008332C (WlSecureDesktoppValidateCredmanRestoreInfo.c)
 *     WlSecureDesktoppValidatePromptingInfo @ 0x1400834B4 (WlSecureDesktoppValidatePromptingInfo.c)
 */

int __fastcall WlSecureDesktoppValidateRequestInfo(__int64 a1, _QWORD *a2, __int64 *a3, unsigned int *a4)
{
  int result; // eax
  __int64 v7; // rcx

  switch ( *(_DWORD *)(a1 + 224) )
  {
    case 1:
      result = WlSecureDesktoppValidateConfirmationInfo(a1, a2, a3, a4);
      break;
    case 2:
      result = WlSecureDesktoppValidatePromptingInfo(a1, a2, a3, a4);
      break;
    case 3:
      result = WlSecureDesktoppValidateCredmanBackupInfo((__int64 *)a1, a3, a4);
      break;
    case 4:
      result = WlSecureDesktoppValidateCredmanRestoreInfo((__int64 *)a1, a3, a4);
      break;
    default:
      return -1073741811;
  }
  if ( result >= 0 )
  {
    v7 = *a3;
    *(_DWORD *)(v7 + 228) = *(_DWORD *)(a1 + 228);
    *(_DWORD *)(v7 + 224) = *(_DWORD *)(a1 + 224);
    return 0;
  }
  return result;
}
