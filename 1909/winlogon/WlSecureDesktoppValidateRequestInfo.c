/*
 * XREFs of WlSecureDesktoppValidateRequestInfo @ 0x14008C21C
 * Callers:
 *     WlSecureDesktoppValidateGenericRequest @ 0x14008BC10 (WlSecureDesktoppValidateGenericRequest.c)
 * Callees:
 *     WlSecureDesktoppValidateConfirmationInfo @ 0x14008B8B0 (WlSecureDesktoppValidateConfirmationInfo.c)
 *     WlSecureDesktoppValidateCredmanBackupInfo @ 0x14008BA18 (WlSecureDesktoppValidateCredmanBackupInfo.c)
 *     WlSecureDesktoppValidateCredmanRestoreInfo @ 0x14008BB0C (WlSecureDesktoppValidateCredmanRestoreInfo.c)
 *     WlSecureDesktoppValidatePromptingInfo @ 0x14008BC94 (WlSecureDesktoppValidatePromptingInfo.c)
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
