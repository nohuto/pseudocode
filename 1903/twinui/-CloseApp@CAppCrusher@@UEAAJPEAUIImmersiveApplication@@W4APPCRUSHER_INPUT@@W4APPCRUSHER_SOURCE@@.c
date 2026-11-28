/*
 * XREFs of ?CloseApp@CAppCrusher@@UEAAJPEAUIImmersiveApplication@@W4APPCRUSHER_INPUT@@W4APPCRUSHER_SOURCE@@W4APPCRUSHER_CLOSE_OPTIONS@@@Z @ 0x18012AAD0
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CAppCrusher::CloseApp(
        CAppCrusher *this,
        IImmersiveApplication *pImmApp,
        __int64 acInput,
        __int64 acSource,
        APPCRUSHER_CLOSE_OPTIONS acCloseOptions)
{
  return ((__int64 (__fastcall *)(CAppCrusher *, IImmersiveApplication *, __int64, __int64, APPCRUSHER_CLOSE_OPTIONS, _DWORD))this->CloseAppWithTelemetryCookie)(
           this,
           pImmApp,
           acInput,
           acSource,
           acCloseOptions,
           0);
}
