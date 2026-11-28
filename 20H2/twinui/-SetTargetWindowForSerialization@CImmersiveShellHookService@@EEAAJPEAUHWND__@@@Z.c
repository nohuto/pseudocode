/*
 * XREFs of ?SetTargetWindowForSerialization@CImmersiveShellHookService@@EEAAJPEAUHWND__@@@Z @ 0x1800A0D60
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CImmersiveShellHookService::SetTargetWindowForSerialization(
        CImmersiveShellHookService *this,
        HWND a2)
{
  *((_QWORD *)this + 31) = a2;
  return 0LL;
}
