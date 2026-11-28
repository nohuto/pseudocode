/*
 * XREFs of ?_FindAppAtOrder@CLockScreenApplicationManagerBase@@IEAAJIW4LOCK_SCREEN_APPLICATION_CAPABILITIES@@PEBGPEAPEAG@Z @ 0x180434C58
 * Callers:
 *     ?_ValidateSettingAppAtOrderDoesNotExceedMaxNCBApps@CLockScreenApplicationManagerBase@@IEAAJPEBGIW4LOCK_SCREEN_APPLICATION_CAPABILITIES@@0PEA_N@Z @ 0x180436158 (-_ValidateSettingAppAtOrderDoesNotExceedMaxNCBApps@CLockScreenApplicationManagerBase@@IEAAJPEBGI.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 *     ?FreeRegisteredAppsList@@YAXPEAPEAPEAGI@Z @ 0x1804368FC (-FreeRegisteredAppsList@@YAXPEAPEAPEAGI@Z.c)
 */

__int64 __fastcall CLockScreenApplicationManagerBase::_FindAppAtOrder(
        CLockScreenApplicationManagerBase *this,
        unsigned int uiOrder,
        unsigned int lsac,
        const wchar_t *pszUserSid,
        wchar_t **ppszAppId)
{
  wchar_t **v5; // rsi
  __int64 v6; // rdi
  HRESULT (__fastcall *GetRegisteredApps)(ILockScreenApplicationManager *, LOCK_SCREEN_APPLICATION_CAPABILITIES, const wchar_t *, int, wchar_t ***, wchar_t ***, unsigned int *); // rax
  int v8; // ebx
  unsigned int v9; // edx
  wchar_t *v10; // rax
  wchar_t **rgpszAppIds; // [rsp+50h] [rbp+8h] BYREF

  v5 = ppszAppId;
  v6 = uiOrder;
  GetRegisteredApps = this->GetRegisteredApps;
  *ppszAppId = 0LL;
  v8 = GetRegisteredApps(
         this,
         (LOCK_SCREEN_APPLICATION_CAPABILITIES)lsac,
         pszUserSid,
         0,
         &rgpszAppIds,
         0LL,
         (unsigned int *)&ppszAppId);
  if ( v8 >= 0 )
  {
    v9 = (unsigned int)ppszAppId;
    v8 = -2147024809;
    if ( (unsigned int)v6 < (unsigned int)ppszAppId )
    {
      v10 = rgpszAppIds[v6];
      rgpszAppIds[v6] = 0LL;
      v9 = (unsigned int)ppszAppId;
      v8 = 0;
      *v5 = v10;
    }
    FreeRegisteredAppsList(&rgpszAppIds, v9);
  }
  return (unsigned int)v8;
}
