/*
 * XREFs of ?UpdateProfileFromLsaLogonSession@CUser@@QEAAXXZ @ 0x140048DB4
 * Callers:
 *     ?StartDeferredPostAuthenticationWorkTimerCallback@CUser@@CAXPEAU_TP_CALLBACK_INSTANCE@@PEAXPEAU_TP_TIMER@@@Z @ 0x140047C40 (-StartDeferredPostAuthenticationWorkTimerCallback@CUser@@CAXPEAU_TP_CALLBACK_INSTANCE@@PEAXPEAU_.c)
 * Callees:
 *     WPP_SF_d @ 0x140064290 (WPP_SF_d.c)
 */

void __fastcall CUser::UpdateProfileFromLsaLogonSession(_LUID *this)
{
  NTSTATUS LogonSessionData; // eax
  PSECURITY_LOGON_SESSION_DATA v3; // rcx
  LARGE_INTEGER PasswordMustChange; // rdx
  PSECURITY_LOGON_SESSION_DATA ppLogonSessionData; // [rsp+30h] [rbp+8h] BYREF

  ppLogonSessionData = 0LL;
  LogonSessionData = LsaGetLogonSessionData(this + 16, &ppLogonSessionData);
  if ( LogonSessionData < 0 )
  {
    if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x20) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      WPP_SF_d(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        108LL,
        &WPP_52be443ba267307eb979b704b39cddbd_Traceguids,
        (unsigned int)LogonSessionData);
    }
  }
  else
  {
    v3 = ppLogonSessionData;
    PasswordMustChange = ppLogonSessionData->PasswordMustChange;
    if ( PasswordMustChange.QuadPart )
    {
      *(LARGE_INTEGER *)(*(_QWORD *)&this[29] + 48LL) = PasswordMustChange;
      *(_QWORD *)(*(_QWORD *)&this[29] + 32LL) = ppLogonSessionData->PasswordLastSet.QuadPart;
      *(_QWORD *)(*(_QWORD *)&this[29] + 40LL) = ppLogonSessionData->PasswordCanChange.QuadPart;
      v3 = ppLogonSessionData;
    }
    LsaFreeReturnBuffer(v3);
  }
}
