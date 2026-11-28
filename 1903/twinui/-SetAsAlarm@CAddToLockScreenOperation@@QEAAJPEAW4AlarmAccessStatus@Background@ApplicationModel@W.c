/*
 * XREFs of ?SetAsAlarm@CAddToLockScreenOperation@@QEAAJPEAW4AlarmAccessStatus@Background@ApplicationModel@Windows@@@Z @ 0x1802C13A8
 * Callers:
 *     _lambda_0e153ef6b42f99a28055a976238d06b8_::operator() @ 0x1802BF954 (_lambda_0e153ef6b42f99a28055a976238d06b8_--operator().c)
 * Callees:
 *     ?AppOnLockScreen@@YAJPEBGW4LOCK_SCREEN_APPLICATION_CAPABILITIES@@PEAH2PEAI@Z @ 0x1802C10C0 (-AppOnLockScreen@@YAJPEBGW4LOCK_SCREEN_APPLICATION_CAPABILITIES@@PEAH2PEAI@Z.c)
 *     ?IsAOAC@@YA_NXZ @ 0x1802C1274 (-IsAOAC@@YA_NXZ.c)
 *     ?LockScreenConsentAlreadyShown@@YAJPEBGHPEAH@Z @ 0x1802C12EC (-LockScreenConsentAlreadyShown@@YAJPEBGHPEAH@Z.c)
 *     ?_AlarmSlotFull@CAddToLockScreenOperation@@AEAAJPEAHPEAPEAG@Z @ 0x1802C1664 (-_AlarmSlotFull@CAddToLockScreenOperation@@AEAAJPEAHPEAPEAG@Z.c)
 *     ?_GetDisplayName@CAddToLockScreenOperation@@AEAAJPEAGPEAPEAG@Z @ 0x1802C178C (-_GetDisplayName@CAddToLockScreenOperation@@AEAAJPEAGPEAPEAG@Z.c)
 *     ?_LockScreenFull@CAddToLockScreenOperation@@AEAAJPEAH@Z @ 0x1802C182C (-_LockScreenFull@CAddToLockScreenOperation@@AEAAJPEAH@Z.c)
 *     ?_SetAsAlarmApp@CAddToLockScreenOperation@@AEAAJH@Z @ 0x1802C1948 (-_SetAsAlarmApp@CAddToLockScreenOperation@@AEAAJH@Z.c)
 *     ?_SetConsentShownFlag@CAddToLockScreenOperation@@AEAAJH@Z @ 0x1802C1A44 (-_SetConsentShownFlag@CAddToLockScreenOperation@@AEAAJH@Z.c)
 *     ?ShowAddToLockScreenDialog@@YAJPEAUHWND__@@PEBG1HHHPEAH2@Z @ 0x1802C3A28 (-ShowAddToLockScreenDialog@@YAJPEAUHWND__@@PEBG1HHHPEAH2@Z.c)
 */

__int64 __fastcall CAddToLockScreenOperation::SetAsAlarm(
        CAddToLockScreenOperation *this,
        Windows::ApplicationModel::Background::AlarmAccessStatus *pState)
{
  int DisplayName; // ebx
  wchar_t *pszAppUserModelId; // rcx
  CAddToLockScreenOperation *v6; // rcx
  CAddToLockScreenOperation *v7; // rcx
  Windows::ApplicationModel::Background::AlarmAccessStatus alarmState; // eax
  int fDismissed; // [rsp+40h] [rbp-28h] BYREF
  wchar_t *pszAppName; // [rsp+48h] [rbp-20h] BYREF
  wchar_t *pszFirstAlarmName; // [rsp+50h] [rbp-18h] BYREF
  int fLockScreenFull; // [rsp+90h] [rbp+28h] BYREF
  int fAlarmSlotFull; // [rsp+98h] [rbp+30h] BYREF
  int fNCB; // [rsp+A0h] [rbp+38h] BYREF
  int fAdd; // [rsp+A8h] [rbp+40h] BYREF

  *pState = AlarmAccessStatus_Unspecified;
  DisplayName = AppOnLockScreen(
                  this->_pszAppUserModelId,
                  LSAC_ALARM,
                  &fLockScreenFull,
                  &fNCB,
                  (unsigned int *)&fAlarmSlotFull);
  if ( DisplayName < 0 )
    return (unsigned int)DisplayName;
  if ( fLockScreenFull )
  {
    this->_alarmState = 2 - (IsAOAC() != 0);
LABEL_18:
    if ( DisplayName >= 0 )
    {
      alarmState = this->_alarmState;
      if ( alarmState )
      {
        *pState = alarmState;
        return (unsigned int)CAddToLockScreenOperation::_SetConsentShownFlag(this, 1);
      }
    }
    return (unsigned int)DisplayName;
  }
  DisplayName = LockScreenConsentAlreadyShown(this->_pszAppUserModelId, 1, (unsigned int *)&fLockScreenFull);
  if ( DisplayName < 0 )
    return (unsigned int)DisplayName;
  if ( fLockScreenFull )
  {
    this->_alarmState = AlarmAccessStatus_Denied;
    goto LABEL_18;
  }
  pszAppUserModelId = this->_pszAppUserModelId;
  fLockScreenFull = 0;
  DisplayName = AppOnLockScreen(pszAppUserModelId, LSAC_BADGE, &fAdd, &fNCB, (unsigned int *)&fAlarmSlotFull);
  if ( DisplayName >= 0 )
  {
    if ( !fAdd )
      DisplayName = CAddToLockScreenOperation::_LockScreenFull(this, &fLockScreenFull);
    if ( DisplayName >= 0 )
    {
      DisplayName = CAddToLockScreenOperation::_AlarmSlotFull(v6, &fAlarmSlotFull, &pszFirstAlarmName);
      if ( DisplayName >= 0 )
      {
        DisplayName = CAddToLockScreenOperation::_GetDisplayName(v7, this->_pszAppUserModelId, &pszAppName);
        if ( DisplayName >= 0 )
        {
          DisplayName = ShowAddToLockScreenDialog(
                          this->_hwnd,
                          pszAppName,
                          pszFirstAlarmName,
                          fLockScreenFull,
                          1,
                          fAlarmSlotFull,
                          &fAdd,
                          &fDismissed);
          if ( DisplayName >= 0 )
          {
            if ( fAdd )
              DisplayName = CAddToLockScreenOperation::_SetAsAlarmApp(this, fLockScreenFull);
            else
              this->_alarmState = fDismissed == 0 ? AlarmAccessStatus_Denied : AlarmAccessStatus_Unspecified;
          }
          CoTaskMemFree(pszAppName);
          goto LABEL_18;
        }
      }
    }
  }
  return (unsigned int)DisplayName;
}
