/*
 * XREFs of CredpValidateString @ 0x14005C3DC
 * Callers:
 *     WlSecureDesktoppValidateConfirmationInfo @ 0x14005CE74 (WlSecureDesktoppValidateConfirmationInfo.c)
 *     WlSecureDesktoppValidateCredmanBackupInfo @ 0x14005CFD8 (WlSecureDesktoppValidateCredmanBackupInfo.c)
 *     WlSecureDesktoppValidateCredmanRestoreInfo @ 0x14005D0C8 (WlSecureDesktoppValidateCredmanRestoreInfo.c)
 *     WlSecureDesktoppValidatePromptingInfo @ 0x14005D244 (WlSecureDesktoppValidatePromptingInfo.c)
 * Callees:
 *     <none>
 */

char __fastcall CredpValidateString(__int64 a1, unsigned int a2, char a3, _DWORD *a4)
{
  __int64 v5; // rax

  if ( a1 )
  {
    v5 = -1LL;
    do
      ++v5;
    while ( *(_WORD *)(a1 + 2 * v5) );
    if ( (_DWORD)v5 )
    {
      if ( (unsigned int)v5 <= a2 )
      {
        *a4 = 2 * v5 + 2;
        return 1;
      }
      return 0;
    }
  }
  if ( !a3 )
    return 0;
  *a4 = 0;
  return 1;
}
