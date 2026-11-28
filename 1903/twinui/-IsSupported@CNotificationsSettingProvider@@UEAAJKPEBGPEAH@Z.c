/*
 * XREFs of ?IsSupported@CNotificationsSettingProvider@@UEAAJKPEBGPEAH@Z @ 0x1803798D0
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 *     McTemplateU0zq @ 0x180147730 (McTemplateU0zq.c)
 *     ?_Initialize@CNotificationsSettingProvider@@AEAAJXZ @ 0x1803799F0 (-_Initialize@CNotificationsSettingProvider@@AEAAJXZ.c)
 */

HRESULT __fastcall CNotificationsSettingProvider::IsSupported(
        CNotificationsSettingProvider *this,
        unsigned int __formal,
        const _GUID *pszAppId,
        int *pfSupported)
{
  HRESULT result; // eax
  _MCGEN_TRACE_CONTEXT *v8; // rcx
  int fEnabled; // [rsp+50h] [rbp+18h] BYREF

  fEnabled = 0;
  if ( !pszAppId || !pfSupported )
    return -2147024809;
  result = CNotificationsSettingProvider::_Initialize((CNotificationsSettingProvider *)((char *)this - 32));
  if ( result >= 0 )
  {
    result = ((__int64 (__fastcall *)(IMarshal *, const _GUID *, __int64, int *))this->marshaller_.ptr_->GetUnmarshalClass)(
               this->marshaller_.ptr_,
               pszAppId,
               1024LL,
               &fEnabled);
    if ( result >= 0 )
    {
      v8 = 0LL;
      if ( result != 1 )
        v8 = (_MCGEN_TRACE_CONTEXT *)(unsigned int)fEnabled;
      *pfSupported = (int)v8;
      if ( (Microsoft_Windows_Immersive_ShellEnableBits[0] & 8) != 0 )
        McTemplateU0zq(v8, &Permissions_SettingSupported, pszAppId, (_DWORD)v8 != 0);
      return 0;
    }
  }
  return result;
}
