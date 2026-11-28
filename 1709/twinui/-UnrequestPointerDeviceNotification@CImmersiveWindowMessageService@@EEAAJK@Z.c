/*
 * XREFs of ?UnrequestPointerDeviceNotification@CImmersiveWindowMessageService@@EEAAJK@Z @ 0x180460B40
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CImmersiveWindowMessageService::UnrequestPointerDeviceNotification(
        CImmersiveWindowMessageService *this,
        __int64 dwCookie)
{
  return ((__int64 (__fastcall *)(CImmersiveWindowMessageService *, __int64))this->GetSite)(this, dwCookie);
}
