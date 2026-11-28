/*
 * XREFs of CredpValidateString @ 0x140082788
 * Callers:
 *     WlSecureDesktoppValidateConfirmationInfo @ 0x1400830D0 (WlSecureDesktoppValidateConfirmationInfo.c)
 *     WlSecureDesktoppValidateCredmanBackupInfo @ 0x140083238 (WlSecureDesktoppValidateCredmanBackupInfo.c)
 *     WlSecureDesktoppValidateCredmanRestoreInfo @ 0x14008332C (WlSecureDesktoppValidateCredmanRestoreInfo.c)
 *     WlSecureDesktoppValidatePromptingInfo @ 0x1400834B4 (WlSecureDesktoppValidatePromptingInfo.c)
 * Callees:
 *     <none>
 */

char __fastcall CredpValidateString(__int64 a1, unsigned int a2, char a3, _DWORD *a4)
{
  __int64 v4; // rax

  if ( !a1 )
    goto LABEL_2;
  v4 = -1LL;
  do
    ++v4;
  while ( *(_WORD *)(a1 + 2 * v4) );
  if ( (_DWORD)v4 )
  {
    if ( (unsigned int)v4 > a2 )
      return 0;
    *a4 = 2 * v4 + 2;
  }
  else
  {
LABEL_2:
    if ( !a3 )
      return 0;
    *a4 = 0;
  }
  return 1;
}
