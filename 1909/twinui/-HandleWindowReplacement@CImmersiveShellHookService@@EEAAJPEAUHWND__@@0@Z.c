/*
 * XREFs of ?HandleWindowReplacement@CImmersiveShellHookService@@EEAAJPEAUHWND__@@0@Z @ 0x1803B0FE0
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1800CC530 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CImmersiveShellHookService::HandleWindowReplacement(
        CImmersiveShellHookService *this,
        HWND a2,
        HWND a3)
{
  return (*(__int64 (__fastcall **)(_QWORD, _QWORD, HWND, HWND))(**((_QWORD **)this + 32) + 48LL))(
           *((_QWORD *)this + 32),
           *((unsigned int *)this + 58),
           a2,
           a3);
}
