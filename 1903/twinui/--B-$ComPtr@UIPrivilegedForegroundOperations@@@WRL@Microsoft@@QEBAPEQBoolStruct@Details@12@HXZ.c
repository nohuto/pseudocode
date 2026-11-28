/*
 * XREFs of ??B?$ComPtr@UIPrivilegedForegroundOperations@@@WRL@Microsoft@@QEBAPEQBoolStruct@Details@12@HXZ @ 0x1800BD298
 * Callers:
 *     ?v_WndProc@ProxyModalWindow@Internal@ShellExperienceHelpers@@EEAA_JPEAUHWND__@@I_K_J@Z @ 0x1802D72C0 (-v_WndProc@ProxyModalWindow@Internal@ShellExperienceHelpers@@EEAA_JPEAUHWND__@@I_K_J@Z.c)
 * Callees:
 *     <none>
 */

int *__fastcall Microsoft::WRL::ComPtr<IPrivilegedForegroundOperations>::operator int Microsoft::WRL::Details::BoolStruct::*(
        Microsoft::WRL::ComPtr<IPrivilegedForegroundOperations> *this)
{
  return (int *)((unsigned int)(this->ptr_ != 0LL) - 1);
}
