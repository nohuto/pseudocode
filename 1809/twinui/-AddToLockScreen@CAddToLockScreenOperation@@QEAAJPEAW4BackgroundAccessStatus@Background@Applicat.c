/*
 * XREFs of ?AddToLockScreen@CAddToLockScreenOperation@@QEAAJPEAW4BackgroundAccessStatus@Background@ApplicationModel@Windows@@@Z @ 0x1802A4700
 * Callers:
 *     _lambda_53cc8e80ad117f31571e1368188fa19b_::operator() @ 0x1802A5CF0 (_lambda_53cc8e80ad117f31571e1368188fa19b_--operator().c)
 * Callees:
 *     McTemplateU0 @ 0x18002FB4C (McTemplateU0.c)
 *     ?AppOnLockScreen@@YAJPEBGW4LOCK_SCREEN_APPLICATION_CAPABILITIES@@PEAH2PEAI@Z @ 0x1802A48F0 (-AppOnLockScreen@@YAJPEBGW4LOCK_SCREEN_APPLICATION_CAPABILITIES@@PEAH2PEAI@Z.c)
 *     ?LockScreenConsentAlreadyShown@@YAJPEBGHPEAH@Z @ 0x1802A4B1C (-LockScreenConsentAlreadyShown@@YAJPEBGHPEAH@Z.c)
 *     ?_AddToLockScreen@CAddToLockScreenOperation@@AEAAJH@Z @ 0x1802A4D74 (-_AddToLockScreen@CAddToLockScreenOperation@@AEAAJH@Z.c)
 *     ?_GetDisplayName@CAddToLockScreenOperation@@AEAAJPEAGPEAPEAG@Z @ 0x1802A4FBC (-_GetDisplayName@CAddToLockScreenOperation@@AEAAJPEAGPEAPEAG@Z.c)
 *     ?_LockScreenFull@CAddToLockScreenOperation@@AEAAJPEAH@Z @ 0x1802A505C (-_LockScreenFull@CAddToLockScreenOperation@@AEAAJPEAH@Z.c)
 *     ?_RemoveFromLockScreen@CAddToLockScreenOperation@@AEAAJXZ @ 0x1802A50F0 (-_RemoveFromLockScreen@CAddToLockScreenOperation@@AEAAJXZ.c)
 *     ?_SetConsentShownFlag@CAddToLockScreenOperation@@AEAAJH@Z @ 0x1802A5274 (-_SetConsentShownFlag@CAddToLockScreenOperation@@AEAAJH@Z.c)
 *     ?_UpgradeToNCB@CAddToLockScreenOperation@@AEAAJPEBGPEAH@Z @ 0x1802A545C (-_UpgradeToNCB@CAddToLockScreenOperation@@AEAAJPEBGPEAH@Z.c)
 *     ?ShowAddToLockScreenDialog@@YAJPEAUHWND__@@PEBG1HHHPEAH2@Z @ 0x1802A7378 (-ShowAddToLockScreenDialog@@YAJPEAUHWND__@@PEBG1HHHPEAH2@Z.c)
 *     ?IsNCBAvailableForApp@@YA_NPEBG0@Z @ 0x18041D6AC (-IsNCBAvailableForApp@@YA_NPEBG0@Z.c)
 */

__int64 __fastcall CAddToLockScreenOperation::AddToLockScreen(
        CAddToLockScreenOperation *this,
        enum Windows::ApplicationModel::Background::BackgroundAccessStatus *a2)
{
  int DisplayName; // edi
  __int64 v5; // r8
  const unsigned __int16 *v6; // rdx
  CAddToLockScreenOperation *v7; // rcx
  __int64 v8; // r8
  CAddToLockScreenOperation *v9; // rcx
  int v10; // eax
  int v12; // [rsp+40h] [rbp-18h] BYREF
  int v13; // [rsp+44h] [rbp-14h] BYREF
  LPVOID pv; // [rsp+48h] [rbp-10h] BYREF
  int v15; // [rsp+80h] [rbp+28h] BYREF
  int v16; // [rsp+88h] [rbp+30h] BYREF
  unsigned __int16 *v17; // [rsp+90h] [rbp+38h] BYREF
  int v18; // [rsp+98h] [rbp+40h] BYREF

  *(_DWORD *)a2 = 0;
  DisplayName = AppOnLockScreen(*((_QWORD *)this + 3), 2LL, &v15, &v17, &v12);
  if ( DisplayName >= 0 )
  {
    if ( v15 )
    {
      if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
        McTemplateU0((__int64)MICROSOFT_TWINUI_PUBLISHER_Context, (__int64)&LockScreen_AddReturnedCachedValue, v5);
      v6 = (const unsigned __int16 *)(unsigned int)v17;
      *((_DWORD *)this + 2) = 2 - ((_DWORD)v17 != 0);
      if ( !(_DWORD)v6 && IsNCBAvailableForApp(*((const unsigned __int16 **)this + 3), v6) )
      {
        DisplayName = CAddToLockScreenOperation::_UpgradeToNCB(v7, *((const unsigned __int16 **)this + 3), &v15);
        if ( DisplayName < 0 )
          return (unsigned int)DisplayName;
        if ( v15 )
          *((_DWORD *)this + 2) = 1;
      }
    }
    else
    {
      DisplayName = LockScreenConsentAlreadyShown(*((PCWSTR *)this + 3), 0, &v16);
      if ( DisplayName < 0 )
        return (unsigned int)DisplayName;
      if ( v16 )
      {
        if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
          McTemplateU0((__int64)MICROSOFT_TWINUI_PUBLISHER_Context, (__int64)&LockScreen_AddReturnedCachedValue, v8);
        *((_DWORD *)this + 2) = 3;
      }
      else
      {
        DisplayName = CAddToLockScreenOperation::_LockScreenFull(this, &v16);
        if ( DisplayName < 0 )
          return (unsigned int)DisplayName;
        DisplayName = CAddToLockScreenOperation::_GetDisplayName(
                        v9,
                        *((unsigned __int16 **)this + 3),
                        (unsigned __int16 **)&pv);
        if ( DisplayName < 0 )
          return (unsigned int)DisplayName;
        DisplayName = ShowAddToLockScreenDialog(
                        *((HWND *)this + 2),
                        (const unsigned __int16 *)pv,
                        0LL,
                        v16,
                        0,
                        0,
                        &v18,
                        &v13);
        if ( DisplayName >= 0 )
        {
          if ( v18 )
          {
            DisplayName = CAddToLockScreenOperation::_AddToLockScreen(this, v16);
          }
          else
          {
            if ( (int)AppOnLockScreen(*((_QWORD *)this + 3), 2LL, &v15, &v17, &v12) >= 0 && v15 )
              CAddToLockScreenOperation::_RemoveFromLockScreen(this);
            *((_DWORD *)this + 2) = v13 == 0 ? 3 : 0;
          }
        }
        CoTaskMemFree(pv);
      }
    }
    if ( DisplayName >= 0 )
    {
      v10 = *((_DWORD *)this + 2);
      if ( v10 )
      {
        *(_DWORD *)a2 = v10;
        return (unsigned int)CAddToLockScreenOperation::_SetConsentShownFlag(this, 0);
      }
    }
  }
  return (unsigned int)DisplayName;
}
