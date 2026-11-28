/*
 * XREFs of ??B?$ComPtr@UIPrivilegedForegroundOperations@@@WRL@Microsoft@@QEBAPEQBoolStruct@Details@12@HXZ @ 0x1800ABE10
 * Callers:
 *     ?v_WndProc@ProxyModalWindow@Internal@ShellExperienceHelpers@@EEAA_JPEAUHWND__@@I_K_J@Z @ 0x1802B9620 (-v_WndProc@ProxyModalWindow@Internal@ShellExperienceHelpers@@EEAA_JPEAUHWND__@@I_K_J@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall Microsoft::WRL::ComPtr<IPrivilegedForegroundOperations>::operator int Microsoft::WRL::Details::BoolStruct::*(
        _QWORD *a1)
{
  return (unsigned int)(*a1 != 0LL) - 1;
}
