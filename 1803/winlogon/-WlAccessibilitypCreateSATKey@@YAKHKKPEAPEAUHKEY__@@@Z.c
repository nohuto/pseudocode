/*
 * XREFs of ?WlAccessibilitypCreateSATKey@@YAKHKKPEAPEAUHKEY__@@@Z @ 0x140010304
 * Callers:
 *     ?WlAccessibilityCreateSessionKeyWithPermissions@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@PEAPEAUHKEY__@@@Z @ 0x14000C80C (-WlAccessibilityCreateSessionKeyWithPermissions@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@PEAPEAUHKEY__@@@Z.c)
 *     ?WlAccessibilityOnBoot@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@@Z @ 0x14000C8EC (-WlAccessibilityOnBoot@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@@Z.c)
 *     ?WlAccessibilityOnLogon@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@H@Z @ 0x14000D2AC (-WlAccessibilityOnLogon@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@H@Z.c)
 *     ?WlAccessibilityOnReconnect@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@H@Z @ 0x14000DEEC (-WlAccessibilityOnReconnect@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@H@Z.c)
 * Callees:
 *     ?WlAccessibilitypConstructSATKeyName@@YAKKPEAPEAG@Z @ 0x14000FA60 (-WlAccessibilitypConstructSATKeyName@@YAKKPEAPEAG@Z.c)
 *     UHHeapFree @ 0x14005ED40 (UHHeapFree.c)
 */

__int64 __fastcall WlAccessibilitypCreateSATKey(int a1, unsigned int a2, REGSAM a3, HKEY *a4)
{
  __int64 result; // rax
  LSTATUS Key; // eax
  unsigned __int32 v9; // ebx
  LPCWSTR lpSubKey[3]; // [rsp+50h] [rbp-18h] BYREF

  lpSubKey[0] = 0LL;
  result = WlAccessibilitypConstructSATKeyName(a2, (unsigned __int16 **)lpSubKey);
  if ( !(_DWORD)result )
  {
    if ( a1 )
      Key = RegCreateKeyExW(HKEY_LOCAL_MACHINE, lpSubKey[0], 0, 0LL, 1u, a3, 0LL, a4, 0LL);
    else
      Key = RegOpenKeyExW(HKEY_LOCAL_MACHINE, lpSubKey[0], 0, a3, a4);
    v9 = Key;
    UHHeapFree(lpSubKey);
    return v9;
  }
  return result;
}
